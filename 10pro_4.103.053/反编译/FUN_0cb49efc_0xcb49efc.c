// FUN_0cb49efc @ 0xcb49efc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0cb49efc(byte *param_1,int param_2,uint *param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint *unaff_r4;
  uint *puVar4;
  undefined4 unaff_r5;
  int iVar5;
  uint uVar6;
  undefined4 uStack_34;
  byte bStack_2d;
  undefined4 uStack_2c;
  
  bVar2 = false;
  iVar5 = 0;
  uStack_34 = uStack_2c;
  uVar3 = 0xcc362fd1;
LAB_0cb49f1e:
  do {
    if (uVar3 == 0x826bcca3) {
      uVar3 = 0xdfec510;
      goto LAB_0cb49f5e;
    }
    if (uVar3 < 0x826bcca4) {
      puVar4 = unaff_r4;
      if (uVar3 != 0x24c113c0) {
        if (uVar3 < 0x24c113c1) {
          if (uVar3 == 0x14441f53) {
            iVar1 = iVar5 * 4;
            uVar6 = unaff_r4[3];
            iVar5 = iVar5 + 1;
            uVar3 = *unaff_r4 ^ *(uint *)(_FUN_0cb4a38c + iVar1) ^
                    *(uint *)((uVar6 & 0xff) * 4 + 0x2ce9a5cc) & 0xff00 ^
                    (uint)*(byte *)((uVar6 >> 0x18) * 4 + 0x2ce9a9cc) ^
                    *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x2ce9adcc) & 0xff000000 ^
                    *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x2ce9b1cc) & 0xff0000;
            unaff_r4[4] = uVar3;
            uVar3 = uVar3 ^ unaff_r4[1];
            unaff_r4[5] = uVar3;
            uVar3 = uVar3 ^ unaff_r4[2];
            unaff_r4[6] = uVar3;
            unaff_r4[7] = uVar6 ^ uVar3;
            uVar3 = 0xc9091f3d;
            if (iVar5 == 10) {
              uVar3 = 0x7bd0f12;
            }
            goto LAB_0cb49f1e;
          }
          if (uVar3 < 0x14441f54) {
            if (uVar3 != 0x90bcff6) {
              if (uVar3 < 0x90bcff7) {
                if (uVar3 != 0x5ea07e6) {
                  if (uVar3 == 0x7bd0f12) {
                    uVar3 = 0x826bcca3;
                  }
                  goto LAB_0cb49f1e;
                }
              }
              else if (uVar3 != 0xdfec510) goto LAB_0cb49f1e;
LAB_0cb49f7c:
              uVar3 = 0x204aecc5;
              goto LAB_0cb49f1e;
            }
            unaff_r5 = 0xc46535fe;
            uVar3 = 0x204aecc5;
            goto LAB_0cb49f1e;
          }
          if (uVar3 == 0x1e39ee65) {
LAB_0cb4a388:
            uVar3 = 0xb54c0ad9;
            goto LAB_0cb49f1e;
          }
          if (uVar3 != 0x204aecc5) {
            if (uVar3 == 0x1b36958a) {
              uVar3 = 0xcbee8a4e;
            }
            goto LAB_0cb49f1e;
          }
        }
        else {
          if (uVar3 == 0x45c3d42c) {
            uVar3 = 0x1e39ee65;
            if ((bStack_2d & 1) == 0) {
              uVar3 = 0xe4202ea4;
            }
            goto LAB_0cb49f1e;
          }
          if (0x45c3d42c < uVar3) {
            if (uVar3 == 0x649165fb) {
              if (bVar2) {
                uStack_2c = uStack_34;
              }
              return uStack_2c;
            }
            if (uVar3 == 0x7e779070) {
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
              uVar3 = 0x5ea07e6;
              goto LAB_0cb49f5e;
            }
            if (uVar3 == 0x49d6cb43) {
              uVar3 = 0xa461e17f;
LAB_0cb4a012:
              unaff_r5 = 0xc46535fc;
            }
            goto LAB_0cb49f1e;
          }
          if (uVar3 == 0x2e5fa7a6) goto LAB_0cb49f6c;
          if (0x2e5fa7a6 < uVar3) {
            if (uVar3 == 0x45c0d6dc) {
              uVar3 = 0xe4202ea4;
            }
            goto LAB_0cb49f1e;
          }
          if (uVar3 == 0x28608729) {
            uVar3 = 0x49d6cb43;
            goto LAB_0cb49f1e;
          }
          if (uVar3 != 0x2b22d34c) goto LAB_0cb49f1e;
        }
        uVar3 = 0x9d083247;
        goto LAB_0cb49f1e;
      }
LAB_0cb4a37e:
      uVar3 = 0x86446f1a;
      unaff_r4 = puVar4;
      goto LAB_0cb49f1e;
    }
    puVar4 = param_3;
    if (uVar3 == 0xb25aadd5) goto LAB_0cb4a37e;
    if (uVar3 < 0xb25aadd6) {
      if (uVar3 == 0x9ae0b972) {
LAB_0cb49f6c:
        uVar3 = 0x1b36958a;
      }
      else if (uVar3 < 0x9ae0b973) {
        if (uVar3 == 0x98e0bdd6) {
          param_3[0x3c] = 10;
          goto LAB_0cb4a388;
        }
        if (uVar3 < 0x98e0bdd7) {
          if (uVar3 == 0x82b366a3) {
            uVar3 = 0x24c113c0;
            if (param_2 != 0x80) {
              uVar3 = 0x28608729;
            }
          }
          else if (uVar3 == 0x86446f1a) {
            bStack_2d = param_2 == 0x80;
            uVar3 = 0x45c3d42c;
            unaff_r4 = param_3;
          }
        }
        else if (uVar3 == 0x9901d2c6) {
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
          uVar3 = 0x7e779070;
LAB_0cb49f5e:
          unaff_r5 = 0;
        }
      }
      else {
        if (uVar3 == 0xa461e17f) goto LAB_0cb49f7c;
        if (uVar3 == 0xa756cfa5) {
          uVar3 = 0x49d6cb43;
          goto LAB_0cb4a012;
        }
        if (uVar3 == 0x9d083247) {
          bVar2 = true;
          uVar3 = 0x649165fb;
          uStack_34 = unaff_r5;
        }
      }
      goto LAB_0cb49f1e;
    }
    if (uVar3 != 0xcc362fd1) {
      if (0xcc362fd1 < uVar3) {
        if (uVar3 == 0xe4202ea4) {
          *unaff_r4 = ((uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18) ^ (uint)param_1[3] |
                      (uint)param_1[2] << 8;
          unaff_r4[1] = ((uint)param_1[5] << 0x10 | (uint)param_1[4] << 0x18) ^ (uint)param_1[7] |
                        (uint)param_1[6] << 8;
          unaff_r4[2] = ((uint)param_1[9] << 0x10 | (uint)param_1[8] << 0x18) ^ (uint)param_1[0xb] |
                        (uint)param_1[10] << 8;
          unaff_r4[3] = ((uint)param_1[0xd] << 0x10 | (uint)param_1[0xc] << 0x18) ^
                        (uint)param_1[0xf] | (uint)param_1[0xe] << 8;
          uVar3 = 0xc1a92a46;
          if (param_2 == 0x80) {
            uVar3 = 0x2e5fa7a6;
          }
        }
        else if (uVar3 == 0xe636689e) {
          uVar3 = 0x82b366a3;
          if (param_3 == (uint *)0x0) {
            uVar3 = 0x90bcff6;
          }
        }
        else if (uVar3 == 0xd84a1e02) {
          uVar3 = 0x826bcca3;
          goto LAB_0cb49f5e;
        }
        goto LAB_0cb49f1e;
      }
      if (uVar3 == 0xc9091f3d) {
        unaff_r4 = unaff_r4 + 4;
      }
      else {
        if (uVar3 < 0xc9091f3e) {
          if (uVar3 == 0xb54c0ad9) {
            param_3[0x3c] = 10;
            uVar3 = 0x45c0d6dc;
          }
          else if (uVar3 == 0xc1a92a46) {
            uVar3 = 0x7e779070;
          }
          goto LAB_0cb49f1e;
        }
        if (uVar3 != 0xcbee8a4e) goto LAB_0cb49f1e;
      }
      uVar3 = 0x14441f53;
      goto LAB_0cb49f1e;
    }
    uVar3 = 0xe636689e;
    if (param_1 == (byte *)0x0) {
      uVar3 = 0x90bcff6;
    }
  } while( true );
}


