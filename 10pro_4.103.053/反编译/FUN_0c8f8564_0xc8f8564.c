// FUN_0c8f8564 @ 0xc8f8564  (thumb)

void FUN_0c8f8564(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_98 [128];
  
  func_0x0c596e18(auStack_98,0,0x80);
  uVar1 = func_0x0c5975d8(param_1);
  func_0x0c595e30(auStack_98,param_1,uVar1);
  iVar2 = FUN_0ca4ebac(auStack_98,0x2cd054b0);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    iVar3 = FUN_0ca4ea60(iVar2,param_2);
    if (iVar2 == iVar3) break;
    iVar2 = FUN_0ca4ebac(0,0x2cd054b0);
  }
  iVar2 = FUN_0ca4edf8(iVar3,0x3d);
  func_0x0c596378(param_3,iVar2 + 1);
  return;
}


