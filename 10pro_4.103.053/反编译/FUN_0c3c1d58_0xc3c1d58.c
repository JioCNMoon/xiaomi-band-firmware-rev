// FUN_0c3c1d58 @ 0xc3c1d58  (thumb)

int FUN_0c3c1d58(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 *in_stack_00000000;
  undefined4 uVar8;
  
  piVar4 = *(int **)*in_stack_00000000;
  uVar1 = FUN_0c3a1014();
  if (piVar4 == (int *)0x0) {
    iVar2 = FUN_0c3c2048(3,0x2cc114fc,0x2cc11c14,0x473,0x2cc1128c,0x2cc11c14);
    return iVar2;
  }
  iVar2 = FUN_0c3a1064(param_1,piVar4[1]);
  if (iVar2 == 0) {
    uVar1 = 0x2cc1128c;
    uVar8 = 0x2cc11c14;
    FUN_0c3c2048(3,0x2cc11ac4,0x2cc11c14,0x478,0x2cc1128c,0x2cc11c14);
    iVar2 = FUN_0c3a0bd0(param_1,piVar4[2],0x2cc11be0,0xca);
    goto joined_r0x0c3c4992;
  }
  iVar2 = *piVar4;
  if (((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) || ((iVar2 == 3 || (iVar2 == 4)))) ||
     ((iVar2 == 5 || ((iVar2 == 6 || (iVar2 == 7)))))) {
LAB_0c3c4900:
    iVar3 = FUN_0ca58054(0xa0);
    if (iVar3 == 0) {
      uVar1 = 0x2cc1128c;
      uVar8 = 0x2cc11c14;
      FUN_0c3c2048(3,0x2cc11b74,0x2cc11c14,0x488,0x2cc1128c,0x2cc11c14);
      uVar6 = 200;
      uVar5 = 0x2cc11a74;
    }
    else {
      uVar8 = FUN_0c3a09f4(param_1);
      *(undefined4 *)(iVar3 + 0x94) = uVar8;
      *(int **)(iVar3 + 0x7c) = param_1;
      *(int *)(iVar3 + 0x84) = piVar4[1];
      *(int *)(iVar3 + 0x88) = piVar4[2];
      *(int *)(iVar3 + 0x8c) = piVar4[3];
      iVar7 = *piVar4;
      *(undefined1 *)(iVar3 + 0x9c) = 1;
      *(int *)(iVar3 + 0x98) = iVar7;
      uVar1 = FUN_0c3a0e60(uVar1);
      iVar2 = FUN_0c283c3c(uVar1,iVar3,*(undefined4 *)(iVar2 * 0x10 + 0x2cda52f4),&UNK_0c3c2719);
      if (-1 < iVar2) {
        return iVar2;
      }
      uVar1 = 0x2cc1128c;
      uVar8 = 0x2cc11c14;
      FUN_0c3c2048(3,0x2cc11c68,0x2cc11c14,0x49a,0x2cc1128c,0x2cc11c14);
      FUN_0ca57f88(iVar3);
      uVar6 = 200;
      uVar5 = 0x2cc11a88;
    }
  }
  else {
    if (iVar2 == 0xc) {
      iVar2 = 8;
      goto LAB_0c3c4900;
    }
    if (iVar2 == 0x16) {
      iVar2 = 10;
      goto LAB_0c3c4900;
    }
    FUN_0c3c2048(3,0x2cc113c4,0x2cc113b0,0x338,iVar2);
    uVar1 = 0x2cc1128c;
    uVar8 = 0x2cc11c14;
    FUN_0c3c2048(3,0x2cc11c38,0x2cc11c14,0x480,0x2cc1128c,0x2cc11c14);
    uVar6 = 0xca;
    uVar5 = 0x2cc11c00;
  }
  iVar2 = FUN_0c3a0bd0(param_1,piVar4[2],uVar5,uVar6);
joined_r0x0c3c4992:
  if (iVar2 == 0) {
    FUN_0c3c2048(3,0x2cc112d8,0x2cc11c14,0x4a3,uVar1,uVar8);
  }
  FUN_0c3a0c34(param_1,piVar4[1]);
  iVar2 = FUN_0c3a0c34(param_1,piVar4[2]);
  if (piVar4[3] == 0) {
    return iVar2;
  }
  FUN_0c3a0bd0(param_1,piVar4[3],0x2cc1130c);
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6,unaff_r7,in_lr);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(*param_1 + 8))(param_1,piVar4[3]);
      return iVar2;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6,unaff_r7,in_lr);
  }
  return 0;
}


