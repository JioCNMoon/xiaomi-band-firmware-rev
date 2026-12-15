// FUN_0cb4a282 @ 0xcb4a282  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0cb4a282(byte *param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint *unaff_r4;
  uint *puVar3;
  undefined4 unaff_r5;
  uint unaff_r6;
  int unaff_r10;
  uint in_r12;
  undefined4 in_lr;
  uint uVar4;
  undefined4 uStack_c;
  uint uVar5;
  undefined4 uStack_4;
  
  uStack_c = param_4;
  uVar5 = unaff_r6;
LAB_0cb4a284:
  iVar1 = unaff_r6 * 4;
  uVar4 = unaff_r4[3];
  unaff_r6 = unaff_r6 + 1;
  uVar2 = *unaff_r4 ^ *(uint *)(_FUN_0cb4a38c + iVar1) ^
          *(uint *)((uVar4 & 0xff) * 4 + 0x2ce9a5cc) & 0xff00 ^
          (uint)*(byte *)((uVar4 >> 0x18) * 4 + 0x2ce9a9cc) ^
          *(uint *)(((uVar4 << 8) >> 0x18) * 4 + 0x2ce9adcc) & 0xff000000 ^
          *(uint *)(((uVar4 << 0x10) >> 0x18) * 4 + 0x2ce9b1cc) & 0xff0000;
  unaff_r4[4] = uVar2;
  uVar2 = uVar2 ^ unaff_r4[1];
  unaff_r4[5] = uVar2;
  uVar2 = uVar2 ^ unaff_r4[2];
  unaff_r4[6] = uVar2;
  unaff_r4[7] = uVar4 ^ uVar2;
  uVar2 = 0xc9091f3d;
  if (unaff_r6 == 10) {
    uVar2 = 0x7bd0f12;
  }
LAB_0cb49f1e:
  if (uVar2 == 0x826bcca3) {
    uVar2 = 0xdfec510;
    goto LAB_0cb49f5e;
  }
  if (0x826bcca3 < uVar2) {
    puVar3 = param_3;
    if (uVar2 == 0xb25aadd5) goto LAB_0cb4a37e;
    if (uVar2 < 0xb25aadd6) {
      if (uVar2 == 0x9ae0b972) {
LAB_0cb49f6c:
        uVar2 = 0x1b36958a;
      }
      else if (uVar2 < 0x9ae0b973) {
        if (uVar2 == 0x98e0bdd6) {
          param_3[0x3c] = 10;
          goto LAB_0cb4a388;
        }
        if (uVar2 < 0x98e0bdd7) {
          if (uVar2 == 0x82b366a3) {
            uVar2 = 0x24c113c0;
            if (param_2 != 0x80) {
              uVar2 = 0x28608729;
            }
          }
          else if (uVar2 == 0x86446f1a) {
            uVar5 = (uint)(param_2 == 0x80) << 0x18;
            unaff_r4 = param_3;
            uVar2 = 0x45c3d42c;
          }
        }
        else if (uVar2 == 0x9901d2c6) {
          unaff_r4[4] = (uint)param_1[0x13] ^
                        ((uint)param_1[0x11] << 0x10 | (uint)param_1[0x10] << 0x18) |
                        (uint)param_1[0x12] << 8;
          unaff_r4[5] = (uint)param_1[0x17] ^
                        ((uint)param_1[0x15] << 0x10 | (uint)param_1[0x14] << 0x18) |
                        (uint)param_1[0x16] << 8;
          unaff_r4[6] = (uint)param_1[0x1b] ^
                        ((uint)param_1[0x19] << 0x10 | (uint)param_1[0x18] << 0x18) |
                        (uint)param_1[0x1a] << 8;
          unaff_r4[7] = (uint)param_1[0x1f] ^
                        ((uint)param_1[0x1d] << 0x10 | (uint)param_1[0x1c] << 0x18) |
                        (uint)param_1[0x1e] << 8;
          uVar2 = 0x7e779070;
LAB_0cb49f5e:
          unaff_r5 = 0;
        }
      }
      else {
        if (uVar2 == 0xa461e17f) goto LAB_0cb49f7c;
        if (uVar2 == 0xa756cfa5) {
          uVar2 = 0x49d6cb43;
          goto LAB_0cb4a012;
        }
        if (uVar2 == 0x9d083247) {
          unaff_r10 = 1;
          uStack_c = unaff_r5;
          uVar2 = 0x649165fb;
        }
      }
      goto LAB_0cb49f1e;
    }
    if (uVar2 != 0xcc362fd1) {
      if (0xcc362fd1 < uVar2) {
        if (uVar2 == in_r12) {
          *unaff_r4 = ((uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18) ^ (uint)param_1[3] |
                      (uint)param_1[2] << 8;
          unaff_r4[1] = ((uint)param_1[5] << 0x10 | (uint)param_1[4] << 0x18) ^ (uint)param_1[7] |
                        (uint)param_1[6] << 8;
          unaff_r4[2] = ((uint)param_1[9] << 0x10 | (uint)param_1[8] << 0x18) ^ (uint)param_1[0xb] |
                        (uint)param_1[10] << 8;
          unaff_r4[3] = ((uint)param_1[0xd] << 0x10 | (uint)param_1[0xc] << 0x18) ^
                        (uint)param_1[0xf] | (uint)param_1[0xe] << 8;
          uVar2 = 0xc1a92a46;
          if (param_2 == 0x80) {
            uVar2 = 0x2e5fa7a6;
          }
        }
        else if (uVar2 == 0xe636689e) {
          uVar2 = 0x82b366a3;
          if (param_3 == (uint *)0x0) {
            uVar2 = 0x90bcff6;
          }
        }
        else if (uVar2 == 0xd84a1e02) {
          uVar2 = 0x826bcca3;
          goto LAB_0cb49f5e;
        }
        goto LAB_0cb49f1e;
      }
      if (uVar2 == 0xc9091f3d) {
        unaff_r4 = unaff_r4 + 4;
      }
      else {
        if (uVar2 < 0xc9091f3e) {
          if (uVar2 == 0xb54c0ad9) {
            param_3[0x3c] = 10;
            uVar2 = 0x45c0d6dc;
          }
          else if (uVar2 == 0xc1a92a46) {
            uVar2 = 0x7e779070;
          }
          goto LAB_0cb49f1e;
        }
        if (uVar2 != 0xcbee8a4e) goto LAB_0cb49f1e;
      }
      uVar2 = 0x14441f53;
      goto LAB_0cb49f1e;
    }
    uVar2 = 0xe636689e;
    if (param_1 == (byte *)0x0) {
      uVar2 = 0x90bcff6;
    }
    goto LAB_0cb49f1e;
  }
  puVar3 = unaff_r4;
  if (uVar2 == 0x24c113c0) {
LAB_0cb4a37e:
    unaff_r4 = puVar3;
    uVar2 = 0x86446f1a;
    goto LAB_0cb49f1e;
  }
  if (uVar2 < 0x24c113c1) {
    if (uVar2 == 0x14441f53) goto LAB_0cb4a284;
    if (uVar2 < 0x14441f54) {
      if (uVar2 != 0x90bcff6) {
        if (uVar2 < 0x90bcff7) {
          if (uVar2 != 0x5ea07e6) {
            if (uVar2 == 0x7bd0f12) {
              uVar2 = 0x826bcca3;
            }
            goto LAB_0cb49f1e;
          }
        }
        else if (uVar2 != 0xdfec510) goto LAB_0cb49f1e;
LAB_0cb49f7c:
        uVar2 = 0x204aecc5;
        goto LAB_0cb49f1e;
      }
      unaff_r5 = 0xc46535fe;
      uVar2 = 0x204aecc5;
      goto LAB_0cb49f1e;
    }
    if (uVar2 == 0x1e39ee65) {
LAB_0cb4a388:
      uVar2 = 0xb54c0ad9;
      goto LAB_0cb49f1e;
    }
    if (uVar2 != 0x204aecc5) {
      if (uVar2 == 0x1b36958a) {
        uVar2 = 0xcbee8a4e;
      }
      goto LAB_0cb49f1e;
    }
  }
  else {
    if (uVar2 == 0x45c3d42c) {
      uVar2 = 0x1e39ee65;
      if ((uVar5 & 0x1000000) == 0) {
        uVar2 = in_r12;
      }
      goto LAB_0cb49f1e;
    }
    if (0x45c3d42c < uVar2) {
      if (uVar2 == 0x649165fb) {
        uStack_4 = in_lr;
        if (unaff_r10 != 0) {
          uStack_4 = uStack_c;
        }
        return uStack_4;
      }
      if (uVar2 == 0x7e779070) {
        unaff_r4[4] = (uint)param_1[0x13] ^
                      ((uint)param_1[0x11] << 0x10 | (uint)param_1[0x10] << 0x18) |
                      (uint)param_1[0x12] << 8;
        unaff_r4[5] = (uint)param_1[0x17] ^
                      ((uint)param_1[0x15] << 0x10 | (uint)param_1[0x14] << 0x18) |
                      (uint)param_1[0x16] << 8;
        unaff_r4[6] = (uint)param_1[0x1b] ^
                      ((uint)param_1[0x19] << 0x10 | (uint)param_1[0x18] << 0x18) |
                      (uint)param_1[0x1a] << 8;
        unaff_r4[7] = (uint)param_1[0x1f] ^
                      ((uint)param_1[0x1d] << 0x10 | (uint)param_1[0x1c] << 0x18) |
                      (uint)param_1[0x1e] << 8;
        uVar2 = 0x5ea07e6;
        goto LAB_0cb49f5e;
      }
      if (uVar2 == 0x49d6cb43) {
        uVar2 = 0xa461e17f;
LAB_0cb4a012:
        unaff_r5 = 0xc46535fc;
      }
      goto LAB_0cb49f1e;
    }
    if (uVar2 == 0x2e5fa7a6) goto LAB_0cb49f6c;
    if (0x2e5fa7a6 < uVar2) {
      if (uVar2 == 0x45c0d6dc) {
        uVar2 = in_r12;
      }
      goto LAB_0cb49f1e;
    }
    if (uVar2 == 0x28608729) {
      uVar2 = 0x49d6cb43;
      goto LAB_0cb49f1e;
    }
    if (uVar2 != 0x2b22d34c) goto LAB_0cb49f1e;
  }
  uVar2 = 0x9d083247;
  goto LAB_0cb49f1e;
}


