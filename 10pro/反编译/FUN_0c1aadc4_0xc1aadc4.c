// FUN_0c1aadc4 @ 0xc1aadc4  (thumb)

int FUN_0c1aadc4(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *unaff_r4;
  uint *puVar2;
  ushort *unaff_r6;
  int unaff_r7;
  int iVar3;
  int unaff_r9;
  uint unaff_r10;
  uint *unaff_r11;
  char in_ZR;
  
  while (in_ZR == '\0') {
    iVar3 = 0;
    puVar2 = unaff_r11;
    do {
      if (((*unaff_r6 & 0xff) << 8 | (uint)(*unaff_r6 >> 8)) == param_2) {
        iVar1 = FUN_0c1a9478();
        if (iVar1 != 0) {
          return iVar1;
        }
        if (*(int *)(unaff_r7 + 0x30) != 0) {
          *(uint *)(unaff_r4[0xf] + 0x10) = unaff_r11[iVar3];
          *(undefined4 *)(unaff_r4[0x10] + 0xc) = *(undefined4 *)(unaff_r7 + 0x30);
          unaff_r4[1] = unaff_r4[1] + 1;
          if (*(char *)(*unaff_r4 + 5) == '\x01') {
            FUN_0c1a298c();
          }
          return 0;
        }
      }
      puVar2 = puVar2 + 1;
      param_2 = *puVar2;
      iVar3 = iVar3 + 1;
    } while (param_2 != 0);
    unaff_r10 = unaff_r10 + 2;
    if (*(uint *)(unaff_r7 + 0x24) <= unaff_r10) break;
    param_2 = *unaff_r11;
    unaff_r6 = (ushort *)(unaff_r9 + unaff_r10);
    in_ZR = param_2 == 0;
  }
  FUN_0c1a39a0();
  return -0x6e00;
}


