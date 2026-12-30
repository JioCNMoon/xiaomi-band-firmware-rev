// FUN_0c47ea60 @ 0xc47ea60  (thumb)

void FUN_0c47ea60(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_110 [260];
  
  iVar1 = func_0x0c434c78(param_1,0x2c62b00f);
  if (((iVar1 != 0) && (iVar1 = func_0x0c434c78(param_1,0x2c65f041), iVar1 != 0)) &&
     (iVar1 = FUN_0c06e7a6(param_1,0), iVar1 != 0)) {
    FUN_0c0669b4(auStack_110,param_1);
    puVar2 = (undefined1 *)FUN_0c066682(auStack_110,0x2f);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      FUN_0c47ea60(auStack_110);
    }
    FUN_0c2fe248(param_1,0x1ff);
  }
  return;
}


