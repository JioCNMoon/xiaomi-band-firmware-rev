// FUN_0cb91608 @ 0xcb91608  (thumb)

void FUN_0cb91608(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  while (puVar2 = (undefined4 *)FUN_0cb5fca8(0x2014f99c), puVar2 != (undefined4 *)0x0) {
    if (puVar2[3] != 0) {
      if (*(byte *)(puVar2 + 1) < 3) {
        FUN_0cb881ac(puVar2[3],0,param_3,*(byte *)(puVar2 + 1),param_4);
      }
      else {
        FUN_0cb88b10();
      }
    }
    iVar1 = FUN_0cb8b398(puVar2);
    if (iVar1 != 0) {
      FUN_0cb8b4d4();
    }
    FUN_0cb5f1e4(0x2cd747e0,*puVar2);
    FUN_0cbb5f4c(puVar2 + -2);
  }
  return;
}


