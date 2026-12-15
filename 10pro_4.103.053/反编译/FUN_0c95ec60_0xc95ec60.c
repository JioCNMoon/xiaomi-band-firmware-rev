// FUN_0c95ec60 @ 0xc95ec60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c95eca0) */

undefined4 FUN_0c95ec60(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_38 [32];
  
  iVar1 = FUN_0ca28204(auStack_38,0x2cbd3cc8,0x41);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccec80c,0x2ce0e0c8,0x2cbd75b8,0x2cbd3cc8);
  }
  else {
    iVar1 = FUN_0ca279bc(auStack_38,0xe01);
    if (iVar1 == 0) {
      *param_1 = 0;
      FUN_0ca265b8(auStack_38);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2ccec838,0x2ce0e0c8,0x2cbd75b8,0x2cbd3cc8);
    *param_1 = 0;
    FUN_0ca265b8(auStack_38);
  }
  return 0xffffffff;
}


