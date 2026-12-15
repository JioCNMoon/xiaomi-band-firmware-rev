// FUN_0c36a83c @ 0xc36a83c  (thumb)

undefined4 FUN_0c36a83c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_58 [8];
  uint uStack_50;
  int iStack_4c;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  
  if (param_2 < 2) {
    return 0xfffffffa;
  }
  iVar2 = FUN_0c347cb4(*param_3,auStack_58);
  if (-1 < iVar2) {
    iVar2 = FUN_0ca4803c(param_3[1]);
    if (iVar2 < 1) {
      return 0xfffffffc;
    }
    piVar1 = piRam200d3f60;
    if (iRam20102f70 == 0) {
      FUN_0ca4ef40(6,0,0x2cc03574);
      return 0xfffffff7;
    }
    for (; piVar1 != (int *)0x200d3f60; piVar1 = (int *)*piVar1) {
      uVar3 = FUN_0c347bf4(piVar1 + 2,auStack_58);
      if (uVar3 == 0) {
        if (piVar1 != (int *)0x0) {
          if (sRam20102f68 == 0) {
            FUN_0ca4ef40(6,0,0x2cc035b4);
            return 0xfffffff7;
          }
          uVar9 = (uint)*(ushort *)((int)piVar1 + 0xe);
          iVar4 = FUN_0ca57fd4(uVar9);
          if (iVar4 == 0) {
            FUN_0ca4ef40(6,0,0x2cc035f0);
            return 0xfffffff7;
          }
          FUN_0ca61a5c(5,&uStack_50);
          uRam20102f6c = uVar3;
          FUN_0ca4ef40(6,0,0x2cc03618,uVar9,iVar2);
          uVar3 = 0;
          uVar8 = 0;
          goto LAB_0c36a8e2;
        }
        break;
      }
    }
    uStack_40 = 0;
    iStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    FUN_0c347c04(auStack_58,&uStack_40);
    FUN_0ca4ef40(6,0,0x2cc03498,&uStack_40);
  }
  return 0xfffffffb;
LAB_0c36a8e2:
  FUN_0ca61a5c(5,&uStack_40);
  uVar5 = uStack_40 - uStack_50;
  iVar6 = (iStack_3c - iStack_4c) - (uint)(uStack_40 < uStack_50);
  iVar7 = (int)uVar3 >> 0x1f;
  piVar1 = piRam200d3f60;
  if ((int)((iVar7 - iVar6) - (uint)(uVar3 < uVar5)) < 0 !=
      (SBORROW4(iVar7,iVar6) != SBORROW4(iVar7 - iVar6,(uint)(uVar3 < uVar5)))) {
    uVar3 = (uVar9 * uVar8) / uVar5;
    FUN_0ca4ef40(6,0,0x2cc03660,uVar3,uVar3 << 3,uVar5);
    piVar1 = piRam200d3f60;
    uVar3 = uVar5;
  }
  while( true ) {
    if (piVar1 == (int *)0x200d3f60) goto LAB_0c36a964;
    iVar6 = FUN_0c347bf4(piVar1 + 2,auStack_58);
    if (iVar6 == 0) break;
    piVar1 = (int *)*piVar1;
  }
  if (piVar1 == (int *)0x0) goto LAB_0c36a964;
  if (iVar2 <= (int)uVar3) {
    FUN_0ca57f88(iVar4);
    goto LAB_0c36a96e;
  }
  if (uRam20102f6c < 5) {
    func_0x0c596e18(iVar4,uVar8 & 0xff,uVar9);
    iVar6 = FUN_0c34f8a0(iRam20102f70,auStack_58,2,iVar4,uVar9);
    if (iVar6 != 0) {
      FUN_0ca4ef40(6,0,0x2cc036a8,iVar6);
LAB_0c36a964:
      FUN_0ca57f88(iVar4);
      if ((int)uVar3 < 1) {
        FUN_0ca4ef40(6,0,0x2cc036cc);
        return 0xfffffff7;
      }
LAB_0c36a96e:
      uVar9 = (uVar9 * uVar8) / uVar3;
      FUN_0ca4ef40(6,0,0x2cc03720,uVar9,uVar9 << 3,uVar3);
      return 0;
    }
    uVar8 = uVar8 + 1;
    uRam20102f6c = uRam20102f6c + 1;
  }
  else {
    FUN_0ca545cc(500);
  }
  goto LAB_0c36a8e2;
}


