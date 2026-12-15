// FUN_0c5f4934 @ 0xc5f4934  (thumb)

undefined2 FUN_0c5f4934(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (cRam20104ec8 == '\0') {
    FUN_0c65f300(0x2cc442e8,0xc5f3db5,0x20104ee4,0x1d,in_r3);
    FUN_0c5f41d4(0x20104ecc);
    cRam20104ec8 = '\x01';
  }
  iVar1 = FUN_0c901054();
  if (*(char *)(iVar1 + 0x120) == '\0') {
    return uRam20104efa;
  }
  uRam20104efa = 0x2d;
  return 0x2d;
}


