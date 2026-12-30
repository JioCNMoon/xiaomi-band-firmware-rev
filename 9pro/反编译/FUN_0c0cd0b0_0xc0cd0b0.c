// FUN_0c0cd0b0 @ 0xc0cd0b0  (thumb)

void FUN_0c0cd0b0(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int aiStack_68 [17];
  
  uVar7 = 8;
  piVar1 = *(int **)(param_2 + 0x50);
  iVar8 = *(int *)(param_1 + 0x144) + 0x80;
  piVar5 = aiStack_68;
  do {
    if (-1 < (int)((0x54U >> (uVar7 & 0xff)) << 0x1f)) {
      iVar2 = *piVar1 * (int)*param_3;
      if (param_3[0x38] == 0 && (param_3[0x28] == 0 && (param_3[8] == 0 && param_3[0x18] == 0))) {
        *piVar5 = iVar2 * 4;
        piVar5[8] = iVar2 * 4;
      }
      else {
        iVar6 = piVar1[8] * (int)param_3[8] * 0x73fc +
                piVar1[0x18] * (int)param_3[0x18] * -0x28ba +
                piVar1[0x38] * (int)param_3[0x38] * -0x1712 +
                piVar1[0x28] * (int)param_3[0x28] * 0x1b37;
        *piVar5 = iVar6 + iVar2 * 0x8000 + 0x1000 >> 0xd;
        piVar5[8] = (iVar2 * 0x8000 - iVar6) + 0x1000 >> 0xd;
      }
    }
    uVar7 = uVar7 - 1;
    param_3 = param_3 + 1;
    piVar1 = piVar1 + 1;
    piVar5 = piVar5 + 1;
  } while (uVar7 != 0);
  piVar1 = aiStack_68;
  piVar5 = param_4 + -1;
  do {
    iVar6 = piVar5[1];
    iVar2 = *piVar1;
    if (((piVar1[1] == 0 && piVar1[3] == 0) && piVar1[5] == 0) && piVar1[7] == 0) {
      uVar3 = *(undefined1 *)(iVar8 + ((uint)((iVar2 + 0x10) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar6 + param_5) = uVar3;
    }
    else {
      iVar4 = piVar1[1] * 0x73fc + piVar1[3] * -0x28ba + piVar1[7] * -0x1712 + piVar1[5] * 0x1b37;
      *(undefined1 *)(iVar6 + param_5) =
           *(undefined1 *)(iVar8 + ((uint)((iVar4 + iVar2 * 0x8000 + 0x80000) * 4) >> 0x16));
      uVar3 = *(undefined1 *)(iVar8 + ((uint)(((iVar2 * 0x8000 - iVar4) + 0x80000) * 4) >> 0x16));
    }
    *(undefined1 *)(iVar6 + param_5 + 1) = uVar3;
    bVar9 = piVar5 != param_4;
    piVar1 = piVar1 + 8;
    piVar5 = piVar5 + 1;
  } while (bVar9);
  return;
}


