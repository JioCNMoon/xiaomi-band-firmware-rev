// FUN_0c5344c4 @ 0xc5344c4  (thumb)

void FUN_0c5344c4(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar2;
  
  func_0x0c4c9188();
  func_0x0c4c8090();
  uVar2 = *(undefined4 *)(unaff_r5 + 0x10);
  iVar1 = FUN_0c988bb4();
  func_0x0c4c8960(iVar1,2);
  func_0x0c4c83f0(iVar1,&UNK_0c5f4241,4,0);
  FUN_0c988bd0(iVar1,uVar2);
  if (*(int *)(iVar1 + 0x48) != 0) {
    func_0x0c4c8260(iVar1,1);
    if (*(int *)(iVar1 + 0x48) != 0) {
      func_0x0c4c81b8(iVar1,0x11100 / *(int *)(iVar1 + 0x48));
    }
    func_0x0c4c7ac0(iVar1);
  }
  *(int *)(iVar1 + 0x18) = unaff_r5 + 4;
  if (unaff_r6 == 0) {
    func_0x0c4c9188(iVar1,1,0);
  }
  else {
    func_0x0c4c8ef0(iVar1);
  }
  func_0x0c4c8090();
  func_0x0c4c79b0();
  func_0x0c4c80e8();
  return;
}


