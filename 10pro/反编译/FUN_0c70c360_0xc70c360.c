// FUN_0c70c360 @ 0xc70c360  (thumb)

undefined4
FUN_0c70c360(uint param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r10;
  uint in_r12;
  uint in_lr;
  bool bVar4;
  
code_r0x0c70c360:
  if (param_4 != unaff_r6 + 0x7f0U) goto LAB_0c70c278;
  uVar3 = 0x4fda5b7a;
LAB_0c70c2be:
  unaff_r5 = 0;
LAB_0c70c26c:
  in_lr = 0xac21be2e;
  param_2 = 0x61517b24;
  param_1 = 0x8eab1f22;
  in_r12 = 0x6fb329ec;
  param_4 = uVar3;
LAB_0c70c278:
  if (param_4 == 0x90760bea) {
    *(undefined1 *)(unaff_r4 + 0x101) = 0;
    *(undefined1 *)(unaff_r4 + 0x100) = 0x40;
    *(undefined1 *)(unaff_r4 + 0x102) = 0;
    *(undefined1 *)(unaff_r4 + 0x103) = 0;
    uVar1 = FUN_0c70b350(0xb,unaff_r4 + 0xc0,unaff_r4 + 0x100);
    uVar3 = 0xff251349;
    if ((uVar1 & 1) != 0) {
      uVar3 = unaff_r7;
    }
    goto LAB_0c70c26c;
  }
  if (param_4 < 0x90760beb) {
    if (param_4 == 0x509d41aa) {
      uVar1 = lvx_notification_remove_message(0xb);
      uVar3 = 0x8eab1f22;
      if ((uVar1 & 1) != 0) {
        uVar3 = 0x90760bea;
      }
      goto LAB_0c70c26c;
    }
    if (param_4 < 0x509d41ab) {
      if (param_4 == 0x346339c8) {
        uVar1 = 0xfa0a068c;
        bVar4 = (param_6._2_1_ & 1) == 0;
        uVar3 = 0xb5693012;
        goto LAB_0c70c49a;
      }
      if (0x346339c8 < param_4) {
        if (param_4 == 0x409f2fab) goto LAB_0c70c3a0;
        if (0x409f2fab < param_4) {
          if (param_4 != 0x4fda5b7a) {
            unaff_r6 = 0x503edb7a;
            goto code_r0x0c70c360;
          }
          uVar3 = 0xb09302e2;
          goto LAB_0c70c2be;
        }
        if (param_4 == 0x395cc3c7) {
          *(undefined1 *)(unaff_r4 + 0xbd) = 0;
          *(undefined1 *)(unaff_r4 + 0xbe) = 0;
          *(undefined1 *)(unaff_r4 + 0xbf) = 0;
          *(undefined1 *)(unaff_r4 + 0xbc) = 0x20;
          uVar3 = FUN_0c70b350(7,unaff_r4 + 0x9c,unaff_r4 + 0xbc);
          if ((uVar3 & 1) == 0) {
            uVar3 = 0x409f2fab;
          }
          else {
            uVar3 = 0x509d41aa;
          }
          goto LAB_0c70c26c;
        }
        if (param_4 == 0x3d0f7552) {
LAB_0c70c4d2:
          uVar3 = 0x78eadf0c;
          goto LAB_0c70c26c;
        }
        if (param_4 == 0x390e821f) {
          param_8 = 0x82;
          uVar1 = FUN_0c70b350(3,unaff_r4 + 0x110,&param_8);
          uVar3 = 0xae2420fd;
          if ((uVar1 & 1) == 0) {
            uVar3 = unaff_r8;
          }
          goto LAB_0c70c26c;
        }
        goto LAB_0c70c278;
      }
      if (param_4 == 0x191228ac) {
        FUN_0c70b170(9,unaff_r4 + 0x10c);
LAB_0c70c61c:
        unaff_r5 = 1;
        uVar3 = 0x8a21f5cd;
        goto LAB_0c70c26c;
      }
      if (0x191228ac < param_4) {
        if (param_4 == 0x1aac71c9) goto LAB_0c70c61c;
        if (param_4 == 0x217cd726) {
          *(undefined1 *)(unaff_r4 + 0x74) = 0x48;
          *(undefined1 *)(unaff_r4 + 0x75) = 0;
          *(undefined1 *)(unaff_r4 + 0x76) = 0;
          *(undefined1 *)(unaff_r4 + 0x77) = 0;
          FUN_0c70b350(4,unaff_r4 + 0x2c,unaff_r4 + 0x74);
          goto LAB_0c70c316;
        }
        goto LAB_0c70c278;
      }
      if (param_4 == 0xeae586c) {
        *(undefined1 *)(unaff_r4 + 0x99) = 0;
        *(undefined1 *)(unaff_r4 + 0x98) = 0x20;
        *(undefined1 *)(unaff_r4 + 0x9a) = 0;
        *(undefined1 *)(unaff_r4 + 0x9b) = 0;
        FUN_0c70b350(6,unaff_r4 + 0x78,unaff_r4 + 0x98);
        goto LAB_0c70c3e6;
      }
      if (param_4 == 0x1093ff08) {
        uVar3 = 0x9813d25a;
        goto LAB_0c70c2be;
      }
      if (param_4 == 0x901e000) goto code_r0x0c70c2b8;
      goto LAB_0c70c278;
    }
    if (param_4 == param_2) {
      uVar3 = 0x5a7017e8;
      goto LAB_0c70c2be;
    }
    if (param_4 < param_2 || param_4 == param_2) {
      if (param_4 == 0x5a7017e8) goto LAB_0c70c448;
      if (param_4 < 0x5a7017e9) {
        if (param_4 != 0x55d4d7be) {
          if (param_4 != 0x5a062caa) {
            uVar3 = 0x55bc9bd9;
            goto LAB_0c70c39a;
          }
          *(undefined1 *)(unaff_r4 + 0x29) = 0;
          *(undefined1 *)(unaff_r4 + 0x28) = 0x20;
          *(undefined1 *)(unaff_r4 + 0x2a) = 0;
          *(undefined1 *)(unaff_r4 + 0x2b) = 0;
          uVar2 = FUN_0c70b350(5,unaff_r4 + 8,unaff_r4 + 0x28);
          uVar1 = 0xaf84a3d4;
          uVar3 = 0xe2243a55;
          bVar4 = (uVar2 & 1) == 0;
          goto LAB_0c70c49a;
        }
        uVar3 = 0x61517b24;
        goto LAB_0c70c2be;
      }
      if (param_4 == 0x5ca79262) {
        uVar3 = 0xc67f2712;
        goto LAB_0c70c2be;
      }
      if (param_4 != 0x60bc9c21) goto LAB_0c70c278;
      uVar2 = FUN_0c70b170(9,unaff_r4 + 0x10c);
      uVar1 = 0xe0c8f93b;
      uVar3 = 0xd6794a0d;
      bVar4 = (uVar2 & 1) == 0;
    }
    else {
      if (param_4 == 0x78eadf0c) {
        param_6._2_1_ = FUN_0c70b2ec(8,(int)&param_6 + 3);
        param_6._2_1_ = param_6._2_1_ & 1;
        uVar3 = 0x346339c8;
        goto LAB_0c70c26c;
      }
      if (param_4 < 0x78eadf0d) {
        if (param_4 == in_r12) goto LAB_0c70c3a0;
        if (param_4 == 0x73c585cd) {
LAB_0c70c3e6:
          uVar3 = 0xfc15e4b9;
          goto LAB_0c70c26c;
        }
        goto LAB_0c70c278;
      }
      if (param_4 == 0x8a21f5cd) {
        return unaff_r5;
      }
      if (param_4 != param_1) goto LAB_0c70c278;
      uVar2 = FUN_0c70b1d4(10,unaff_r4 + 0x104);
      uVar1 = 0x60bc9c21;
      uVar3 = 0xb3b972a6;
      bVar4 = (uVar2 & 1) == 0;
    }
  }
  else {
    if (param_4 == 0xd6794a0d) goto LAB_0c70c3a0;
    if (param_4 < 0xd6794a0e) {
      if (param_4 == 0xb130f68f) {
        param_5._3_1_ = FUN_0c70c0e8(unaff_r4 + 0x1ee,unaff_r4 + 0x196,param_7);
        param_5._3_1_ = param_5._3_1_ & 1;
        uVar3 = 0xe9d9d247;
        goto LAB_0c70c26c;
      }
      uVar3 = 0xb130f68f;
      if (param_4 < 0xb130f690) {
        if (param_4 == 0xae2420fd) goto LAB_0c70c26c;
        if (param_4 < 0xae2420fe) {
          if (param_4 == 0xa5588b84) {
            uVar1 = 0x73c585cd;
            bVar4 = (param_6._1_1_ & 1) == 0;
            uVar3 = 0x901e000;
            goto LAB_0c70c49a;
          }
          if (param_4 == in_lr) {
            *(undefined1 *)(unaff_r4 + 0x75) = 0;
            *(undefined1 *)(unaff_r4 + 0x74) = 0x48;
            *(undefined1 *)(unaff_r4 + 0x76) = 0;
            *(undefined1 *)(unaff_r4 + 0x77) = 0;
            param_6._1_1_ = FUN_0c70b350(4,unaff_r4 + 0x2c,unaff_r4 + 0x74);
            param_6._1_1_ = param_6._1_1_ & 1;
            uVar3 = 0xa5588b84;
            goto LAB_0c70c26c;
          }
          bVar4 = param_4 == 0x9813d25a;
        }
        else {
          if (param_4 == 0xaf84a3d4) {
LAB_0c70c316:
            uVar3 = 0xac21be2e;
            goto LAB_0c70c26c;
          }
          bVar4 = param_4 == 0xb09302e2;
        }
        if (bVar4) {
LAB_0c70c448:
          uVar3 = 0x8a21f5cd;
          goto LAB_0c70c26c;
        }
        goto LAB_0c70c278;
      }
      if (param_4 == 0xc1398229) {
        FUN_0c70c0e8(unaff_r4 + 0x1ee,unaff_r4 + 0x196,param_7);
        goto LAB_0c70c26c;
      }
      if (param_4 < 0xc139822a) {
        if (param_4 == 0xb5693012) goto LAB_0c70c3a0;
        if (param_4 == unaff_r8) {
          uVar3 = 0x61517b24;
          goto LAB_0c70c26c;
        }
        if (param_4 == 0xb3b972a6) {
          uVar3 = 0x4fda5b7a;
          goto LAB_0c70c26c;
        }
        goto LAB_0c70c278;
      }
      if (param_4 == 0xc67f2712) {
        uVar3 = 0xdd0de320;
        goto LAB_0c70c2be;
      }
      if (param_4 != unaff_r10) goto LAB_0c70c278;
      uVar2 = lvx_notification_remove_message(8);
      uVar1 = 0x3d0f7552;
      uVar3 = 0xfa0a068c;
      bVar4 = (uVar2 & 1) == 0;
    }
    else if (param_4 == 0xe498b927) {
      uVar1 = 0x395cc3c7;
      bVar4 = ((byte)param_6 & 1) == 0;
      uVar3 = 0x6fb329ec;
    }
    else if (param_4 < 0xe498b928) {
      if (param_4 != 0xe0c8f93b) {
        if (param_4 < 0xe0c8f93c) {
          if (param_4 == unaff_r7) {
            uVar3 = 0x8eab1f22;
            goto LAB_0c70c26c;
          }
          if (param_4 == 0xdd0de320) goto LAB_0c70c448;
          if (param_4 == 0xd9aa507c) {
            FUN_0c70b2ec(8,(int)&param_6 + 3);
            goto LAB_0c70c4d2;
          }
        }
        else {
          if (param_4 == 0xe2243a55) {
LAB_0c70c3a0:
            uVar3 = 0x8a21f5cd;
            goto LAB_0c70c2be;
          }
          if (param_4 == 0xe3c77dcc) {
            uVar3 = 0x1093ff08;
            goto LAB_0c70c2be;
          }
        }
        goto LAB_0c70c278;
      }
      param_7 = 0x40;
      uVar2 = FUN_0c70b350(2,unaff_r4 + 0x196,&param_7);
      uVar1 = 0x390e821f;
      uVar3 = 0x55bc9bd9;
      bVar4 = (uVar2 & 1) == 0;
    }
    else {
      if (param_4 == 0xfa0a068c) {
        *(int *)(unaff_r4 + 4) = (int)param_6._3_1_;
        uVar3 = 0x5a062caa;
        if (param_6._3_1_ != 5) {
          uVar3 = 0x191228ac;
        }
        goto LAB_0c70c26c;
      }
      if (0xfa0a068c < param_4) {
        if (param_4 == 0xfc15e4b9) {
          *(undefined1 *)(unaff_r4 + 0x98) = 0x20;
          *(undefined1 *)(unaff_r4 + 0x99) = 0;
          *(undefined1 *)(unaff_r4 + 0x9a) = 0;
          *(undefined1 *)(unaff_r4 + 0x9b) = 0;
          param_6._0_1_ = FUN_0c70b350(6,unaff_r4 + 0x78,unaff_r4 + 0x98);
          param_6._0_1_ = (byte)param_6 & 1;
          uVar3 = 0xe498b927;
          goto LAB_0c70c26c;
        }
        uVar3 = 0xff251349;
LAB_0c70c39a:
        if (param_4 == uVar3) goto LAB_0c70c3a0;
        goto LAB_0c70c278;
      }
      if (param_4 != 0xe9d9d247) {
        if (param_4 == 0xf6bd929f) {
          uVar3 = 0x1093ff08;
          goto LAB_0c70c26c;
        }
        goto LAB_0c70c278;
      }
      uVar1 = 0x1aac71c9;
      bVar4 = (param_5._3_1_ & 1) == 0;
      uVar3 = 0xf6bd929f;
    }
  }
LAB_0c70c49a:
  if (!bVar4) {
    uVar3 = uVar1;
  }
  goto LAB_0c70c26c;
code_r0x0c70c2b8:
  uVar3 = 0xc67f2712;
  goto LAB_0c70c26c;
}


