// FUN_0ca0f918 @ 0xca0f918  (thumb)

undefined4 FUN_0ca0f918(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0ca42be8(0x108);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    *(undefined1 *)(puVar1 + 2) = 0;
    if (param_3 == 0) {
      FUN_0ca0f990();
      uVar2 = FUN_0ca0f898(*(undefined4 *)(iRam2012e15c + 8),puVar1);
      FUN_0ca0f9b8();
    }
    else {
      FUN_0ca0f9a4();
      uVar2 = FUN_0ca0f898(*(undefined4 *)(iRam2012e15c + 8),puVar1);
      FUN_0ca0f9cc();
    }
    FUN_0ca42c48(puVar1);
  }
  return uVar2;
}


