// FUN_0c314c54 @ 0xc314c54  (thumb)

void FUN_0c314c54(undefined4 param_1)

{
  int iVar1;
  byte bVar2;
  int unaff_r6;
  short *unaff_r8;
  char in_ZR;
  
  if ((((in_ZR != '\0') && (iVar1 = FUN_0c31058c(param_1,unaff_r8[2]), iVar1 != 0)) &&
      (unaff_r6 != 2)) &&
     (((unaff_r6 != 0x104 && (*(char *)(iVar1 + 0x2c) == '\0')) &&
      (*(byte **)(iVar1 + 0x30) != (byte *)0x0)))) {
    *(undefined1 *)(iVar1 + 0x2f) = 0;
    bVar2 = 0;
    if (*unaff_r8 == 0x23) {
      bVar2 = **(byte **)(iVar1 + 0x30) >> 1;
    }
    *(byte *)(iVar1 + 0x2e) = bVar2;
    FUN_0c46a630();
  }
  return;
}


