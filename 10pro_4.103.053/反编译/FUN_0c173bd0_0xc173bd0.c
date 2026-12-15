// FUN_0c173bd0 @ 0xc173bd0  (thumb)

undefined4 FUN_0c173bd0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c17a2c4(8);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_0c1791ec(0x1c05f901,0,puVar1);
    if (iVar2 != 0) {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      FUN_0c1792f0(iVar2,1);
      return 1;
    }
    FUN_0c17a334(puVar1);
  }
  return 0;
}


