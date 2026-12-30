// FUN_0c0a84b0 @ 0xc0a84b0  (thumb)

undefined4 FUN_0c0a84b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c0adaa8(8);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_0c0ad474(0x1c05b055,0,puVar1);
    if (iVar2 != 0) {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      FUN_0c0ad568(iVar2,1);
      return 1;
    }
    FUN_0c0adae4(puVar1);
  }
  return 0;
}


