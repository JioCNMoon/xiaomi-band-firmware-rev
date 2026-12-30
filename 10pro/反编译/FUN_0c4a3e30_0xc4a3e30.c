// FUN_0c4a3e30 @ 0xc4a3e30  (thumb)

void FUN_0c4a3e30(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r5;
  int iVar3;
  undefined4 uVar4;
  int unaff_r7;
  int *unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_4;
  *(undefined2 *)(unaff_r7 + 0x10) = param_2;
  *(undefined2 *)(unaff_r7 + 0x7c) = 0x101;
  FUN_0c9e52dc(unaff_r7 + 0xc,param_3);
  FUN_0c4a3950(0x2cb92374);
  if (*unaff_r8 != 0) {
    iVar3 = unaff_r5[1];
    if (iVar3 == 0) {
      uVar4 = *unaff_r5;
      uVar1 = FUN_0c125c38(0x2cbaca60);
      iVar3 = FUN_0c9a7260(uVar4,uVar1,1,0);
      unaff_r5[1] = iVar3;
    }
    iVar2 = unaff_r5[2];
    if (iVar2 == 0) {
      uVar1 = *unaff_r5;
      *(undefined4 *)(unaff_r7 + 4) = 0;
      uVar1 = FUN_0c408514(uVar1);
      unaff_r5[2] = uVar1;
      uVar4 = FUN_0c125c38(0x2cbaca60);
      FUN_0c408560(uVar1,*(undefined4 *)(unaff_r7 + 4),uVar4);
      iVar3 = unaff_r5[1];
      iVar2 = unaff_r5[2];
    }
    func_0x0c4c8ef0(iVar2,iVar3,0xe,0);
    uVar1 = FUN_0c408c60(unaff_r5[2]);
    func_0x0c4c83f0(uVar1,&UNK_0c563181,7,0);
    func_0x0c4c91b0(uVar1,4);
    iVar3 = unaff_r5[3];
    if (iVar3 == 0) {
      uVar1 = func_0x0c4c8f30(*unaff_r5);
      unaff_r5[3] = uVar1;
      PanelPmState(uVar1,0);
      func_0x0c4c8420(unaff_r5[3],0x172);
      uVar4 = unaff_r5[3];
      uVar1 = FUN_0c125c38(0x2cbacc50);
      func_0x0c4c9490(uVar4,uVar1);
      iVar3 = unaff_r5[3];
    }
    func_0x0c4c8ef0(iVar3,unaff_r5[2],0xe,0);
    if (*unaff_r8 != 0) {
      FUN_0c4a29a0(1);
    }
  }
  FUN_0c981584(0x4e000c,0,1);
  FUN_0c9a7288();
  return;
}


