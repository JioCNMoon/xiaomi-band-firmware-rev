// FUN_0c19ca2c @ 0xc19ca2c  (thumb)

undefined4 FUN_0c19ca2c(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  char *pcVar4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  uint in_r12;
  byte *pbVar5;
  int iVar6;
  char in_ZR;
  
  param_2 = param_2 | in_r12;
  if (((((in_ZR == '\0') &&
        (param_2 = *(uint *)(unaff_r11 + 8) ^ *(uint *)(unaff_r5 + 8) | param_2, param_3 != 3)) &&
       (param_2 = *(uint *)(unaff_r11 + 0xc) ^ *(uint *)(unaff_r5 + 0xc) | param_2, param_3 != 4))
      && ((((param_2 = *(uint *)(unaff_r11 + 0x10) ^ *(uint *)(unaff_r5 + 0x10) | param_2,
            param_3 != 5 &&
            (param_2 = *(uint *)(unaff_r11 + 0x14) ^ *(uint *)(unaff_r5 + 0x14) | param_2,
            param_3 != 6)) &&
           ((param_2 = *(uint *)(unaff_r11 + 0x18) ^ *(uint *)(unaff_r5 + 0x18) | param_2,
            param_3 != 7 &&
            ((param_2 = *(uint *)(unaff_r11 + 0x1c) ^ *(uint *)(unaff_r5 + 0x1c) | param_2,
             param_3 != 8 &&
             (param_2 = *(uint *)(unaff_r11 + 0x20) ^ *(uint *)(unaff_r5 + 0x20) | param_2,
             param_3 != 9)))))) &&
          (param_2 = *(uint *)(unaff_r11 + 0x24) ^ *(uint *)(unaff_r5 + 0x24) | param_2,
          param_3 != 10)))) &&
     ((((param_2 = *(uint *)(unaff_r11 + 0x28) ^ *(uint *)(unaff_r5 + 0x28) | param_2,
        param_3 != 0xb &&
        (param_2 = *(uint *)(unaff_r11 + 0x2c) ^ *(uint *)(unaff_r5 + 0x2c) | param_2,
        param_3 != 0xc)) &&
       (param_2 = *(uint *)(unaff_r11 + 0x30) ^ *(uint *)(unaff_r5 + 0x30) | param_2, param_3 != 0xd
       )) && ((param_2 = *(uint *)(unaff_r11 + 0x34) ^ *(uint *)(unaff_r5 + 0x34) | param_2,
              param_3 != 0xe &&
              (param_2 = *(uint *)(unaff_r11 + 0x38) ^ *(uint *)(unaff_r5 + 0x38) | param_2,
              param_3 != 0xf)))))) {
    param_2 = *(uint *)(unaff_r11 + 0x3c) ^ *(uint *)(unaff_r5 + 0x3c) | param_2;
  }
  uVar3 = (param_4 | (param_2 << 0x10) >> 0x18 | param_2) & 0xff | (param_2 << 8) >> 0x18 |
          param_2 >> 0x18;
  if ((unaff_r6 & 3) != 0) {
    uVar2 = unaff_r6 & 0xfffffffc;
    pbVar5 = (byte *)(param_1 + uVar2);
    uVar3 = uVar3 | *(byte *)(unaff_r5 + uVar2) ^ *pbVar5;
    if (uVar2 + 1 < unaff_r6) {
      uVar3 = uVar3 | *(byte *)(unaff_r5 + uVar2 + 1) ^ pbVar5[1];
      if (uVar2 + 2 < unaff_r6) {
        uVar3 = uVar3 | *(byte *)(unaff_r5 + uVar2 + 2) ^ pbVar5[2];
        if (uVar2 + 3 < unaff_r6) {
          uVar3 = uVar3 | *(byte *)(unaff_r5 + uVar2 + 3) ^ pbVar5[3];
        }
      }
    }
  }
  pcVar4 = (char *)(unaff_r6 + param_1);
  iVar1 = unaff_r8 - (*(int *)(unaff_r7 + 8) + -2);
  if (iVar1 != 2) {
    uVar2 = 0;
    iVar6 = 0;
    pbVar5 = (byte *)(pcVar4 + -1);
    do {
      pbVar5 = pbVar5 + 1;
      uVar2 = uVar2 | *pbVar5;
      iVar6 = iVar6 + (((-uVar2 | uVar2) << 0x18) >> 0x1f ^ 1);
    } while (pbVar5 != (byte *)(pcVar4 + iVar1 + -3));
    pcVar4 = pcVar4 + iVar6;
  }
  if (*pcVar4 == '\x01' && uVar3 == 0) {
    uVar3 = unaff_r8 - (int)(pcVar4 + (1 - unaff_r9));
    if (*(uint *)(unaff_r7 + 0x488) < uVar3) {
      unaff_r4 = 0xffffbc00;
    }
    else {
      **(uint **)(unaff_r7 + 0x47c) = uVar3;
      if (uVar3 != 0) {
        func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0x484));
      }
    }
  }
  else {
    unaff_r4 = 0xffffbf00;
  }
  FUN_0c1996f0();
  FUN_0c1996f0();
  return unaff_r4;
}


