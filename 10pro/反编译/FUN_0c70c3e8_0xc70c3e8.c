// FUN_0c70c3e8 @ 0xc70c3e8  (thumb)

undefined4 FUN_0c70c3e8(void)

{
  uint uVar1;
  uint uVar2;
  uint in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r10;
  bool bVar3;
  undefined4 in_stack_00000000;
  byte bStack00000004;
  byte bStack00000005;
  byte bStack00000006;
  char cStack00000007;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
LAB_0c70c278:
  do {
    while (uVar1 = in_r3, uVar1 == 0x90760bea) {
      *(undefined1 *)(unaff_r4 + 0x101) = 0;
      *(undefined1 *)(unaff_r4 + 0x100) = 0x40;
      *(undefined1 *)(unaff_r4 + 0x102) = 0;
      *(undefined1 *)(unaff_r4 + 0x103) = 0;
      uVar1 = FUN_0c70b350(0xb,unaff_r4 + 0xc0,unaff_r4 + 0x100);
      in_r3 = 0xff251349;
      if ((uVar1 & 1) != 0) {
        in_r3 = unaff_r7;
      }
    }
    in_r3 = uVar1;
    if (uVar1 < 0x90760beb) {
      if (uVar1 != 0x509d41aa) {
        if (uVar1 < 0x509d41ab) {
          if (uVar1 == 0x346339c8) {
            uVar2 = 0xfa0a068c;
            bVar3 = (bStack00000006 & 1) == 0;
            in_r3 = 0xb5693012;
            goto LAB_0c70c49a;
          }
          if (uVar1 < 0x346339c9) {
            if (uVar1 == 0x191228ac) {
              FUN_0c70b170(9,unaff_r4 + 0x10c);
            }
            else {
              if (uVar1 < 0x191228ad) {
                if (uVar1 == 0xeae586c) {
                  *(undefined1 *)(unaff_r4 + 0x99) = 0;
                  *(undefined1 *)(unaff_r4 + 0x98) = 0x20;
                  *(undefined1 *)(unaff_r4 + 0x9a) = 0;
                  *(undefined1 *)(unaff_r4 + 0x9b) = 0;
                  FUN_0c70b350(6,unaff_r4 + 0x78,unaff_r4 + 0x98);
LAB_0c70c3e6:
                  in_r3 = 0xfc15e4b9;
                }
                else {
                  if (uVar1 == 0x1093ff08) {
                    in_r3 = 0x9813d25a;
                    goto LAB_0c70c2be;
                  }
                  if (uVar1 == 0x901e000) {
                    in_r3 = 0xc67f2712;
                  }
                }
                goto LAB_0c70c278;
              }
              if (uVar1 != 0x1aac71c9) {
                if (uVar1 == 0x217cd726) {
                  *(undefined1 *)(unaff_r4 + 0x74) = 0x48;
                  *(undefined1 *)(unaff_r4 + 0x75) = 0;
                  *(undefined1 *)(unaff_r4 + 0x76) = 0;
                  *(undefined1 *)(unaff_r4 + 0x77) = 0;
                  FUN_0c70b350(4,unaff_r4 + 0x2c,unaff_r4 + 0x74);
                  goto LAB_0c70c316;
                }
                goto LAB_0c70c278;
              }
            }
            unaff_r5 = 1;
            in_r3 = 0x8a21f5cd;
            goto LAB_0c70c278;
          }
          if (uVar1 == 0x409f2fab) goto LAB_0c70c3a0;
          if (uVar1 < 0x409f2fac) {
            if (uVar1 == 0x395cc3c7) {
              *(undefined1 *)(unaff_r4 + 0xbd) = 0;
              *(undefined1 *)(unaff_r4 + 0xbe) = 0;
              *(undefined1 *)(unaff_r4 + 0xbf) = 0;
              *(undefined1 *)(unaff_r4 + 0xbc) = 0x20;
              uVar1 = FUN_0c70b350(7,unaff_r4 + 0x9c,unaff_r4 + 0xbc);
              if ((uVar1 & 1) == 0) {
                in_r3 = 0x409f2fab;
              }
              else {
                in_r3 = 0x509d41aa;
              }
            }
            else if (uVar1 == 0x3d0f7552) {
LAB_0c70c4d2:
              in_r3 = 0x78eadf0c;
            }
            else if (uVar1 == 0x390e821f) {
              in_stack_0000000c = 0x82;
              uVar1 = FUN_0c70b350(3,unaff_r4 + 0x110,&stack0x0000000c);
              in_r3 = 0xae2420fd;
              if ((uVar1 & 1) == 0) {
                in_r3 = unaff_r8;
              }
            }
            goto LAB_0c70c278;
          }
          if (uVar1 == 0x4fda5b7a) {
            in_r3 = 0xb09302e2;
          }
          else {
            if (uVar1 != 0x503ee36a) goto LAB_0c70c278;
            in_r3 = 0x4fda5b7a;
          }
        }
        else {
          if (uVar1 == 0x61517b24) {
            in_r3 = 0x5a7017e8;
            goto LAB_0c70c2be;
          }
          if (0x61517b24 < uVar1) {
            if (uVar1 == 0x78eadf0c) {
              bStack00000006 = FUN_0c70b2ec(8,(int)&stack0x00000004 + 3);
              bStack00000006 = bStack00000006 & 1;
              in_r3 = 0x346339c8;
            }
            else if (uVar1 < 0x78eadf0d) {
              if (uVar1 == 0x6fb329ec) goto LAB_0c70c3a0;
              if (uVar1 == 0x73c585cd) goto LAB_0c70c3e6;
            }
            else {
              if (uVar1 == 0x8a21f5cd) {
                return unaff_r5;
              }
              if (uVar1 == 0x8eab1f22) {
                uVar1 = FUN_0c70b1d4(10,unaff_r4 + 0x104);
                uVar2 = 0x60bc9c21;
                in_r3 = 0xb3b972a6;
                bVar3 = (uVar1 & 1) == 0;
                goto LAB_0c70c49a;
              }
            }
            goto LAB_0c70c278;
          }
          if (uVar1 == 0x5a7017e8) {
LAB_0c70c448:
            in_r3 = 0x8a21f5cd;
            goto LAB_0c70c278;
          }
          if (0x5a7017e8 < uVar1) {
            if (uVar1 == 0x5ca79262) {
              in_r3 = 0xc67f2712;
              goto LAB_0c70c2be;
            }
            if (uVar1 == 0x60bc9c21) {
              uVar1 = FUN_0c70b170(9,unaff_r4 + 0x10c);
              uVar2 = 0xe0c8f93b;
              in_r3 = 0xd6794a0d;
              bVar3 = (uVar1 & 1) == 0;
              goto LAB_0c70c49a;
            }
            goto LAB_0c70c278;
          }
          if (uVar1 != 0x55d4d7be) {
            if (uVar1 != 0x5a062caa) {
              uVar2 = 0x55bc9bd9;
              goto LAB_0c70c39a;
            }
            *(undefined1 *)(unaff_r4 + 0x29) = 0;
            *(undefined1 *)(unaff_r4 + 0x28) = 0x20;
            *(undefined1 *)(unaff_r4 + 0x2a) = 0;
            *(undefined1 *)(unaff_r4 + 0x2b) = 0;
            uVar1 = FUN_0c70b350(5,unaff_r4 + 8,unaff_r4 + 0x28);
            uVar2 = 0xaf84a3d4;
            in_r3 = 0xe2243a55;
            bVar3 = (uVar1 & 1) == 0;
            goto LAB_0c70c49a;
          }
          in_r3 = 0x61517b24;
        }
LAB_0c70c2be:
        unaff_r5 = 0;
        goto LAB_0c70c278;
      }
      uVar1 = lvx_notification_remove_message(0xb);
      in_r3 = 0x8eab1f22;
      if ((uVar1 & 1) != 0) {
        in_r3 = 0x90760bea;
      }
      goto LAB_0c70c278;
    }
    if (uVar1 == 0xd6794a0d) goto LAB_0c70c3a0;
    if (0xd6794a0d < uVar1) {
      if (uVar1 == 0xe498b927) {
        uVar2 = 0x395cc3c7;
        bVar3 = (bStack00000004 & 1) == 0;
        in_r3 = 0x6fb329ec;
LAB_0c70c49a:
        if (!bVar3) {
          in_r3 = uVar2;
        }
        goto LAB_0c70c278;
      }
      if (uVar1 < 0xe498b928) {
        if (uVar1 == 0xe0c8f93b) {
          in_stack_00000008 = 0x40;
          uVar1 = FUN_0c70b350(2,unaff_r4 + 0x196,&stack0x00000008);
          uVar2 = 0x390e821f;
          in_r3 = 0x55bc9bd9;
          bVar3 = (uVar1 & 1) == 0;
          goto LAB_0c70c49a;
        }
        if (uVar1 < 0xe0c8f93c) {
          if (uVar1 == unaff_r7) {
            in_r3 = 0x8eab1f22;
          }
          else {
            if (uVar1 == 0xdd0de320) goto LAB_0c70c448;
            if (uVar1 == 0xd9aa507c) {
              FUN_0c70b2ec(8,(int)&stack0x00000004 + 3);
              goto LAB_0c70c4d2;
            }
          }
          goto LAB_0c70c278;
        }
        if (uVar1 != 0xe2243a55) {
          if (uVar1 == 0xe3c77dcc) {
            in_r3 = 0x1093ff08;
            goto LAB_0c70c2be;
          }
          goto LAB_0c70c278;
        }
      }
      else {
        if (uVar1 == 0xfa0a068c) {
          *(int *)(unaff_r4 + 4) = (int)cStack00000007;
          in_r3 = 0x5a062caa;
          if (cStack00000007 != 5) {
            in_r3 = 0x191228ac;
          }
          goto LAB_0c70c278;
        }
        if (uVar1 < 0xfa0a068d) {
          if (uVar1 == 0xe9d9d247) {
            uVar2 = 0x1aac71c9;
            bVar3 = (in_stack_00000000._3_1_ & 1) == 0;
            in_r3 = 0xf6bd929f;
            goto LAB_0c70c49a;
          }
          if (uVar1 == 0xf6bd929f) {
            in_r3 = 0x1093ff08;
          }
          goto LAB_0c70c278;
        }
        if (uVar1 == 0xfc15e4b9) {
          *(undefined1 *)(unaff_r4 + 0x98) = 0x20;
          *(undefined1 *)(unaff_r4 + 0x99) = 0;
          *(undefined1 *)(unaff_r4 + 0x9a) = 0;
          *(undefined1 *)(unaff_r4 + 0x9b) = 0;
          bStack00000004 = FUN_0c70b350(6,unaff_r4 + 0x78,unaff_r4 + 0x98);
          bStack00000004 = bStack00000004 & 1;
          in_r3 = 0xe498b927;
          goto LAB_0c70c278;
        }
        uVar2 = 0xff251349;
LAB_0c70c39a:
        if (uVar1 != uVar2) goto LAB_0c70c278;
      }
LAB_0c70c3a0:
      in_r3 = 0x8a21f5cd;
      goto LAB_0c70c2be;
    }
    if (uVar1 != 0xb130f68f) {
      in_r3 = 0xb130f68f;
      if (uVar1 < 0xb130f690) {
        if (uVar1 != 0xae2420fd) {
          if (uVar1 < 0xae2420fe) {
            if (uVar1 == 0xa5588b84) {
              uVar2 = 0x73c585cd;
              bVar3 = (bStack00000005 & 1) == 0;
              in_r3 = 0x901e000;
              goto LAB_0c70c49a;
            }
            if (uVar1 == 0xac21be2e) {
              *(undefined1 *)(unaff_r4 + 0x75) = 0;
              *(undefined1 *)(unaff_r4 + 0x74) = 0x48;
              *(undefined1 *)(unaff_r4 + 0x76) = 0;
              *(undefined1 *)(unaff_r4 + 0x77) = 0;
              bStack00000005 = FUN_0c70b350(4,unaff_r4 + 0x2c,unaff_r4 + 0x74);
              bStack00000005 = bStack00000005 & 1;
              in_r3 = 0xa5588b84;
              goto LAB_0c70c278;
            }
            bVar3 = uVar1 == 0x9813d25a;
          }
          else {
            if (uVar1 == 0xaf84a3d4) {
LAB_0c70c316:
              in_r3 = 0xac21be2e;
              goto LAB_0c70c278;
            }
            bVar3 = uVar1 == 0xb09302e2;
          }
          in_r3 = uVar1;
          if (bVar3) goto LAB_0c70c448;
        }
      }
      else if (uVar1 == 0xc1398229) {
        FUN_0c70c0e8(unaff_r4 + 0x1ee,unaff_r4 + 0x196,in_stack_00000008);
      }
      else if (uVar1 < 0xc139822a) {
        if (uVar1 == 0xb5693012) goto LAB_0c70c3a0;
        if (uVar1 == unaff_r8) {
          in_r3 = 0x61517b24;
        }
        else {
          in_r3 = uVar1;
          if (uVar1 == 0xb3b972a6) {
            in_r3 = 0x4fda5b7a;
          }
        }
      }
      else {
        if (uVar1 == 0xc67f2712) {
          in_r3 = 0xdd0de320;
          goto LAB_0c70c2be;
        }
        in_r3 = uVar1;
        if (uVar1 == unaff_r10) {
          uVar1 = lvx_notification_remove_message(8);
          uVar2 = 0x3d0f7552;
          in_r3 = 0xfa0a068c;
          bVar3 = (uVar1 & 1) == 0;
          goto LAB_0c70c49a;
        }
      }
      goto LAB_0c70c278;
    }
    in_stack_00000000._3_1_ = FUN_0c70c0e8(unaff_r4 + 0x1ee,unaff_r4 + 0x196,in_stack_00000008);
    in_stack_00000000._3_1_ = in_stack_00000000._3_1_ & 1;
    in_r3 = 0xe9d9d247;
  } while( true );
}


