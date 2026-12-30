// FUN_0c707f38 @ 0xc707f38  (thumb)

void FUN_0c707f38(byte *param_1,undefined1 *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint unaff_r5;
  uint *unaff_r6;
  uint unaff_r7;
  uint uVar3;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  byte bStack_2a;
  byte bStack_29;
  
  uVar1 = 0xe657c60d;
LAB_0c707f4e:
  do {
    while (uVar1 == 0x9d13efe9) {
LAB_0c708082:
      uVar1 = 0x7cd8ed4c;
    }
    if (0x9d13efe9 < uVar1) {
      if (uVar1 == 0xe5ab4ba9) {
        uVar1 = 0xe4f23750;
      }
      else if (uVar1 < 0xe5ab4baa) {
        if (uVar1 == 0xc6624f17) {
          uStack_48 = *(uint *)(((uStack_40 << 0x10) >> 0x18) * 4 + 0x2cd90a3c) ^
                      *(uint *)((uStack_44 & 0xff) * 4 + 0x2cd90e3c) ^
                      *(uint *)((uStack_38 >> 0x18) * 4 + 0x2cd9023c) ^ *unaff_r6 ^
                      *(uint *)(((uStack_3c << 8) >> 0x18) * 4 + 0x2cd9063c);
          param_4 = unaff_r6[1] ^
                    *(uint *)((uStack_38 & 0xff) * 4 + 0x2cd90e3c) ^
                    *(uint *)((uStack_3c >> 0x18) * 4 + 0x2cd9023c) ^
                    *(uint *)(((uStack_40 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                    *(uint *)(((uStack_44 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
          unaff_r5 = *(uint *)((uStack_3c & 0xff) * 4 + 0x2cd90e3c) ^
                     *(uint *)((uStack_40 >> 0x18) * 4 + 0x2cd9023c) ^ unaff_r6[2] ^
                     *(uint *)(((uStack_44 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                     *(uint *)(((uStack_38 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
          unaff_r7 = *(uint *)(((uStack_3c << 0x10) >> 0x18) * 4 + 0x2cd90a3c) ^
                     *(uint *)((uStack_44 >> 0x18) * 4 + 0x2cd9023c) ^
                     *(uint *)((uStack_40 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[3] ^
                     *(uint *)(((uStack_38 << 8) >> 0x18) * 4 + 0x2cd9063c);
          goto FUN_0c708104;
        }
        if (uVar1 < 0xc6624f18) {
          if (uVar1 == 0xa4770f44) goto LAB_0c708082;
          if (uVar1 == 0xab68e069) goto LAB_0c708268;
        }
        else if (uVar1 == 0xe4f23750) {
          uVar1 = *(uint *)(((uStack_40 << 0x10) >> 0x18) * 4 + 0x2cd9023c);
          uStack_48 = (*(uint *)((uStack_38 >> 0x18) * 4 + 0x2cd90a3c) & 0xff000000 |
                      *(uint *)(((uStack_3c << 8) >> 0x18) * 4 + 0x2cd90e3c) & 0xff0000) ^
                      *unaff_r6 ^ (uVar1 & 0x2300 | ~(uVar1 & 0xff00) & 0x1f21dc04) ^
                      (uint)*(byte *)((uStack_44 & 0xff) * 4 + 0x2cd9063c) ^ 0x1f21dc04;
          *param_2 = (char)(uStack_48 >> 0x18);
          param_2[1] = (char)(uStack_48 >> 0x10);
          param_2[2] = (char)(uStack_48 >> 8);
          param_2[3] = (char)uStack_48;
          uVar1 = *(uint *)((uStack_38 & 0xff) * 4 + 0x2cd9063c);
          param_4 = (*(uint *)(((uStack_40 << 8) >> 0x18) * 4 + 0x2cd90e3c) & 0xff0000 |
                    *(uint *)((uStack_3c >> 0x18) * 4 + 0x2cd90a3c) & 0xff000000) ^
                    unaff_r6[1] ^ (~(uVar1 & 0xff) & 0x23ba4baf | uVar1 & 0x50) ^
                    *(uint *)(((uStack_44 << 0x10) >> 0x18) * 4 + 0x2cd9023c) & 0xff00 ^ 0x23ba4baf;
          param_2[4] = (char)(param_4 >> 0x18);
          param_2[5] = (char)(param_4 >> 0x10);
          param_2[6] = (char)(param_4 >> 8);
          param_2[7] = (char)param_4;
          uVar1 = *(uint *)(((uStack_38 << 0x10) >> 0x18) * 4 + 0x2cd9023c);
          uVar3 = *(uint *)((uStack_3c & 0xff) * 4 + 0x2cd9063c);
          unaff_r5 = (~(uVar3 & 0xff) & 0xd53b6510 | uVar3 & 0xef) ^
                     (*(uint *)(((uStack_44 << 8) >> 0x18) * 4 + 0x2cd90e3c) & 0xff0000 |
                     *(uint *)((uStack_40 >> 0x18) * 4 + 0x2cd90a3c) & 0xff000000) ^
                     (~(uVar1 & 0xff00) & 0x56cf11a8 | uVar1 & 0xee00) ^ unaff_r6[2] ^ 0x83f474b8;
          param_2[8] = (char)(unaff_r5 >> 0x18);
          param_2[9] = (char)(unaff_r5 >> 0x10);
          param_2[10] = (char)(unaff_r5 >> 8);
          param_2[0xb] = (char)unaff_r5;
          uVar1 = (uint)*(byte *)((uStack_40 & 0xff) * 4 + 0x2cd9063c) ^ unaff_r6[3];
          uVar3 = uVar1 ^ *(uint *)(((uStack_3c << 0x10) >> 0x18) * 4 + 0x2cd9023c) & 0xff00;
          unaff_r7 = (*(uint *)(((uStack_38 << 8) >> 0x18) * 4 + 0x2cd90e3c) & 0xff0000 |
                     *(uint *)((uStack_44 >> 0x18) * 4 + 0x2cd90a3c) & 0xff000000) ^ uVar3;
          param_2[0xc] = (char)(unaff_r7 >> 0x18);
          param_2[0xd] = (char)(unaff_r7 >> 0x10);
          param_2[0xe] = (char)(uVar3 >> 8);
          param_2[0xf] = (char)uVar1;
LAB_0c708458:
          uVar1 = 0x7fe156e3;
        }
      }
      else if (uVar1 == 0xf2ee84dd) {
        uVar1 = 0xe5ab4ba9;
        if ((bStack_2a & 1) == 0) {
          uVar1 = 0xc6624f17;
        }
      }
      else if (uVar1 == 0xf5b8906b) {
        uVar1 = 0x5861f73b;
        if (param_3 == (uint *)0x0) {
          uVar1 = 0x9d13efe9;
        }
      }
      else if ((uVar1 == 0xe657c60d) && (uVar1 = 0x113ad4af, param_1 == (byte *)0x0)) {
        uVar1 = 0x9d13efe9;
      }
      goto LAB_0c707f4e;
    }
    if (uVar1 == 0x7cd8ed4c) {
      uVar1 = 0x4c2117a1;
    }
    else if (uVar1 < 0x7cd8ed4d) {
      if (uVar1 == 0x4c2117a1) goto LAB_0c708458;
      if (uVar1 < 0x4c2117a2) {
        if (uVar1 == 0x113ad4af) {
          uVar1 = 0x8ccf7217;
        }
        else if (uVar1 == 0x4a476434) {
          uStack_38 = *(uint *)((uStack_48 >> 0x18) * 4 + 0x2cd9023c) ^
                      *(uint *)((unaff_r7 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[4] ^
                      *(uint *)(((param_4 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                      *(uint *)(((unaff_r5 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
          uStack_3c = *(uint *)((param_4 >> 0x18) * 4 + 0x2cd9023c) ^
                      *(uint *)((uStack_48 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[5] ^
                      *(uint *)(((unaff_r5 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                      *(uint *)(((unaff_r7 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
          uStack_40 = *(uint *)((unaff_r5 >> 0x18) * 4 + 0x2cd9023c) ^
                      *(uint *)((param_4 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[6] ^
                      *(uint *)(((unaff_r7 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                      *(uint *)(((uStack_48 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
          uStack_44 = *(uint *)((unaff_r7 >> 0x18) * 4 + 0x2cd9023c) ^
                      *(uint *)((unaff_r5 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[7] ^
                      *(uint *)(((uStack_48 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                      *(uint *)(((param_4 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
          iStack_34 = iStack_34 + -1;
          iVar2 = iStack_34;
          if (iStack_34 == 0) {
            iVar2 = 1;
          }
          bStack_2a = (byte)iVar2;
          if (iStack_34 != 0) {
            bStack_2a = 0;
          }
          uVar1 = 0xf2ee84dd;
          unaff_r6 = unaff_r6 + 8;
        }
      }
      else if (uVar1 == 0x5861f73b) {
        uStack_48 = (uint)param_1[3] ^ *param_3 ^ (uint)*param_1 << 0x18 ^ (uint)param_1[1] << 0x10
                    ^ (uint)param_1[2] << 8;
        param_4 = param_3[1] ^ (uint)param_1[7] ^ (uint)param_1[4] << 0x18 ^
                  (uint)param_1[5] << 0x10 ^ (uint)param_1[6] << 8;
        unaff_r5 = (uint)param_1[0xb] ^ param_3[2] ^ (uint)param_1[8] << 0x18 ^
                   (uint)param_1[9] << 0x10 ^ (uint)param_1[10] << 8;
        unaff_r7 = (uint)param_1[0xf] ^ param_3[3] ^ (uint)param_1[0xc] << 0x18 ^
                   (uint)param_1[0xd] << 0x10 ^ (uint)param_1[0xe] << 8;
        iStack_34 = (int)param_3[0x3c] >> 1;
        unaff_r6 = param_3;
FUN_0c708104:
        uVar1 = 0xab68e069;
      }
    }
    else if (uVar1 == 0x8ccf7217) {
      bStack_29 = param_2 == (undefined1 *)0x0;
      uVar1 = 0x83873dc7;
    }
    else if (uVar1 < 0x8ccf7218) {
      if (uVar1 == 0x7fe156e3) {
        return;
      }
      if ((uVar1 == 0x83873dc7) && (uVar1 = 0xf5b8906b, (bStack_29 & 1) != 0)) {
        uVar1 = 0x9d13efe9;
      }
    }
    else if (uVar1 == 0x9b9bbe78) {
      uStack_38 = *(uint *)((uStack_48 >> 0x18) * 4 + 0x2cd9023c) ^
                  *(uint *)((unaff_r7 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[4] ^
                  *(uint *)(((param_4 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                  *(uint *)(((unaff_r5 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
      uStack_3c = *(uint *)((param_4 >> 0x18) * 4 + 0x2cd9023c) ^
                  *(uint *)((uStack_48 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[5] ^
                  *(uint *)(((unaff_r5 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                  *(uint *)(((unaff_r7 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
      uStack_40 = *(uint *)((unaff_r5 >> 0x18) * 4 + 0x2cd9023c) ^
                  *(uint *)((param_4 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[6] ^
                  *(uint *)(((unaff_r7 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                  *(uint *)(((uStack_48 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
      uStack_44 = *(uint *)((unaff_r7 >> 0x18) * 4 + 0x2cd9023c) ^
                  *(uint *)((unaff_r5 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[7] ^
                  *(uint *)(((uStack_48 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                  *(uint *)(((param_4 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
      iStack_34 = iStack_34 + -1;
      unaff_r6 = unaff_r6 + 8;
LAB_0c708268:
      uVar1 = 0x4a476434;
    }
  } while( true );
}


