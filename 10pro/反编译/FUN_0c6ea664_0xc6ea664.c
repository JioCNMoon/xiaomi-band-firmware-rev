// FUN_0c6ea664 @ 0xc6ea664  (thumb)

undefined1 FUN_0c6ea664(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  byte bStack_10;
  undefined1 uStack_f;
  byte bStack_e;
  byte bStack_d;
  uint uStack_c;
  
  bStack_10 = 0;
  if ((param_2 - param_1 < 6) ||
     ((uStack_c = FUN_0c6ea5a8(param_1 + 2), 0xdbff < uStack_c && (uStack_c < 0xe000)))) {
LAB_0c6ea822:
    uStack_f = 0;
  }
  else {
    if ((uStack_c < 0xd800) || (0xdbff < uStack_c)) {
      uStack_f = 6;
    }
    else {
      uStack_f = 0xc;
      if ((((param_2 - (param_1 + 6) < 6) || (*(char *)(param_1 + 6) != '\\')) ||
          (*(char *)(param_1 + 7) != 'u')) ||
         ((uVar2 = FUN_0c6ea5a8(param_1 + 8), uVar2 < 0xdc00 || (0xdfff < uVar2))))
      goto LAB_0c6ea822;
      uStack_c = ((uStack_c & 0x3ff) << 10 | uVar2 & 0x3ff) + 0x10000;
    }
    if (uStack_c < 0x80) {
      bStack_d = 1;
      bStack_e = bStack_d;
    }
    else if (uStack_c < 0x800) {
      bStack_d = 2;
      bStack_10 = 0xc0;
      bStack_e = bStack_d;
    }
    else if (uStack_c < 0x10000) {
      bStack_d = 3;
      bStack_10 = 0xe0;
      bStack_e = bStack_d;
    }
    else {
      if (0x10ffff < uStack_c) goto LAB_0c6ea822;
      bStack_d = 4;
      bStack_10 = 0xf0;
      bStack_e = bStack_d;
    }
    while( true ) {
      bStack_e = bStack_e - 1;
      bVar1 = (byte)uStack_c;
      if (bStack_e == 0) break;
      *(byte *)((uint)bStack_e + *param_3) = bVar1 & 0x3f | 0x80;
      uStack_c = uStack_c >> 6;
    }
    if (bStack_d < 2) {
      *(byte *)*param_3 = bVar1 & 0x7f;
    }
    else {
      *(byte *)*param_3 = bStack_10 | bVar1;
    }
    *param_3 = *param_3 + (uint)bStack_d;
  }
  return uStack_f;
}


