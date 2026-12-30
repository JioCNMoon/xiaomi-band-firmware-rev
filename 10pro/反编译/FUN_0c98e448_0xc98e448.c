// FUN_0c98e448 @ 0xc98e448  (thumb)

int * FUN_0c98e448(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5,
                  uint param_6,uint param_7)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  
  iVar3 = func_0x0ca00570(param_2);
  iVar4 = func_0x0ca00570(param_3);
  if (*(char *)(iVar3 + 1) == *(char *)(iVar4 + 1)) {
    uVar12 = (uint)*(ushort *)(iVar4 + 4) - *param_5;
    uVar8 = (uint)*(ushort *)(iVar3 + 4) - *param_4;
    uVar10 = (uint)*(ushort *)(iVar4 + 6) - param_5[1];
    if ((int)uVar8 <= (int)uVar12) {
      uVar12 = uVar8;
    }
    uVar8 = (uint)*(ushort *)(iVar3 + 6) - param_4[1];
    if ((int)uVar8 <= (int)uVar10) {
      uVar10 = uVar8;
    }
    if ((int)param_6 <= (int)uVar12) {
      uVar12 = param_6;
    }
    if ((int)param_7 <= (int)uVar10) {
      uVar10 = param_7;
    }
    if (-1 < (int)(uVar12 | uVar10)) {
      iVar5 = func_0x0ca00d78(iVar3);
      iVar6 = func_0x0ca00d78(iVar4,*param_5,param_5[1]);
      iVar7 = func_0x0ca00dd8(*(undefined1 *)(iVar3 + 1));
      uVar2 = *(ushort *)(iVar3 + 8);
      uVar1 = *(ushort *)(iVar4 + 8);
      if (0 < (int)uVar10) {
        uVar8 = 0;
        do {
          uVar8 = uVar8 + 1;
          func_0x0ca00ec0(iVar5,iVar6,uVar12 * (iVar7 + 7 >> 3));
          iVar5 = iVar5 + (uint)uVar2;
          iVar6 = iVar6 + (uint)uVar1;
        } while (uVar10 != uVar8);
      }
      iVar6 = param_4[1];
      iVar3 = *param_4;
      iVar4 = uVar10 + iVar6 + -1;
      iVar5 = uVar12 + *param_4 + -1;
      goto LAB_0c98e532;
    }
    uVar9 = 0x5b;
    uVar11 = 0x2ccaaed4;
  }
  else {
    uVar9 = 0x50;
    uVar11 = 0x2ccaaea8;
  }
  func_0x0ca00ac0(3,0x2ccaae68,uVar9,0x2cdb9f48,uVar11);
  iVar6 = 0;
  iVar3 = iVar6;
  iVar4 = iVar6;
  iVar5 = iVar6;
LAB_0c98e532:
  *param_1 = iVar3;
  param_1[1] = iVar6;
  param_1[2] = iVar5;
  param_1[3] = iVar4;
  return param_1;
}


