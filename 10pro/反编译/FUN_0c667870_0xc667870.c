// FUN_0c667870 @ 0xc667870  (thumb)

undefined4 FUN_0c667870(ushort param_1)

{
  undefined2 *puVar1;
  
  if ((((param_1 & 0xff00) == 0x800) && (cRam20127fe8 != '\0')) &&
     (puVar1 = (undefined2 *)FUN_0c660614(10), puVar1 != (undefined2 *)0x0)) {
    puVar1[4] = param_1;
    *puVar1 = 0x502;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


