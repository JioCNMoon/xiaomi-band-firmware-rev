//  @ 0xc431a2c  (thumb)

void FUN_0c431a2c(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int iVar3;
  
  iVar3 = *unaff_r4;
  uVar1 = func_0x0c2a4fc4();
  iVar2 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x24) = uVar1;
  func_0x0c1baf58(*(undefined4 *)(iVar2 + 0x24),0x144,0x50);
  uVar1 = func_0x0c3bda80(*(undefined4 *)(*unaff_r4 + 0x24));
  func_0x0c1c303a(uVar1,0xffff2750,0);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x24),2,0,0x154);
  return;
}


