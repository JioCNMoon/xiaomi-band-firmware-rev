// FUN_0c70b87c @ 0xc70b87c  (thumb)

byte FUN_0c70b87c(uint param_1,uint param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *unaff_r4;
  int *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  byte *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  uint in_r12;
  bool bVar10;
  undefined8 uVar11;
  
code_r0x0c70b87c:
  if (param_4 != param_3 - 0x1d8U) goto LAB_0c70b7cc;
LAB_0c70b884:
  param_4 = 0xada432ab;
FUN_0c70b7c4:
  param_2 = 0xc165abd4;
  param_1 = 0x971737a2;
  in_r12 = 0x9edd217d;
LAB_0c70b7cc:
  if (param_4 == 0x73ae1768) {
LAB_0c70bed4:
    param_4 = 0xafac0b1;
    goto FUN_0c70b7c4;
  }
  if (param_4 < 0x73ae1769) {
    if (param_4 == 0x386a3740) {
      iVar6 = *unaff_r5;
      uVar2 = *(undefined4 *)(iVar6 + 4);
      uVar3 = *(undefined4 *)(iVar6 + 8);
      *(int *)(unaff_r7 + 4) = iVar6;
      uVar11 = FUN_0c6f7fe4(uVar2,uVar3);
      *(undefined8 *)(*(int *)(unaff_r7 + 4) + 4) = uVar11;
      param_4 = 0x3690ff33;
      goto FUN_0c70b7c4;
    }
    if (param_4 < 0x386a3741) {
      if (param_4 == 0x2304be48) {
        bVar10 = ((*(byte *)(unaff_r7 + 0x1f) | *(byte *)(unaff_r7 + 0x1e)) & 1) == 0;
        uVar4 = 0x88fc9914;
        param_4 = 0xda940239;
      }
      else {
        if (param_4 < 0x2304be49) {
          if (param_4 != 0x15e2d4c3) {
            if (param_4 < 0x15e2d4c4) {
              if (param_4 == 0x10b52b59) {
                iVar6 = *unaff_r4;
                *unaff_r4 = iVar6 + 4;
                *(undefined4 *)(*unaff_r5 + 0x2c) = *(undefined4 *)(iVar6 + 4);
                goto LAB_0c70bee4;
              }
              if (param_4 == 0x13de8ab0) {
                uVar2 = *(undefined4 *)(*unaff_r5 + 0x1c);
                *(int *)(unaff_r7 + 4) = *unaff_r5;
                uVar2 = FUN_0c6f7fe8(uVar2);
                *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x1c) = uVar2;
                param_4 = 0x38a7d534;
                goto FUN_0c70b7c4;
              }
              if (param_4 == 0xafac0b1) {
                iVar6 = *unaff_r4;
                *unaff_r4 = iVar6 + 8;
                *(undefined4 *)(*unaff_r5 + 0x28) = *(undefined4 *)(iVar6 + 8);
                *(byte *)(unaff_r7 + 0x1b) = *unaff_r6 & 1;
                param_4 = 0x686116a4;
                goto FUN_0c70b7c4;
              }
              goto LAB_0c70b7cc;
            }
            if (param_4 == 0x20cb5d99) {
              iVar6 = *unaff_r4;
              *unaff_r4 = iVar6 + 8;
              *(undefined4 *)(*unaff_r5 + 0x28) = *(undefined4 *)(iVar6 + 8);
              goto LAB_0c70bed4;
            }
            if (param_4 == 0x22350fbb) goto LAB_0c70ba72;
            if (param_4 != 0x1e855b76) goto LAB_0c70b7cc;
            *unaff_r8 = 0x80;
          }
          param_4 = 0x9edd217d;
          goto FUN_0c70b7c4;
        }
        if (param_4 == 0x318647ec) {
          iVar6 = *unaff_r4;
          *unaff_r4 = iVar6 + 4;
          *(undefined4 *)(*unaff_r5 + 0x18) = *(undefined4 *)(iVar6 + 4);
          uVar4 = 0x971737a2;
          bVar10 = (*unaff_r6 & 1) == 0;
          param_4 = 0x70f818f4;
        }
        else {
          if (param_4 < 0x318647ed) {
            if (param_4 == 0x2ab830e9) {
              FUN_0c4227b0(0x2cd91342);
              *unaff_r9 = 0;
LAB_0c70beb2:
              param_4 = 0xef316e31;
              goto FUN_0c70b7c4;
            }
            if (param_4 == 0x2c5d4070) {
              return *(byte *)(unaff_r7 + 0x18) & 1;
            }
            param_3 = 0x2715c070;
            goto code_r0x0c70b87c;
          }
          if (param_4 == 0x32ad751e) goto LAB_0c70b824;
          if (param_4 != 0x3690ff33) goto LAB_0c70b7cc;
          iVar6 = *unaff_r4;
          *unaff_r4 = iVar6 + 8;
          *(undefined4 *)(*unaff_r5 + 0xc) = *(undefined4 *)(iVar6 + 8);
          uVar4 = 0xdfcd56c9;
          bVar10 = (*unaff_r6 & 1) == 0;
          param_4 = 0xd62f502e;
        }
      }
    }
    else {
      uVar4 = 0x50691972;
      if (param_4 == 0x50691972) {
LAB_0c70bee4:
        param_4 = 0xd5eee4ad;
        goto FUN_0c70b7c4;
      }
      if (param_4 < 0x50691973) {
        if (param_4 == 0x4098243a) {
LAB_0c70b824:
          param_4 = 0xfec8a8fe;
          goto FUN_0c70b7c4;
        }
        if (0x4098243a < param_4) {
          if (param_4 == 0x4223e63a) {
            iVar6 = *unaff_r5;
            uVar2 = *(undefined4 *)(iVar6 + 0x20);
            uVar3 = *(undefined4 *)(iVar6 + 0x24);
            *(int *)(unaff_r7 + 4) = iVar6;
            uVar11 = FUN_0c6f7fe4(uVar2,uVar3);
            *(undefined8 *)(*(int *)(unaff_r7 + 4) + 0x20) = uVar11;
            param_4 = 0x73ae1768;
            goto FUN_0c70b7c4;
          }
          if (param_4 == 0x4923b2b5) {
            uVar2 = *(undefined4 *)(*unaff_r5 + 0xc);
            *(int *)(unaff_r7 + 4) = *unaff_r5;
            uVar2 = FUN_0c6f7fe8(uVar2);
            *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0xc) = uVar2;
LAB_0c70b934:
            param_4 = 0xbb0df777;
            goto FUN_0c70b7c4;
          }
          goto LAB_0c70b7cc;
        }
        if (param_4 != 0x39fa8ad1) {
          if (param_4 == 0x4096b670) goto LAB_0c70beb2;
          if (param_4 == 0x38a7d534) {
            iVar6 = *unaff_r4;
            *unaff_r4 = iVar6 + 4;
            uVar2 = *(undefined4 *)(iVar6 + 4);
            iVar7 = *unaff_r5;
            *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(iVar6 + 8);
            *(undefined4 *)(iVar7 + 0x20) = uVar2;
            bVar1 = *unaff_r6;
            uVar4 = 0x73ae1768;
            param_4 = 0x4223e63a;
LAB_0c70b906:
            if ((bVar1 & 1) == 0) {
              param_4 = uVar4;
            }
            goto FUN_0c70b7c4;
          }
          goto LAB_0c70b7cc;
        }
        uVar4 = 0x2715be98;
        bVar10 = (*(byte *)(unaff_r7 + 0x1c) & 1) == 0;
        param_4 = 0xc165abd4;
      }
      else {
        if (param_4 == 0x6d272c64) {
          param_4 = 0xc165abd4;
          goto FUN_0c70b7c4;
        }
        if (param_4 < 0x6d272c65) {
          if (param_4 == 0x686116a4) {
            bVar1 = *(byte *)(unaff_r7 + 0x1b);
            param_4 = 0x9ea9a46c;
            goto LAB_0c70b906;
          }
          if (param_4 == 0x6bc54dde) {
            iVar7 = *unaff_r5;
            iVar6 = *unaff_r4;
            *(uint *)(iVar7 + 0xb0) = *unaff_r8;
            *(int *)(unaff_r7 + 4) = iVar7;
            func_0x0c4c8db0(iVar7 + 0x30,iVar6);
            bVar1 = FUN_0c70b628(*(undefined4 *)(unaff_r7 + 4));
            *unaff_r9 = bVar1 & 1;
LAB_0c70b9d8:
            param_4 = 0x4098243a;
            goto FUN_0c70b7c4;
          }
          if (param_4 != 0x5636ddc0) goto LAB_0c70b7cc;
          uVar4 = 0xd8ae8747;
          bVar10 = (*(byte *)(unaff_r7 + 0x1a) & 1) == 0;
          param_4 = 0x22350fbb;
        }
        else {
          if (param_4 != 0x70f818f4) {
            if (param_4 == 0x722f146e) {
              param_4 = 0x6bc54dde;
              goto FUN_0c70b7c4;
            }
            goto LAB_0c70b7cc;
          }
          iVar6 = *unaff_r4;
          *unaff_r4 = iVar6 + 4;
          *(undefined4 *)(*unaff_r5 + 0x1c) = *(undefined4 *)(iVar6 + 4);
          uVar4 = 0x13de8ab0;
          bVar10 = (*unaff_r6 & 1) == 0;
          param_4 = 0x38a7d534;
        }
      }
    }
  }
  else {
    if (param_4 == 0xada432ab) {
      uVar2 = *(undefined4 *)(*unaff_r5 + 0x10);
      *(int *)(unaff_r7 + 4) = *unaff_r5;
      uVar2 = FUN_0c6f7fe8(uVar2);
      *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x10) = uVar2;
      param_4 = 0x6d272c64;
      goto FUN_0c70b7c4;
    }
    if (param_4 < 0xada432ac) {
      if (param_4 == param_1) {
        uVar2 = *(undefined4 *)(*unaff_r5 + 0x18);
        *(int *)(unaff_r7 + 4) = *unaff_r5;
        uVar2 = FUN_0c6f7fe8(uVar2);
        *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x18) = uVar2;
        param_4 = 0x70f818f4;
        goto FUN_0c70b7c4;
      }
      if (param_1 < param_4) {
        if (param_4 == in_r12) {
          *unaff_r8 = 0x80;
          param_4 = 0x722f146e;
          goto FUN_0c70b7c4;
        }
        if (param_4 <= in_r12) {
          if (param_4 == 0x9a04ceb0) {
            iVar6 = *unaff_r4;
            *unaff_r4 = iVar6 + 4;
            uVar2 = *(undefined4 *)(iVar6 + 4);
            iVar7 = *unaff_r5;
            *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar6 + 8);
            *(undefined4 *)(iVar7 + 4) = uVar2;
            uVar4 = 0x386a3740;
            bVar10 = (*unaff_r6 & 1) == 0;
            param_4 = 0x3690ff33;
            goto LAB_0c70bc1c;
          }
          if (param_4 == 0x9ea9a46c) {
            uVar2 = *(undefined4 *)(*unaff_r5 + 0x28);
            *(int *)(unaff_r7 + 4) = *unaff_r5;
            uVar2 = FUN_0c6f7fe8(uVar2);
            *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x28) = uVar2;
            param_4 = 0x50691972;
            goto FUN_0c70b7c4;
          }
          if (param_4 == 0x98f61a62) {
            iVar7 = *unaff_r4;
            iVar6 = *unaff_r11;
            iVar9 = *unaff_r10;
            *unaff_r4 = iVar7 + 4;
            *unaff_r8 = (iVar9 + iVar6) - (iVar7 + 4);
LAB_0c70ba72:
            param_4 = 0xfcbc5dd1;
            goto FUN_0c70b7c4;
          }
          goto LAB_0c70b7cc;
        }
        if (param_4 != 0x9eec8f70) {
          if (param_4 == 0xa557159b) {
            uVar2 = *(undefined4 *)(*unaff_r5 + 0x10);
            *(int *)(unaff_r7 + 4) = *unaff_r5;
            uVar2 = FUN_0c6f7fe8(uVar2);
            *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x10) = uVar2;
            goto LAB_0c70b884;
          }
          goto LAB_0c70b7cc;
        }
        uVar4 = 0x15e2d4c3;
        bVar10 = (*(byte *)(unaff_r7 + 0x19) & 1) == 0;
        param_4 = 0x6bc54dde;
      }
      else {
        if (param_4 == 0x7cef3b85) {
          param_4 = 0xd62f502e;
          goto FUN_0c70b7c4;
        }
        if (0x7cef3b85 < param_4) {
          if (param_4 == 0x8530b091) {
            iVar6 = *unaff_r4;
            *unaff_r4 = iVar6 + 4;
            *(undefined4 *)(*unaff_r5 + 0x10) = *(undefined4 *)(iVar6 + 4);
            *(byte *)(unaff_r7 + 0x1c) = *unaff_r6 & 1;
            param_4 = 0x39fa8ad1;
            goto FUN_0c70b7c4;
          }
          if (param_4 == 0x88fc9914) {
            unaff_r9 = (byte *)((int)register0x00000054 + -8);
            unaff_r5 = (int *)((int)register0x00000054 + -0x10);
            unaff_r10 = (int *)((int)register0x00000054 + -0x18);
            unaff_r11 = (int *)((int)register0x00000054 + -0x20);
            unaff_r6 = (byte *)((int)register0x00000054 + -0x28);
            unaff_r4 = (int *)((int)register0x00000054 + -0x30);
            *(undefined4 *)((int)register0x00000054 + -0x10) = *(undefined4 *)(unaff_r7 + 0x10);
            *(undefined4 *)((int)register0x00000054 + -0x18) = *(undefined4 *)(unaff_r7 + 0xc);
            unaff_r8 = (uint *)((int)register0x00000054 + -0x38);
            *(undefined4 *)((int)register0x00000054 + -0x20) = *(undefined4 *)(unaff_r7 + 0x14);
            *(char *)((int)register0x00000054 + -0x28) = (char)*(undefined4 *)(unaff_r7 + 8);
            *(undefined4 *)((int)register0x00000054 + -0x40) = 0x31;
            uVar8 = *(uint *)(unaff_r7 + 0x14);
            uVar4 = uVar8;
            if (0x30 < uVar8) {
              uVar4 = 0;
            }
            uVar5 = (undefined1)uVar4;
            if (uVar8 < 0x31) {
              uVar5 = 1;
            }
            *(undefined1 *)(unaff_r7 + 0x1d) = uVar5;
            param_4 = 0x7cbea4ee;
            register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
            goto FUN_0c70b7c4;
          }
          goto LAB_0c70b7cc;
        }
        if (param_4 == 0x76128b62) {
          iVar6 = *unaff_r4;
          *unaff_r4 = iVar6 + 4;
          *(undefined4 *)(*unaff_r5 + 0x10) = *(undefined4 *)(iVar6 + 4);
          goto LAB_0c70bec2;
        }
        if (param_4 != 0x7cbea4ee) {
          if (param_4 == 0x74a9af7c) goto LAB_0c70b9d8;
          goto LAB_0c70b7cc;
        }
        uVar4 = 0x4096b670;
        bVar10 = (*(byte *)(unaff_r7 + 0x1d) & 1) == 0;
        param_4 = 0xc3ba0803;
      }
    }
    else {
      if (param_4 == 0xd62f502e) {
LAB_0c70bec2:
        param_4 = 0x8530b091;
        goto FUN_0c70b7c4;
      }
      if (0xd62f502e < param_4) {
        if (param_4 == 0xef316e31) {
          FUN_0c4227b0(0x2cd91342);
          *unaff_r9 = 0;
          param_4 = 0x74a9af7c;
          goto FUN_0c70b7c4;
        }
        if (0xef316e31 < param_4) {
          if (param_4 == 0xfcbc5dd1) {
            iVar7 = *unaff_r4;
            iVar6 = *unaff_r10;
            iVar9 = *unaff_r11;
            *unaff_r4 = iVar7 + 4;
            uVar8 = (iVar9 + iVar6) - (iVar7 + 4);
            *unaff_r8 = uVar8;
            uVar4 = uVar8;
            if (uVar8 < 0x81) {
              uVar4 = 0;
            }
            uVar5 = (undefined1)uVar4;
            if (0x80 < uVar8) {
              uVar5 = 1;
            }
            *(undefined1 *)(unaff_r7 + 0x19) = uVar5;
            param_4 = 0x9eec8f70;
            goto FUN_0c70b7c4;
          }
          if (param_4 == 0xfec8a8fe) {
            *(byte *)(unaff_r7 + 0x18) = *unaff_r9 & 1;
            param_4 = 0x2c5d4070;
            goto FUN_0c70b7c4;
          }
          goto LAB_0c70b7cc;
        }
        if (param_4 == 0xda940239) {
          *(undefined4 *)((int)register0x00000054 + -0x10) = *(undefined4 *)(unaff_r7 + 0x10);
          *(undefined4 *)((int)register0x00000054 + -0x18) = *(undefined4 *)(unaff_r7 + 0xc);
          *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)(unaff_r7 + 0x14);
          *(char *)((int)register0x00000054 + -0x20) = (char)*(undefined4 *)(unaff_r7 + 8);
          *(undefined4 *)((int)register0x00000054 + -0x28) = 0x31;
          param_4 = 0x88fc9914;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
          goto FUN_0c70b7c4;
        }
        if (param_4 == 0xdfcd56c9) goto LAB_0c70b934;
        if (param_4 == 0xd8ae8747) goto code_r0x0c70bbde;
        goto LAB_0c70b7cc;
      }
      uVar4 = 0xca4288bf;
      if (param_4 == 0xca4288bf) {
        uVar2 = *(undefined4 *)(*unaff_r5 + 0x14);
        *(int *)(unaff_r7 + 4) = *unaff_r5;
        uVar2 = FUN_0c6f7fe8(uVar2);
        *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x14) = uVar2;
        param_4 = 0x318647ec;
        goto FUN_0c70b7c4;
      }
      if (0xca4288bf < param_4) {
        if (param_4 == 0xd098949a) {
          uVar2 = *(undefined4 *)*unaff_r5;
          *(undefined4 **)(unaff_r7 + 4) = (undefined4 *)*unaff_r5;
          uVar2 = FUN_0c6f7fe8(uVar2);
          **(undefined4 **)(unaff_r7 + 4) = uVar2;
          param_4 = 0x9a04ceb0;
          goto FUN_0c70b7c4;
        }
        if (param_4 == 0xd5eee4ad) {
          iVar6 = *unaff_r4;
          *unaff_r4 = iVar6 + 4;
          *(undefined4 *)(*unaff_r5 + 0x2c) = *(undefined4 *)(iVar6 + 4);
          *(byte *)(unaff_r7 + 0x1a) = *unaff_r6 & 1;
          param_4 = 0x5636ddc0;
          goto FUN_0c70b7c4;
        }
        goto LAB_0c70b7cc;
      }
      if (param_4 == param_2) {
        iVar6 = *unaff_r4;
        *unaff_r4 = iVar6 + 4;
        *(undefined4 *)(*unaff_r5 + 0x14) = *(undefined4 *)(iVar6 + 4);
        bVar10 = (*unaff_r6 & 1) == 0;
        param_4 = 0x318647ec;
        goto LAB_0c70bc1c;
      }
      if (param_4 != 0xc3ba0803) {
        if (param_4 == 0xbb0df777) {
          uVar2 = *(undefined4 *)(*unaff_r5 + 0xc);
          *(int *)(unaff_r7 + 4) = *unaff_r5;
          uVar2 = FUN_0c6f7fe8(uVar2);
          *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0xc) = uVar2;
          param_4 = 0x7cef3b85;
          goto FUN_0c70b7c4;
        }
        goto LAB_0c70b7cc;
      }
      uVar2 = *(undefined4 *)*unaff_r10;
      *unaff_r4 = *unaff_r10;
      *(undefined4 *)*unaff_r5 = uVar2;
      uVar4 = 0xd098949a;
      bVar10 = (*unaff_r6 & 1) == 0;
      param_4 = 0x9a04ceb0;
    }
  }
LAB_0c70bc1c:
  if (!bVar10) {
    param_4 = uVar4;
  }
  goto FUN_0c70b7c4;
code_r0x0c70bbde:
  uVar2 = *(undefined4 *)(*unaff_r5 + 0x2c);
  *(int *)(unaff_r7 + 4) = *unaff_r5;
  uVar2 = FUN_0c6f7fe8(uVar2);
  *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x2c) = uVar2;
  param_4 = 0x22350fbb;
  goto FUN_0c70b7c4;
}


