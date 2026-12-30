// FUN_0c19b7e0 @ 0xc19b7e0  (thumb)

undefined4 FUN_0c19b7e0(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  uint *unaff_r10;
  uint *puVar3;
  uint unaff_r11;
  char in_ZR;
  
code_r0x0c19b7e0:
  unaff_r10[9] = param_2 ^ param_1;
  puVar3 = unaff_r10;
  if (((((in_ZR == '\0') &&
        (unaff_r10[10] = unaff_r10[10] ^ *(uint *)(unaff_r7 + 0x40), param_3 != 0xb)) &&
       (unaff_r10[0xb] = unaff_r10[0xb] ^ *(uint *)(unaff_r7 + 0x44), param_3 != 0xc)) &&
      ((unaff_r10[0xc] = unaff_r10[0xc] ^ *(uint *)(unaff_r7 + 0x48), param_3 != 0xd &&
       (unaff_r10[0xd] = unaff_r10[0xd] ^ *(uint *)(unaff_r7 + 0x4c), param_3 != 0xe)))) &&
     (unaff_r10[0xe] = unaff_r10[0xe] ^ *(uint *)(unaff_r7 + 0x50), param_3 != 0xf)) {
    unaff_r10[0xf] = unaff_r10[0xf] ^ *(uint *)(unaff_r7 + 0x54);
  }
LAB_0c19b850:
  if ((unaff_r4 & 3) == 0) goto LAB_0c19b8a8;
  uVar2 = unaff_r4 & 0xfffffffc;
  unaff_r10 = (uint *)((int)puVar3 + uVar2);
  do {
    *(byte *)unaff_r10 = (byte)*unaff_r10 ^ *(byte *)(uVar2 + unaff_r7 + 0x18);
    if (uVar2 + 1 < unaff_r4) {
      *(byte *)((int)unaff_r10 + 1) =
           *(byte *)((int)unaff_r10 + 1) ^ *(byte *)(uVar2 + unaff_r7 + 0x19);
      if (uVar2 + 2 < unaff_r4) {
        *(byte *)((int)unaff_r10 + 2) =
             *(byte *)((int)unaff_r10 + 2) ^ *(byte *)(uVar2 + 2 + unaff_r7 + 0x18);
      }
    }
LAB_0c19b8a8:
    unaff_r5 = unaff_r5 - unaff_r4;
    unaff_r10 = (uint *)((int)puVar3 + unaff_r4);
    *(char *)(unaff_r7 + 0xb) = *(char *)(unaff_r7 + 0xb) + '\x01';
    if (unaff_r5 == 0) {
LAB_0c19b6a2:
      FUN_0c1996f0();
      FUN_0c194808(unaff_r7 + 0xc);
      return *(undefined4 *)(unaff_r7 + 4);
    }
    while( true ) {
      unaff_r4 = unaff_r11;
      if (unaff_r5 <= unaff_r11) {
        unaff_r4 = unaff_r5;
      }
      iVar1 = FUN_0c1949dc(unaff_r7 + 0xc);
      if (((iVar1 != 0) || (iVar1 = FUN_0c194a78(unaff_r7 + 0xc), iVar1 != 0)) ||
         ((iVar1 = FUN_0c194a78(unaff_r7 + 0xc,unaff_r7 + 8,4), iVar1 != 0 ||
          (iVar1 = FUN_0c194ad8(unaff_r7 + 0xc), iVar1 != 0)))) {
        *(int *)(unaff_r7 + 4) = iVar1;
        goto LAB_0c19b6a2;
      }
      if (unaff_r4 != 0) break;
      *(char *)(unaff_r7 + 0xb) = *(char *)(unaff_r7 + 0xb) + '\x01';
    }
    puVar3 = unaff_r10;
    if (2 < unaff_r4 - 1) break;
    uVar2 = 0;
  } while( true );
  param_3 = unaff_r4 >> 2;
  *unaff_r10 = *unaff_r10 ^ *(uint *)(unaff_r7 + 0x18);
  if ((((((param_3 == 1) || (unaff_r10[1] = unaff_r10[1] ^ *(uint *)(unaff_r7 + 0x1c), param_3 == 2)
         ) || (unaff_r10[2] = unaff_r10[2] ^ *(uint *)(unaff_r7 + 0x20), param_3 == 3)) ||
       ((unaff_r10[3] = unaff_r10[3] ^ *(uint *)(unaff_r7 + 0x24), param_3 == 4 ||
        (unaff_r10[4] = unaff_r10[4] ^ *(uint *)(unaff_r7 + 0x28), param_3 == 5)))) ||
      ((unaff_r10[5] = unaff_r10[5] ^ *(uint *)(unaff_r7 + 0x2c), param_3 == 6 ||
       ((unaff_r10[6] = unaff_r10[6] ^ *(uint *)(unaff_r7 + 0x30), param_3 == 7 ||
        (unaff_r10[7] = unaff_r10[7] ^ *(uint *)(unaff_r7 + 0x34), param_3 == 8)))))) ||
     (unaff_r10[8] = unaff_r10[8] ^ *(uint *)(unaff_r7 + 0x38), param_3 == 9)) goto LAB_0c19b850;
  param_2 = unaff_r10[9];
  param_1 = *(uint *)(unaff_r7 + 0x3c);
  in_ZR = param_3 == 10;
  goto code_r0x0c19b7e0;
}


