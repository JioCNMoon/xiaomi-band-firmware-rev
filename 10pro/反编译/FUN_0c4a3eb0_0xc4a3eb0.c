// FUN_0c4a3eb0 @ 0xc4a3eb0  (thumb)

void FUN_0c4a3eb0(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r5;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r8;
  
  FUN_0c125c38();
  FUN_0c408560();
  func_0x0c4c8ef0(unaff_r5[2],unaff_r5[1],0xe,0);
  uVar1 = FUN_0c408c60(unaff_r5[2]);
  func_0x0c4c83f0(uVar1,&UNK_0c563181,7,0);
  func_0x0c4c91b0(uVar1,4);
  iVar2 = unaff_r5[3];
  if (iVar2 == 0) {
    uVar1 = func_0x0c4c8f30(*unaff_r5);
    unaff_r5[3] = uVar1;
    PanelPmState(uVar1,0);
    func_0x0c4c8420(unaff_r5[3],0x172);
    uVar3 = unaff_r5[3];
    uVar1 = FUN_0c125c38(0x2cbacc50);
    func_0x0c4c9490(uVar3,uVar1);
    iVar2 = unaff_r5[3];
  }
  func_0x0c4c8ef0(iVar2,unaff_r5[2],0xe,0);
  if (*unaff_r8 != 0) {
    FUN_0c4a29a0(1);
  }
  FUN_0c981584(0x4e000c,0,1);
  FUN_0c9a7288();
  return;
}


