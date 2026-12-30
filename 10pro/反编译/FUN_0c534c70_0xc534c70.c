// FUN_0c534c70 @ 0xc534c70  (thumb)

void FUN_0c534c70(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined4 uVar4;
  
  func_0x0c4c81b8();
  func_0x0c4c7ac0();
  *(int *)(unaff_r5 + 0x18) = unaff_r6 + 4;
  iVar2 = func_0x0c4c86e0();
  if (iVar2 != 0) {
    func_0x0c4c8de8();
  }
  if (*(char *)(*(int *)(unaff_r6 + 4) + 1) == '\x10') {
    FUN_0c533b24();
  }
  if (unaff_r8 == 0) {
    func_0x0c4c9188();
    cVar1 = *(char *)(unaff_r6 + 1);
  }
  else {
    func_0x0c4c8ef0();
    cVar1 = *(char *)(unaff_r6 + 1);
  }
  if (cVar1 == '\x01') {
    uVar4 = *(undefined4 *)(unaff_r6 + 0x20);
    iVar2 = FUN_0c988bb4();
    func_0x0c4c8960(iVar2,2);
    func_0x0c4c83f0(iVar2,&UNK_0c5f4241,4,0);
    FUN_0c988bd0(iVar2,uVar4);
    if (*(int *)(iVar2 + 0x48) != 0) {
      func_0x0c4c8260(iVar2,1);
      if (*(int *)(iVar2 + 0x48) != 0) {
        func_0x0c4c81b8(iVar2,0xad00 / *(int *)(iVar2 + 0x48));
      }
      func_0x0c4c7ac0(iVar2);
    }
    *(int *)(iVar2 + 0x18) = unaff_r6 + 0x14;
    iVar3 = func_0x0c4c86e0(iVar2,0xffffffff);
    if (iVar3 != 0) {
      func_0x0c4c8de8();
    }
    if (*(char *)(*(int *)(unaff_r6 + 0x14) + 1) == '\x10') {
      FUN_0c533b24(iVar2,unaff_r6 + 0x14,0x100);
    }
    func_0x0c4c8ef0(iVar2);
  }
  func_0x0c4c8090();
  func_0x0c4c79b0();
  func_0x0c4c80e8();
  return;
}


