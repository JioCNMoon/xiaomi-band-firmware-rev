// FUN_0cb8b9b0 @ 0xcb8b9b0  (thumb)

undefined4 FUN_0cb8b9b0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0cb5fbec(0x118);
  func_0x0cbbb388(iVar1,param_1,0x108);
  *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) | 1;
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,&UNK_0cb86831,&UNK_0cb861d1,iVar1,1);
    return 0;
  }
  if (iVar1 != 0) {
    FUN_0cbb5f4c(iVar1 + -8,&UNK_0cb86831,iVar1,iVar1);
  }
  return 0x101;
}


