// lv_draw_layer_create @ 0xc0ac32c  (thumb)

void lv_draw_layer_create(int *param_1,byte *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  code *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte bStack_90;
  byte bStack_8f;
  uint uStack_8c;
  byte abStack_88 [48];
  byte abStack_58 [52];
  
  iVar7 = param_1[0x10];
  abStack_88[0] = 0xff;
  abStack_88[1] = 0xff;
  uStack_8c = 0;
  iVar4 = FUN_0c0a0966();
  if (iVar4 == 0) {
    uVar11 = 0xffff8b80;
  }
  else {
    piVar5 = (int *)FUN_0c0a094c(param_1);
    iVar4 = func_0x0c0ae6fc(iVar4 + 0xcc);
    pbVar10 = param_2 + 2;
    uVar11 = iVar4 + 7U >> 3;
    if ((((param_3 < pbVar10) || ((uint)*param_2 != (iVar4 + 7U) * 0x2000 >> 0x18)) ||
        ((uint)param_2[1] != (uVar11 & 0xff))) || (param_3 != pbVar10 + uVar11)) {
      uVar11 = 0xffff8d00;
    }
    else {
      iVar4 = func_0x0c0ae6e4(piVar5,1);
      if (iVar4 == 0) {
        uVar11 = 0xffff8a00;
      }
      else if (*piVar5 == 0) {
        uVar11 = 0xffffc180;
      }
      else {
        pcVar8 = *(code **)(*piVar5 + 0x18);
        if (pcVar8 == (code *)0x0) {
          uVar11 = 0xffffc100;
        }
        else {
          uVar11 = (*pcVar8)(piVar5[1],pbVar10,uVar11,abStack_88,&uStack_8c,0x30,
                             *(undefined4 *)(*param_1 + 0x20),*(undefined4 *)(*param_1 + 0x24));
        }
      }
    }
  }
  FUN_0c0a646e(&bStack_90,*(undefined1 *)(*param_1 + 5),*(undefined2 *)(param_1[0xf] + 2));
  uVar2 = uStack_8c;
  bVar1 = abStack_88[0];
  bVar3 = abStack_88[1];
  iVar4 = (**(code **)(*param_1 + 0x20))(*(undefined4 *)(*param_1 + 0x24),abStack_58,0x30);
  if (iVar4 == 0) {
    uVar11 = (uint)(byte)(bVar1 ^ bStack_90 | bVar3 ^ bStack_8f) | uVar2 ^ 0x30 | uVar11;
    *(undefined4 *)(param_1[0x10] + 0x790) = 0x30;
    pbVar10 = (byte *)(iVar7 + param_4 + 0x36b);
    bVar1 = (char)((byte)(-uVar11 >> 0x18) | (byte)(uVar11 >> 0x18)) >> 7;
    pbVar6 = abStack_58;
    pbVar9 = abStack_88;
    for (uVar11 = 0; uVar11 < *(uint *)(param_1[0x10] + 0x790); uVar11 = uVar11 + 1) {
      pbVar10 = pbVar10 + 1;
      *pbVar10 = *pbVar9 & ~bVar1 | *pbVar6 & bVar1;
      pbVar6 = pbVar6 + 1;
      pbVar9 = pbVar9 + 1;
    }
  }
  return;
}


