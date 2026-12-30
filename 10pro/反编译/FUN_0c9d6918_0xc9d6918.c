// FUN_0c9d6918 @ 0xc9d6918  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9d6918(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c99fb18();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb4ad4,0x2cb8991c,0x2cdbf180);
    FUN_0c99fb74(0);
  }
  else {
    iVar2 = FUN_0c9b9750();
    if (-1 < iVar2) {
      FUN_0c99fb74(iVar1);
      FUN_0c9d59bc();
      func_0x0ca008e8();
      return 0;
    }
    FUN_0c130d20(3,_FUN_0c9d698c,0x2cb8991c,0x2cdbf180);
    FUN_0c99fb74(iVar1);
  }
  FUN_0c9d59bc();
  func_0x0ca008e8();
  return 0xffffffff;
}


