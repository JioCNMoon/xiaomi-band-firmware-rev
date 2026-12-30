// FUN_0c6678a8 @ 0xc6678a8  (thumb)

undefined1 FUN_0c6678a8(ushort param_1,int param_2)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  
  if (((((param_1 & 0xff00) == 0x800) && (param_2 - 2U < 0x6e)) && (cRam20127fe8 != '\0')) &&
     ((cRam20128042 == '\0' &&
      (puVar1 = (undefined2 *)FUN_0c660614(0xc), puVar1 != (undefined2 *)0x0)))) {
    puVar1[4] = param_1;
    *(char *)((int)puVar1 + 0xb) = (char)param_2;
    *puVar1 = 0x509;
    FUN_0c66b65c();
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}


