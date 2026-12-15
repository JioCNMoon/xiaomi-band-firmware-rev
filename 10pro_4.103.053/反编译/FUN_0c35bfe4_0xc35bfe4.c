// FUN_0c35bfe4 @ 0xc35bfe4  (thumb)

int FUN_0c35bfe4(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,short param_6,
                undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  
  iVar2 = param_4;
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfd9f0,0x2cda03ec,iVar2);
  }
  iVar2 = FUN_0c356794();
  if ((iVar2 == 0) || (iVar2 = FUN_0ca57fd4(0x24), iVar2 == 0)) {
    return 0;
  }
  *(undefined4 *)(iVar2 + 8) = param_1;
  uVar6 = param_7[1];
  uVar3 = *param_7;
  uVar7 = param_7[2];
  uVar9 = param_7[3];
  *(undefined1 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x10) = uVar3;
  *(undefined4 *)(iVar2 + 0x14) = uVar6;
  *(undefined4 *)(iVar2 + 0x18) = uVar7;
  *(undefined4 *)(iVar2 + 0x1c) = uVar9;
  piVar4 = (int *)FUN_0ca57fd4(0x14);
  if (piVar4 == (int *)0x0) {
    FUN_0ca57f88(iVar2);
    return 0;
  }
  *piVar4 = iVar2;
  piVar5 = (int *)ps_record_2(1,0x2c);
  if (piVar5 != (int *)0x0) {
    if ((param_4 == 0) || (param_3 == 0)) {
LAB_0c35c074:
      if ((param_6 != 0) && (param_5 != 0)) {
        iVar1 = FUN_0ca57fd4(param_6);
        piVar5[2] = iVar1;
        if (iVar1 == 0) {
          if (*piVar5 != 0) {
            FUN_0ca57f88();
            goto LAB_0c35c0da;
          }
          goto LAB_0c35c0e4;
        }
        func_0x0c595e30(iVar1,param_5,param_6);
        *(short *)(piVar5 + 3) = param_6;
      }
      iVar1 = param_2[1];
      iVar8 = param_2[2];
      iVar10 = param_2[3];
      piVar5[4] = *param_2;
      piVar5[5] = iVar1;
      piVar5[6] = iVar8;
      piVar5[7] = iVar10;
      iVar1 = param_2[5];
      iVar8 = param_2[6];
      piVar5[8] = param_2[4];
      piVar5[9] = iVar1;
      piVar5[10] = iVar8;
      goto LAB_0c35c0b0;
    }
    iVar1 = FUN_0ca57fd4(param_4);
    *piVar5 = iVar1;
    if (iVar1 != 0) {
      func_0x0c595e30(iVar1,param_3,param_4);
      *(short *)(piVar5 + 1) = (short)param_4;
      goto LAB_0c35c074;
    }
LAB_0c35c0da:
    if (piVar5[2] != 0) {
      FUN_0ca57f88();
    }
LAB_0c35c0e4:
    FUN_0ca57f88(piVar5);
  }
  piVar5 = (int *)0x0;
LAB_0c35c0b0:
  piVar4[2] = (int)piVar5;
  FUN_0c353318(0xc35bc59,piVar4);
  return iVar2;
}


