// FUN_0c5ad2e0 @ 0xc5ad2e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5ad2e0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int unaff_r6;
  int iVar3;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar4;
  
  *unaff_r7 = in_r3;
  FUN_0c125c38();
  *(undefined2 *)(unaff_r7 + 6) = 0x2c20;
  *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xe5;
  uVar1 = FUN_0c5a9e44();
  *(undefined4 *)(unaff_r6 + 0x28) = uVar1;
  iVar3 = *(int *)(unaff_r8 + 0x3c);
  if (*(int *)(iVar3 + 0x2c) == 0) {
    *unaff_r7 = 0;
    uVar1 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar1,0x2cbe7d64);
    func_0x0c4c9188(uVar1,9,*unaff_r7,0xffffffd8);
    *(undefined4 *)(iVar3 + 0x2c) = uVar1;
    iVar4 = *(int *)(iVar3 + 0x30);
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x30);
  }
  if (iVar4 == 0) {
    uVar1 = func_0x0c4c8f30();
    uVar2 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar1,uVar2,0);
    uVar2 = FUN_0c125c38(0x2cbe7ebc);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c9188(uVar1,9,0,0);
    func_0x0c4c9188(uVar1,9,0,0xffffffd8);
    iVar4 = *(int *)(iVar3 + 0x34);
    *(undefined4 *)(iVar3 + 0x30) = uVar1;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x34);
  }
  if (iVar4 == 0) {
    uVar1 = func_0x0c4c8f30();
    uVar2 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar1,uVar2,0);
    *(undefined2 *)(unaff_r7 + 3) = 0xaaaa;
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0xaa;
    func_0x0c4c8a70(uVar1,unaff_r7[3],0);
    uVar2 = FUN_0c125c38(0x2cbe7eec);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c9188(uVar1,9,0,0);
    func_0x0c4c9188(uVar1,9,0,0x50);
    iVar4 = *(int *)(iVar3 + 0x38);
    *(undefined4 *)(iVar3 + 0x34) = uVar1;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x38);
  }
  if (iVar4 == 0) {
    *unaff_r7 = 0;
    FUN_0c125c38(0x2cbe7338);
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0xe5;
    *(undefined2 *)(unaff_r7 + 4) = 0x2c20;
    uVar1 = FUN_0c5a9e44();
    *(undefined4 *)(iVar3 + 0x38) = uVar1;
  }
  iVar3 = unaff_r7[1];
  *(undefined4 *)(iVar3 + 0x44) = 0;
  sport_subscribe_gps_uorb_data(iVar3);
  uVar1 = FUN_0c981450(0x410003,FUN_0c5ad0cc,0,iVar3);
  *(undefined4 *)(iVar3 + 0x3c) = uVar1;
  uVar1 = func_0x0c4c7ed0(&UNK_0c66ccd5,2000,iVar3);
  *(undefined4 *)(iVar3 + 0x48) = uVar1;
  func_0x0c4c7ba8();
  handle_other_sport();
  handle_fitness_data();
  return;
}


