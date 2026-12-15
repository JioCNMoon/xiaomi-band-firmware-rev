// FUN_0c8b1198 @ 0xc8b1198  (thumb)

void FUN_0c8b1198(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_118 [260];
  
  func_0x0c596e18(auStack_118,0,0x100);
  FUN_0ca46938(auStack_118,0x100,0x2ccc5be8,*(undefined4 *)(param_2 * 4 + 0x20116fa0),param_1,
               0x2ccc62bc);
  iVar1 = FUN_0c8d1fcc(auStack_118);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc6ac8,0x2cc66bd0,0x2cdfc374,auStack_118);
  }
  else {
    iVar2 = FUN_0c8d2120();
    if (iVar2 != 0) {
      FUN_0c8afda0(iVar2,auStack_118,param_2);
      FUN_0c8d2158(iVar2);
    }
    FUN_0c8d207c(iVar1);
  }
  return;
}


