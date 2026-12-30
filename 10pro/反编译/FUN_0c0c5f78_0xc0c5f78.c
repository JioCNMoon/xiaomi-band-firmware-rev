// FUN_0c0c5f78 @ 0xc0c5f78  (thumb)

int FUN_0c0c5f78(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0c07c548(*(undefined4 *)(param_1 + 0x34),0);
  uVar2 = func_0x0c0c7f18(uVar1,0,0x5a);
  func_0x0c0c7f18(uVar1,0,0x5b);
  iVar3 = FUN_0c0ac230(0x2cb3ccd4,2,uVar2);
  uVar1 = FUN_0c07c548(*(undefined4 *)(param_1 + 0x34),0xffffffff);
  uVar2 = func_0x0c0c7f18(uVar1,0,0x5a);
  func_0x0c0c7f18(uVar1,0,0x5b);
  iVar4 = FUN_0c0ac230(0x2cb3ccd4,2,uVar2);
  return iVar4 + iVar3;
}


