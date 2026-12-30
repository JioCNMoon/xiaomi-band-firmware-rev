// FUN_0c5346b0 @ 0xc5346b0  (thumb)

void FUN_0c5346b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *unaff_r8;
  
  func_0x0c4c89c0(param_1,param_3);
  func_0x0c4c7c60();
  func_0x0c4c80a0();
  func_0x0c4c93c0();
  func_0x0c4c80a0();
  if (*unaff_r8 == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = func_0x0c4c8f30();
    func_0x0c4c9318(iVar3,0x20000050,0);
    func_0x0c4c8bf8(iVar3,3);
    func_0x0c4c9490(iVar3,*(undefined4 *)(unaff_r8 + 0xc));
    FUN_0c3ff898(iVar3,0x2010cf04,0x99,0);
    func_0x0c4c9188(iVar3,1,0);
    func_0x0c4c8090();
  }
  uVar4 = *(undefined4 *)(unaff_r8 + 0x10);
  iVar1 = FUN_0c988bb4();
  func_0x0c4c8960(iVar1,2);
  func_0x0c4c83f0(iVar1,&UNK_0c5f4241,4,0);
  FUN_0c988bd0(iVar1,uVar4);
  if (*(int *)(iVar1 + 0x48) != 0) {
    func_0x0c4c8260(iVar1,1);
    if (*(int *)(iVar1 + 0x48) != 0) {
      func_0x0c4c81b8(iVar1,0xad00 / *(int *)(iVar1 + 0x48));
    }
    func_0x0c4c7ac0(iVar1);
  }
  *(char **)(iVar1 + 0x18) = unaff_r8 + 4;
  iVar2 = func_0x0c4c86e0(iVar1,0xffffffff);
  if (iVar2 != 0) {
    func_0x0c4c8de8();
  }
  if (*(char *)(*(int *)(unaff_r8 + 4) + 1) == '\x10') {
    FUN_0c533b24(iVar1,unaff_r8 + 4,0x100);
  }
  if (iVar3 == 0) {
    func_0x0c4c9188(iVar1,1,0,0);
  }
  else {
    func_0x0c4c8ef0(iVar1,iVar3,0xd,0);
  }
  func_0x0c4c8090();
  func_0x0c4c79b0();
  func_0x0c4c80e8();
  return;
}


