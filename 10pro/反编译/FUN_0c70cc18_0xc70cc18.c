// FUN_0c70cc18 @ 0xc70cc18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70cc18(void)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  byte unaff_r5;
  uint unaff_r6;
  uint uVar3;
  uint unaff_r9;
  bool bVar4;
  byte bStack00000000;
  byte bStack00000001;
  byte bStack00000002;
  byte bStack00000003;
  byte bStack00000004;
  byte bStack00000005;
  byte bStack00000006;
  undefined1 uStack00000007;
  
code_r0x0c70cc18:
  uVar1 = 0xeba60b8b;
  bVar4 = (bStack00000005 & 1) == 0;
  uVar2 = 0x2e9459d9;
LAB_0c70c940:
  if (!bVar4) {
    uVar2 = uVar1;
  }
LAB_0c70c81a:
  uVar3 = 0x86b9f667;
  if (uVar2 == 0x86b9f667) {
LAB_0c70c884:
    uVar1 = 0x42f52200;
  }
  else {
    if (uVar2 < 0x86b9f668) {
      if (uVar2 == 0x42f52200) {
LAB_0c70c864:
        uVar2 = 0x83a35fe7;
        goto LAB_0c70c81a;
      }
      if (uVar2 < 0x42f52201) {
        uVar3 = 0x278b9d9e;
        if (uVar2 == 0x278b9d9e) {
          uVar2 = 0x8ad97654;
          goto LAB_0c70c81a;
        }
        if (0x278b9d9e < uVar2) {
          if (uVar2 == 0x32dc8bf0) {
            uVar2 = FUN_0c70b4b0(3,unaff_r4 + 0x110,0x82);
            uVar1 = 0x951d05f3;
            bVar4 = (uVar2 & 1) == 0;
            uVar2 = 0x673d5426;
            goto LAB_0c70c940;
          }
          if (uVar2 < 0x32dc8bf1) {
            if (uVar2 == 0x2913390c) {
              uVar1 = 0x90097002;
              bVar4 = (bStack00000001 & 1) == 0;
              uVar2 = 0xe1a89454;
              goto LAB_0c70c940;
            }
            if (uVar2 == 0x2e9459d9) goto LAB_0c70c884;
            uVar1 = 0x28841b8d;
LAB_0c70c8da:
            if (uVar2 == uVar1) goto LAB_0c70c8de;
          }
          else {
            if (uVar2 == 0x3e4e182a) {
              uVar1 = FUN_0c70b4b0(2,unaff_r4 + 0x196,0x40);
              bVar4 = (uVar1 & 1) == 0;
              if (!bVar4) {
                uVar2 = 0x32dc8bf0;
              }
              goto LAB_0c70cc30;
            }
            if (uVar2 == 0x42644d63) {
              unaff_r5 = 1;
              uVar2 = 0x42f52200;
            }
            else if (uVar2 == 0x3b386d7a) {
              uVar2 = 0x6d9ef28c;
            }
          }
          goto LAB_0c70c81a;
        }
        if (uVar2 == 0x12bf9404) {
          bStack00000003 = FUN_0c70b4b0(6,unaff_r4 + 0x78,*(undefined4 *)(unaff_r4 + 0x98));
          bStack00000003 = bStack00000003 & 1;
          uVar2 = 0x91f6eeea;
          goto LAB_0c70c81a;
        }
        if (0x12bf9404 < uVar2) {
          if (uVar2 == 0x23c80aab) {
            uStack00000007 = (undefined1)*(undefined4 *)(unaff_r4 + 4);
            bStack00000006 = FUN_0c70b4b0(8,(int)&stack0x00000004 + 3,1);
            bStack00000006 = bStack00000006 & 1;
            uVar2 = 0x451ef7bc;
          }
          else {
            if (uVar2 == 0x24bc77c6) goto LAB_0c70c864;
            if (uVar2 == 0x1a33566c) {
              FUN_0c70b4b0(10,unaff_r4 + 0x104,8);
              goto LAB_0c70c8b2;
            }
          }
          goto LAB_0c70c81a;
        }
        if (uVar2 != 0x45b8c78) {
          if (uVar2 == 0x4ae42dc) goto code_r0x0c70cc18;
          if (uVar2 == 0x18e2e79) {
            uVar2 = 0x8cdf775f;
          }
          goto LAB_0c70c81a;
        }
      }
      else if (uVar2 != 0x673d5426) {
        if (uVar2 < 0x673d5427) {
          if (uVar2 != 0x5a833f5e) {
            if (uVar2 < 0x5a833f5f) {
              if (uVar2 == 0x55a375e7) {
                bStack00000002 = FUN_0c70b4b0(0xb,unaff_r4 + 0xc0,*(undefined4 *)(unaff_r4 + 0x100))
                ;
                bStack00000002 = bStack00000002 & 1;
                uVar2 = _FUN_0c70cd48;
              }
              else if (uVar2 == unaff_r9) {
                uVar2 = 0x5a833f5e;
                if (unaff_r4 != 0) {
                  uVar2 = 0xaf21f367;
                }
              }
              else if (uVar2 == 0x451ef7bc) {
                uVar1 = 0xd91a6103;
                bVar4 = (bStack00000006 & 1) == 0;
                uVar2 = 0x45b8c78;
                goto LAB_0c70c940;
              }
            }
            else if (uVar2 == 0x6440bfe8) {
              uVar2 = 0xb3c70601;
              if (*(int *)(unaff_r4 + 0x100) == 0) {
                uVar2 = 0xd976fb5e;
              }
            }
            else if (uVar2 == 0x664d9f4e) {
LAB_0c70cd30:
              uVar2 = 0x12bf9404;
            }
            else if (uVar2 == 0x5f51b3e9) {
              uVar2 = 0xffd5f0ab;
            }
            goto LAB_0c70c81a;
          }
        }
        else if (uVar2 != 0x8226001b) {
          if (0x8226001b < uVar2) {
            if (uVar2 == 0x83a35fe7) {
              bStack00000000 = unaff_r5;
              uVar2 = 0xb2efddc4;
            }
            else if (uVar2 == 0x848a0165) {
              uVar1 = 0x8ad97654;
              goto LAB_0c70c870;
            }
            goto LAB_0c70c81a;
          }
          if (uVar2 == 0x68abfa14) {
LAB_0c70c8de:
            uVar2 = 0x42f52200;
            goto LAB_0c70c81a;
          }
          uVar1 = unaff_r6;
          if (uVar2 != 0x6d9ef28c) {
            uVar1 = 0x67708901;
            goto LAB_0c70c8da;
          }
          goto LAB_0c70c870;
        }
      }
      goto LAB_0c70c884;
    }
    uVar1 = 0xc5275d00;
    if (uVar2 == 0xc5275d00) {
      uVar2 = FUN_0c70b4b0(7,unaff_r4 + 0x9c,*(undefined4 *)(unaff_r4 + 0xbc));
      uVar1 = 0x6440bfe8;
      bVar4 = (uVar2 & 1) == 0;
      uVar2 = _FUN_0c70cd7c;
      goto LAB_0c70c940;
    }
    if (0xc5275d00 < uVar2) {
      if (uVar2 == 0xe338ca7a) {
        bStack00000001 = FUN_0c70b4b0(10,unaff_r4 + 0x104,8);
        bStack00000001 = bStack00000001 & 1;
        uVar2 = 0x2913390c;
      }
      else {
        if (0xe338ca7a < uVar2) {
          if (uVar2 == 0xfb49f06c) {
            bStack00000005 = FUN_0c70b4b0(5,unaff_r4 + 8,*(undefined4 *)(unaff_r4 + 0x28));
            bStack00000005 = bStack00000005 & 1;
            uVar2 = 0x4ae42dc;
          }
          else if (uVar2 < 0xfb49f06d) {
            if (uVar2 == 0xe9f87d67) {
              FUN_0c70b4b0(6,unaff_r4 + 0x78,*(undefined4 *)(unaff_r4 + 0x98));
              goto LAB_0c70cd30;
            }
            if (uVar2 == 0xeba60b8b) {
LAB_0c70ca92:
              uVar2 = 0xc465185a;
            }
            else if (uVar2 == 0xe56f5e4c) {
              uStack00000007 = (undefined1)*(undefined4 *)(unaff_r4 + 4);
              FUN_0c70b4b0(8,(int)&stack0x00000004 + 3,1);
              goto LAB_0c70cae6;
            }
          }
          else {
            if (uVar2 == _FUN_0c70cd48) {
              uVar1 = 0xd976fb5e;
              bVar4 = (bStack00000002 & 1) == 0;
              uVar2 = 0x8226001b;
              goto LAB_0c70c940;
            }
            if (uVar2 == 0xffd5f0ab) {
              uVar1 = 0x67708901;
              goto LAB_0c70c870;
            }
          }
          goto LAB_0c70c81a;
        }
        if (uVar2 != 0xd667b3ea) {
          if (uVar2 < 0xd667b3eb) {
            if (uVar2 == unaff_r6) goto LAB_0c70c8de;
            if (uVar2 != 0xd59acdf5) {
              if (uVar2 == 0xcf9bbc8c) {
                FUN_0c70b4b0(4,unaff_r4 + 0x2c,*(undefined4 *)(unaff_r4 + 0x74));
                goto LAB_0c70ca92;
              }
              goto LAB_0c70c81a;
            }
            FUN_0c70b4b0(5,unaff_r4 + 8,*(undefined4 *)(unaff_r4 + 0x28));
          }
          else {
            if (uVar2 == 0xd976fb5e) {
LAB_0c70c8b2:
              uVar2 = 0xe338ca7a;
              goto LAB_0c70c81a;
            }
            if (uVar2 == 0xe1a89454) goto LAB_0c70c884;
            if (uVar2 != 0xd91a6103) goto LAB_0c70c81a;
          }
          uVar2 = 0xfb49f06c;
          goto LAB_0c70c81a;
        }
        FUN_0c70b4b0(0xb,unaff_r4 + 0xc0,*(undefined4 *)(unaff_r4 + 0x100));
LAB_0c70cd42:
        uVar2 = 0x55a375e7;
      }
      goto LAB_0c70c81a;
    }
    if (uVar2 == 0x91f6eeea) {
      bVar4 = (bStack00000003 & 1) == 0;
      uVar2 = 0x3b386d7a;
      goto LAB_0c70c940;
    }
    if (0x91f6eeea < uVar2) {
      if (uVar2 == 0xb2efddc4) {
        return bStack00000000 & 1;
      }
      if (0xb2efddc4 < uVar2) {
        if (uVar2 == 0xb3c70601) goto LAB_0c70cd42;
        if (uVar2 == 0xc465185a) {
          bStack00000004 = FUN_0c70b4b0(4,unaff_r4 + 0x2c,*(undefined4 *)(unaff_r4 + 0x74));
          bStack00000004 = bStack00000004 & 1;
          uVar2 = 0x8e2119fc;
        }
        goto LAB_0c70c81a;
      }
      if (uVar2 == 0x9cff899e) {
        uVar1 = 0xffd5f0ab;
        goto LAB_0c70c870;
      }
      if (uVar2 == 0xaf21f367) {
LAB_0c70cae6:
        uVar2 = 0x23c80aab;
        goto LAB_0c70c81a;
      }
      if (uVar2 != 0x951d05f3) goto LAB_0c70c81a;
      uVar2 = FUN_0c70b4b0(1,unaff_r4 + 0x1ee,*(int *)(unaff_r4 + 0x29e) + 0x30);
      uVar1 = 0x42644d63;
      bVar4 = (uVar2 & 1) == 0;
      uVar2 = 0x9086cb82;
      goto LAB_0c70c940;
    }
    if (uVar2 == 0x8e2119fc) {
      bVar4 = (bStack00000004 & 1) == 0;
      uVar2 = 0x664d9f4e;
LAB_0c70cc30:
      if (bVar4) {
        uVar2 = uVar3;
      }
      goto LAB_0c70c81a;
    }
    if (uVar2 < 0x8e2119fd) {
      if (uVar2 == 0x8ad97654) {
        uVar1 = 0x28841b8d;
      }
      else {
        if (uVar2 != 0x8cdf775f) {
          if (uVar2 == 0x8a671f38) {
            uVar1 = 0x6d9ef28c;
            goto LAB_0c70c870;
          }
          goto LAB_0c70c81a;
        }
        uVar1 = 0x68abfa14;
      }
    }
    else {
      if (uVar2 == 0x9086cb82) goto LAB_0c70c884;
      if (uVar2 != 0x91141260) {
        if (uVar2 == 0x90097002) {
          uVar2 = FUN_0c70b4b0(9,unaff_r4 + 0x10c,4);
          uVar1 = 0x3e4e182a;
          bVar4 = (uVar2 & 1) == 0;
          uVar2 = 0x5f51b3e9;
          goto LAB_0c70c940;
        }
        goto LAB_0c70c81a;
      }
      uVar1 = 0x8cdf775f;
    }
  }
LAB_0c70c870:
  unaff_r5 = 0;
  uVar2 = uVar1;
  goto LAB_0c70c81a;
}


