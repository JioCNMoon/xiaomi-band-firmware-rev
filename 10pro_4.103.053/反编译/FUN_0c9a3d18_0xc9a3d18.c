// FUN_0c9a3d18 @ 0xc9a3d18  (thumb)

undefined1 FUN_0c9a3d18(ushort param_1,int param_2)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  
  if (((((param_1 & 0xff00) == 0x800) && (param_2 - 2U < 0x6e)) && (cRam2011eb54 != '\0')) &&
     ((cRam2011ebae == '\0' &&
      (puVar1 = (undefined2 *)FUN_0c99c990(0xc), puVar1 != (undefined2 *)0x0)))) {
    puVar1[4] = param_1;
    *(char *)((int)puVar1 + 0xb) = (char)param_2;
    *puVar1 = 0x509;
    FUN_0c9a7ce4();
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}


