// FUN_0c70c256 @ 0xc70c256  (thumb)

undefined4 FUN_0c70c256(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  byte bStack_35;
  byte bStack_34;
  byte bStack_33;
  byte bStack_32;
  char cStack_31;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  uVar5 = 0;
  cStack_31 = '\0';
  uVar4 = param_4;
LAB_0c70c278:
  do {
    while (uVar2 = uVar4, uVar2 == 0x90760bea) {
      *(undefined1 *)(param_1 + 0x101) = 0;
      *(undefined1 *)(param_1 + 0x100) = 0x40;
      *(undefined1 *)(param_1 + 0x102) = 0;
      *(undefined1 *)(param_1 + 0x103) = 0;
      uVar2 = FUN_0c70b350(0xb,param_1 + 0xc0,param_1 + 0x100);
      uVar4 = 0xff251349;
      if ((uVar2 & 1) != 0) {
        uVar4 = 0xda109428;
      }
    }
    uVar4 = uVar2;
    if (uVar2 < 0x90760beb) {
      if (uVar2 != 0x509d41aa) {
        if (uVar2 < 0x509d41ab) {
          if (uVar2 == 0x346339c8) {
            uVar3 = 0xfa0a068c;
            bVar6 = (bStack_32 & 1) == 0;
            uVar4 = 0xb5693012;
            goto LAB_0c70c49a;
          }
          if (uVar2 < 0x346339c9) {
            if (uVar2 == 0x191228ac) {
              FUN_0c70b170(9,param_1 + 0x10c);
            }
            else {
              if (uVar2 < 0x191228ad) {
                if (uVar2 == 0xeae586c) {
                  *(undefined1 *)(param_1 + 0x99) = 0;
                  *(undefined1 *)(param_1 + 0x98) = 0x20;
                  *(undefined1 *)(param_1 + 0x9a) = 0;
                  *(undefined1 *)(param_1 + 0x9b) = 0;
                  FUN_0c70b350(6,param_1 + 0x78,param_1 + 0x98);
LAB_0c70c3e6:
                  uVar4 = 0xfc15e4b9;
                }
                else {
                  if (uVar2 == 0x1093ff08) {
                    uVar4 = 0x9813d25a;
                    goto LAB_0c70c2be;
                  }
                  if (uVar2 == 0x901e000) {
                    uVar4 = 0xc67f2712;
                  }
                }
                goto LAB_0c70c278;
              }
              if (uVar2 != 0x1aac71c9) {
                if (uVar2 == 0x217cd726) {
                  *(undefined1 *)(param_1 + 0x74) = 0x48;
                  *(undefined1 *)(param_1 + 0x75) = 0;
                  *(undefined1 *)(param_1 + 0x76) = 0;
                  *(undefined1 *)(param_1 + 0x77) = 0;
                  FUN_0c70b350(4,param_1 + 0x2c,param_1 + 0x74);
                  goto LAB_0c70c316;
                }
                goto LAB_0c70c278;
              }
            }
            uVar5 = 1;
            uVar4 = 0x8a21f5cd;
            goto LAB_0c70c278;
          }
          if (uVar2 == 0x409f2fab) goto LAB_0c70c3a0;
          if (uVar2 < 0x409f2fac) {
            if (uVar2 == 0x395cc3c7) {
              *(undefined1 *)(param_1 + 0xbd) = 0;
              *(undefined1 *)(param_1 + 0xbe) = 0;
              *(undefined1 *)(param_1 + 0xbf) = 0;
              *(undefined1 *)(param_1 + 0xbc) = 0x20;
              uVar4 = FUN_0c70b350(7,param_1 + 0x9c,param_1 + 0xbc);
              if ((uVar4 & 1) == 0) {
                uVar4 = 0x409f2fab;
              }
              else {
                uVar4 = 0x509d41aa;
              }
            }
            else if (uVar2 == 0x3d0f7552) {
LAB_0c70c4d2:
              uVar4 = 0x78eadf0c;
            }
            else if (uVar2 == 0x390e821f) {
              auStack_2c[0] = 0x82;
              uVar2 = FUN_0c70b350(3,param_1 + 0x110,auStack_2c);
              uVar4 = 0xae2420fd;
              if ((uVar2 & 1) == 0) {
                uVar4 = 0xbec9c16a;
              }
            }
            goto LAB_0c70c278;
          }
          if (uVar2 == 0x4fda5b7a) {
            uVar4 = 0xb09302e2;
          }
          else {
            if (uVar2 != 0x503ee36a) goto LAB_0c70c278;
            uVar4 = 0x4fda5b7a;
          }
        }
        else {
          if (uVar2 == 0x61517b24) {
            uVar4 = 0x5a7017e8;
            goto LAB_0c70c2be;
          }
          if (0x61517b24 < uVar2) {
            if (uVar2 == 0x78eadf0c) {
              bVar1 = FUN_0c70b2ec(8,&cStack_31);
              bStack_32 = bVar1 & 1;
              uVar4 = 0x346339c8;
            }
            else if (uVar2 < 0x78eadf0d) {
              if (uVar2 == 0x6fb329ec) goto LAB_0c70c3a0;
              if (uVar2 == 0x73c585cd) goto LAB_0c70c3e6;
            }
            else {
              if (uVar2 == 0x8a21f5cd) {
                return uVar5;
              }
              if (uVar2 == 0x8eab1f22) {
                uVar2 = FUN_0c70b1d4(10,param_1 + 0x104);
                uVar3 = 0x60bc9c21;
                uVar4 = 0xb3b972a6;
                bVar6 = (uVar2 & 1) == 0;
                goto LAB_0c70c49a;
              }
            }
            goto LAB_0c70c278;
          }
          if (uVar2 == 0x5a7017e8) {
LAB_0c70c448:
            uVar4 = 0x8a21f5cd;
            goto LAB_0c70c278;
          }
          if (0x5a7017e8 < uVar2) {
            if (uVar2 == 0x5ca79262) {
              uVar4 = 0xc67f2712;
              goto LAB_0c70c2be;
            }
            if (uVar2 == 0x60bc9c21) {
              uVar2 = FUN_0c70b170(9,param_1 + 0x10c);
              uVar3 = 0xe0c8f93b;
              uVar4 = 0xd6794a0d;
              bVar6 = (uVar2 & 1) == 0;
              goto LAB_0c70c49a;
            }
            goto LAB_0c70c278;
          }
          if (uVar2 != 0x55d4d7be) {
            if (uVar2 != 0x5a062caa) {
              uVar3 = 0x55bc9bd9;
              goto LAB_0c70c39a;
            }
            *(undefined1 *)(param_1 + 0x29) = 0;
            *(undefined1 *)(param_1 + 0x28) = 0x20;
            *(undefined1 *)(param_1 + 0x2a) = 0;
            *(undefined1 *)(param_1 + 0x2b) = 0;
            uVar2 = FUN_0c70b350(5,param_1 + 8,param_1 + 0x28);
            uVar3 = 0xaf84a3d4;
            uVar4 = 0xe2243a55;
            bVar6 = (uVar2 & 1) == 0;
            goto LAB_0c70c49a;
          }
          uVar4 = 0x61517b24;
        }
LAB_0c70c2be:
        uVar5 = 0;
        goto LAB_0c70c278;
      }
      uVar2 = lvx_notification_remove_message(0xb);
      uVar4 = 0x8eab1f22;
      if ((uVar2 & 1) != 0) {
        uVar4 = 0x90760bea;
      }
      goto LAB_0c70c278;
    }
    if (uVar2 == 0xd6794a0d) goto LAB_0c70c3a0;
    if (0xd6794a0d < uVar2) {
      if (uVar2 == 0xe498b927) {
        uVar3 = 0x395cc3c7;
        bVar6 = (bStack_34 & 1) == 0;
        uVar4 = 0x6fb329ec;
LAB_0c70c49a:
        if (!bVar6) {
          uVar4 = uVar3;
        }
        goto LAB_0c70c278;
      }
      if (uVar2 < 0xe498b928) {
        if (uVar2 == 0xe0c8f93b) {
          uStack_30 = 0x40;
          uVar2 = FUN_0c70b350(2,param_1 + 0x196,&uStack_30);
          uVar3 = 0x390e821f;
          uVar4 = 0x55bc9bd9;
          bVar6 = (uVar2 & 1) == 0;
          goto LAB_0c70c49a;
        }
        if (uVar2 < 0xe0c8f93c) {
          if (uVar2 == 0xda109428) {
            uVar4 = 0x8eab1f22;
          }
          else {
            if (uVar2 == 0xdd0de320) goto LAB_0c70c448;
            if (uVar2 == 0xd9aa507c) {
              FUN_0c70b2ec(8,&cStack_31);
              goto LAB_0c70c4d2;
            }
          }
          goto LAB_0c70c278;
        }
        if (uVar2 != 0xe2243a55) {
          if (uVar2 == 0xe3c77dcc) {
            uVar4 = 0x1093ff08;
            goto LAB_0c70c2be;
          }
          goto LAB_0c70c278;
        }
      }
      else {
        if (uVar2 == 0xfa0a068c) {
          *(int *)(param_1 + 4) = (int)cStack_31;
          uVar4 = 0x5a062caa;
          if (cStack_31 != 5) {
            uVar4 = 0x191228ac;
          }
          goto LAB_0c70c278;
        }
        if (uVar2 < 0xfa0a068d) {
          if (uVar2 == 0xe9d9d247) {
            uVar3 = 0x1aac71c9;
            bVar6 = (bStack_35 & 1) == 0;
            uVar4 = 0xf6bd929f;
            goto LAB_0c70c49a;
          }
          if (uVar2 == 0xf6bd929f) {
            uVar4 = 0x1093ff08;
          }
          goto LAB_0c70c278;
        }
        if (uVar2 == 0xfc15e4b9) {
          *(undefined1 *)(param_1 + 0x98) = 0x20;
          *(undefined1 *)(param_1 + 0x99) = 0;
          *(undefined1 *)(param_1 + 0x9a) = 0;
          *(undefined1 *)(param_1 + 0x9b) = 0;
          bVar1 = FUN_0c70b350(6,param_1 + 0x78,param_1 + 0x98);
          bStack_34 = bVar1 & 1;
          uVar4 = 0xe498b927;
          goto LAB_0c70c278;
        }
        uVar3 = 0xff251349;
LAB_0c70c39a:
        if (uVar2 != uVar3) goto LAB_0c70c278;
      }
LAB_0c70c3a0:
      uVar4 = 0x8a21f5cd;
      goto LAB_0c70c2be;
    }
    if (uVar2 != 0xb130f68f) {
      uVar4 = 0xb130f68f;
      if (uVar2 < 0xb130f690) {
        if (uVar2 != 0xae2420fd) {
          if (uVar2 < 0xae2420fe) {
            if (uVar2 == 0xa5588b84) {
              uVar3 = 0x73c585cd;
              bVar6 = (bStack_33 & 1) == 0;
              uVar4 = 0x901e000;
              goto LAB_0c70c49a;
            }
            if (uVar2 == 0xac21be2e) {
              *(undefined1 *)(param_1 + 0x75) = 0;
              *(undefined1 *)(param_1 + 0x74) = 0x48;
              *(undefined1 *)(param_1 + 0x76) = 0;
              *(undefined1 *)(param_1 + 0x77) = 0;
              bVar1 = FUN_0c70b350(4,param_1 + 0x2c,param_1 + 0x74);
              bStack_33 = bVar1 & 1;
              uVar4 = 0xa5588b84;
              goto LAB_0c70c278;
            }
            bVar6 = uVar2 == 0x9813d25a;
          }
          else {
            if (uVar2 == 0xaf84a3d4) {
LAB_0c70c316:
              uVar4 = 0xac21be2e;
              goto LAB_0c70c278;
            }
            bVar6 = uVar2 == 0xb09302e2;
          }
          uVar4 = uVar2;
          if (bVar6) goto LAB_0c70c448;
        }
      }
      else if (uVar2 == 0xc1398229) {
        FUN_0c70c0e8(param_1 + 0x1ee,param_1 + 0x196,uStack_30);
      }
      else if (uVar2 < 0xc139822a) {
        if (uVar2 == 0xb5693012) goto LAB_0c70c3a0;
        if (uVar2 == 0xbec9c16a) {
          uVar4 = 0x61517b24;
        }
        else {
          uVar4 = uVar2;
          if (uVar2 == 0xb3b972a6) {
            uVar4 = 0x4fda5b7a;
          }
        }
      }
      else {
        if (uVar2 == 0xc67f2712) {
          uVar4 = 0xdd0de320;
          goto LAB_0c70c2be;
        }
        uVar4 = uVar2;
        if (uVar2 == param_4) {
          uVar2 = lvx_notification_remove_message(8);
          uVar3 = 0x3d0f7552;
          uVar4 = 0xfa0a068c;
          bVar6 = (uVar2 & 1) == 0;
          goto LAB_0c70c49a;
        }
      }
      goto LAB_0c70c278;
    }
    bVar1 = FUN_0c70c0e8(param_1 + 0x1ee,param_1 + 0x196,uStack_30);
    bStack_35 = bVar1 & 1;
    uVar4 = 0xe9d9d247;
  } while( true );
}


