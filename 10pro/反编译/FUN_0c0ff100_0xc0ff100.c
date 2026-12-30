// FUN_0c0ff100 @ 0xc0ff100  (thumb)

uint FUN_0c0ff100(void)

{
  uint uVar1;
  uint unaff_r4;
  uint uVar2;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar3;
  uint *unaff_r9;
  uint *unaff_r10;
  int unaff_r11;
  char in_ZR;
  bool bVar4;
  uint uStack00000000;
  uint uStack00000004;
  int iStack00000008;
  uint uStack0000000c;
  
  while( true ) {
    uVar3 = unaff_r5;
    if (in_ZR != '\0') {
      uVar3 = unaff_r5 + 1;
    }
    bVar4 = unaff_r4 < (uVar3 & 0x3ff) + 8;
    unaff_r4 = (unaff_r4 - 4) - (uVar3 & 0x3ff);
    uVar3 = unaff_r4 + 4;
    if (bVar4) {
      return 0;
    }
    uStack00000000 = *unaff_r10;
    if (*(uint *)(*(int *)(unaff_r11 + 0x68) + 0x20) <= uStack00000000) {
      return 0xffffffac;
    }
    if (*(uint *)(*(int *)(unaff_r11 + 0x68) + 0x1c) < uVar3) {
      return 0xffffffac;
    }
    iStack00000008 = unaff_r7 + 4;
    uStack0000000c = 4;
    uStack00000004 = unaff_r4;
    uVar1 = FUN_0c0fe014();
    if (uVar1 != 0) goto LAB_0c0ff160;
    uVar1 = *(uint *)(unaff_r7 + 4);
    uVar1 = ((uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18) ^ unaff_r5) & 0x7fffffff;
    *(uint *)(unaff_r7 + 4) = uVar1;
    if (((unaff_r5 ^ 0x7ff0000c) & 0x7ff00000) == 0) break;
    unaff_r6 = (int)(uVar1 << 0x16) >> 0x16;
    in_ZR = unaff_r6 == -1;
    unaff_r5 = uVar1;
  }
  if (unaff_r6 == -1) {
    return 0;
  }
  uVar2 = unaff_r5 & 0x3ff;
  uStack00000000 = *unaff_r10;
  if (0xb < uVar2) {
    uVar2 = 0xc;
  }
  if ((*(uint *)(*(int *)(unaff_r11 + 0x68) + 0x20) <= uStack00000000) ||
     (*(uint *)(*(int *)(unaff_r11 + 0x68) + 0x1c) < uVar2 + uVar3)) {
    return 0xffffffac;
  }
  uStack00000004 = uVar3;
  iStack00000008 = unaff_r7 + 8;
  uStack0000000c = uVar2;
  uVar1 = FUN_0c0fe014();
  if (uVar1 == 0) {
    func_0x0c4c8980(unaff_r7 + 8 + uVar2,0,0xc - uVar2);
    uVar1 = unaff_r5;
  }
LAB_0c0ff160:
  if (-1 < (int)uVar1) {
    uVar1 = *(uint *)(unaff_r7 + 0xc);
    uVar3 = *(uint *)(unaff_r7 + 0x10);
    *unaff_r9 = *(uint *)(unaff_r7 + 8) ^ *unaff_r9;
    unaff_r9[1] = uVar1 ^ unaff_r9[1];
    unaff_r9[2] = unaff_r9[2] ^ uVar3;
    return 0;
  }
  if (uVar1 == 0xfffffffe) {
    return 0;
  }
  return uVar1;
}


