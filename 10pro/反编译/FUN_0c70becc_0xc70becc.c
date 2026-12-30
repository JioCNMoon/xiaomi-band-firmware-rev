// FUN_0c70becc @ 0xc70becc  (thumb)

byte FUN_0c70becc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *unaff_r4;
  int *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  byte *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar10;
  undefined8 uVar11;
  
code_r0x0c70becc:
  *unaff_r4 = param_3;
  *(undefined4 *)(*unaff_r5 + 0x28) = *(undefined4 *)(param_4 + 8);
LAB_0c70bed4:
  uVar7 = 0xafac0b1;
LAB_0c70b7cc:
  if (uVar7 == 0x73ae1768) goto LAB_0c70bed4;
  if (uVar7 < 0x73ae1769) {
    if (uVar7 == 0x386a3740) {
      iVar6 = *unaff_r5;
      uVar2 = *(undefined4 *)(iVar6 + 4);
      uVar3 = *(undefined4 *)(iVar6 + 8);
      *(int *)(unaff_r7 + 4) = iVar6;
      uVar11 = FUN_0c6f7fe4(uVar2,uVar3);
      *(undefined8 *)(*(int *)(unaff_r7 + 4) + 4) = uVar11;
      uVar7 = 0x3690ff33;
      goto LAB_0c70b7cc;
    }
    if (uVar7 < 0x386a3741) {
      if (uVar7 == 0x2304be48) {
        bVar10 = ((*(byte *)(unaff_r7 + 0x1f) | *(byte *)(unaff_r7 + 0x1e)) & 1) == 0;
        uVar4 = 0x88fc9914;
        uVar7 = 0xda940239;
      }
      else {
        if (uVar7 < 0x2304be49) {
          if (uVar7 != 0x15e2d4c3) {
            if (uVar7 < 0x15e2d4c4) {
              if (uVar7 == 0x10b52b59) {
                iVar6 = *unaff_r4;
                *unaff_r4 = iVar6 + 4;
                *(undefined4 *)(*unaff_r5 + 0x2c) = *(undefined4 *)(iVar6 + 4);
                goto LAB_0c70bee4;
              }
              if (uVar7 == 0x13de8ab0) {
                uVar2 = *(undefined4 *)(*unaff_r5 + 0x1c);
                *(int *)(unaff_r7 + 4) = *unaff_r5;
                uVar2 = FUN_0c6f7fe8(uVar2);
                *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x1c) = uVar2;
                uVar7 = 0x38a7d534;
              }
              else if (uVar7 == 0xafac0b1) {
                iVar6 = *unaff_r4;
                *unaff_r4 = iVar6 + 8;
                *(undefined4 *)(*unaff_r5 + 0x28) = *(undefined4 *)(iVar6 + 8);
                *(byte *)(unaff_r7 + 0x1b) = *unaff_r6 & 1;
                uVar7 = 0x686116a4;
              }
              goto LAB_0c70b7cc;
            }
            if (uVar7 == 0x20cb5d99) {
              param_4 = *unaff_r4;
              param_3 = param_4 + 8;
              goto code_r0x0c70becc;
            }
            if (uVar7 == 0x22350fbb) goto LAB_0c70ba72;
            if (uVar7 != 0x1e855b76) goto LAB_0c70b7cc;
            *unaff_r8 = 0x80;
          }
          uVar7 = 0x9edd217d;
          goto LAB_0c70b7cc;
        }
        if (uVar7 == 0x318647ec) {
          iVar6 = *unaff_r4;
          *unaff_r4 = iVar6 + 4;
          *(undefined4 *)(*unaff_r5 + 0x18) = *(undefined4 *)(iVar6 + 4);
          uVar4 = 0x971737a2;
          bVar10 = (*unaff_r6 & 1) == 0;
          uVar7 = 0x70f818f4;
        }
        else {
          if (uVar7 < 0x318647ed) {
            if (uVar7 == 0x2ab830e9) {
              FUN_0c4227b0(0x2cd91342);
              *unaff_r9 = 0;
LAB_0c70beb2:
              uVar7 = 0xef316e31;
            }
            else {
              if (uVar7 == 0x2c5d4070) {
                return *(byte *)(unaff_r7 + 0x18) & 1;
              }
              if (uVar7 == 0x2715be98) {
LAB_0c70b884:
                uVar7 = 0xada432ab;
              }
            }
            goto LAB_0c70b7cc;
          }
          if (uVar7 == 0x32ad751e) goto LAB_0c70b824;
          if (uVar7 != 0x3690ff33) goto LAB_0c70b7cc;
          iVar6 = *unaff_r4;
          *unaff_r4 = iVar6 + 8;
          *(undefined4 *)(*unaff_r5 + 0xc) = *(undefined4 *)(iVar6 + 8);
          uVar4 = 0xdfcd56c9;
          bVar10 = (*unaff_r6 & 1) == 0;
          uVar7 = 0xd62f502e;
        }
      }
    }
    else {
      uVar4 = 0x50691972;
      if (uVar7 == 0x50691972) {
LAB_0c70bee4:
        uVar7 = 0xd5eee4ad;
        goto LAB_0c70b7cc;
      }
      if (uVar7 < 0x50691973) {
        if (uVar7 == 0x4098243a) {
LAB_0c70b824:
          uVar7 = 0xfec8a8fe;
          goto LAB_0c70b7cc;
        }
        if (0x4098243a < uVar7) {
          if (uVar7 == 0x4223e63a) {
            iVar6 = *unaff_r5;
            uVar2 = *(undefined4 *)(iVar6 + 0x20);
            uVar3 = *(undefined4 *)(iVar6 + 0x24);
            *(int *)(unaff_r7 + 4) = iVar6;
            uVar11 = FUN_0c6f7fe4(uVar2,uVar3);
            *(undefined8 *)(*(int *)(unaff_r7 + 4) + 0x20) = uVar11;
            uVar7 = 0x73ae1768;
          }
          else if (uVar7 == 0x4923b2b5) {
            uVar2 = *(undefined4 *)(*unaff_r5 + 0xc);
            *(int *)(unaff_r7 + 4) = *unaff_r5;
            uVar2 = FUN_0c6f7fe8(uVar2);
            *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0xc) = uVar2;
            goto LAB_0c70b934;
          }
          goto LAB_0c70b7cc;
        }
        if (uVar7 != 0x39fa8ad1) {
          if (uVar7 == 0x4096b670) goto LAB_0c70beb2;
          if (uVar7 == 0x38a7d534) {
            iVar6 = *unaff_r4;
            *unaff_r4 = iVar6 + 4;
            uVar2 = *(undefined4 *)(iVar6 + 4);
            iVar8 = *unaff_r5;
            *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar6 + 8);
            *(undefined4 *)(iVar8 + 0x20) = uVar2;
            bVar1 = *unaff_r6;
            uVar4 = 0x73ae1768;
            uVar7 = 0x4223e63a;
LAB_0c70b906:
            if ((bVar1 & 1) == 0) {
              uVar7 = uVar4;
            }
          }
          goto LAB_0c70b7cc;
        }
        uVar4 = 0x2715be98;
        bVar10 = (*(byte *)(unaff_r7 + 0x1c) & 1) == 0;
        uVar7 = 0xc165abd4;
      }
      else {
        if (uVar7 == 0x6d272c64) {
          uVar7 = 0xc165abd4;
          goto LAB_0c70b7cc;
        }
        if (uVar7 < 0x6d272c65) {
          if (uVar7 == 0x686116a4) {
            bVar1 = *(byte *)(unaff_r7 + 0x1b);
            uVar7 = 0x9ea9a46c;
            goto LAB_0c70b906;
          }
          if (uVar7 == 0x6bc54dde) {
            iVar8 = *unaff_r5;
            iVar6 = *unaff_r4;
            *(uint *)(iVar8 + 0xb0) = *unaff_r8;
            *(int *)(unaff_r7 + 4) = iVar8;
            func_0x0c4c8db0(iVar8 + 0x30,iVar6);
            bVar1 = FUN_0c70b628(*(undefined4 *)(unaff_r7 + 4));
            *unaff_r9 = bVar1 & 1;
LAB_0c70b9d8:
            uVar7 = 0x4098243a;
            goto LAB_0c70b7cc;
          }
          if (uVar7 != 0x5636ddc0) goto LAB_0c70b7cc;
          uVar4 = 0xd8ae8747;
          bVar10 = (*(byte *)(unaff_r7 + 0x1a) & 1) == 0;
          uVar7 = 0x22350fbb;
        }
        else {
          if (uVar7 != 0x70f818f4) {
            if (uVar7 == 0x722f146e) {
              uVar7 = 0x6bc54dde;
            }
            goto LAB_0c70b7cc;
          }
          iVar6 = *unaff_r4;
          *unaff_r4 = iVar6 + 4;
          *(undefined4 *)(*unaff_r5 + 0x1c) = *(undefined4 *)(iVar6 + 4);
          uVar4 = 0x13de8ab0;
          bVar10 = (*unaff_r6 & 1) == 0;
          uVar7 = 0x38a7d534;
        }
      }
    }
  }
  else {
    if (uVar7 == 0xada432ab) {
      uVar2 = *(undefined4 *)(*unaff_r5 + 0x10);
      *(int *)(unaff_r7 + 4) = *unaff_r5;
      uVar2 = FUN_0c6f7fe8(uVar2);
      *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x10) = uVar2;
      uVar7 = 0x6d272c64;
      goto LAB_0c70b7cc;
    }
    if (uVar7 < 0xada432ac) {
      if (uVar7 == 0x971737a2) {
        uVar2 = *(undefined4 *)(*unaff_r5 + 0x18);
        *(int *)(unaff_r7 + 4) = *unaff_r5;
        uVar2 = FUN_0c6f7fe8(uVar2);
        *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x18) = uVar2;
        uVar7 = 0x70f818f4;
        goto LAB_0c70b7cc;
      }
      if (uVar7 < 0x971737a3) {
        if (uVar7 == 0x7cef3b85) {
          uVar7 = 0xd62f502e;
          goto LAB_0c70b7cc;
        }
        if (0x7cef3b85 < uVar7) {
          if (uVar7 == 0x8530b091) {
            iVar6 = *unaff_r4;
            *unaff_r4 = iVar6 + 4;
            *(undefined4 *)(*unaff_r5 + 0x10) = *(undefined4 *)(iVar6 + 4);
            *(byte *)(unaff_r7 + 0x1c) = *unaff_r6 & 1;
            uVar7 = 0x39fa8ad1;
          }
          else if (uVar7 == 0x88fc9914) {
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
            uVar4 = *(uint *)(unaff_r7 + 0x14);
            uVar7 = uVar4;
            if (0x30 < uVar4) {
              uVar7 = 0;
            }
            uVar5 = (undefined1)uVar7;
            if (uVar4 < 0x31) {
              uVar5 = 1;
            }
            *(undefined1 *)(unaff_r7 + 0x1d) = uVar5;
            register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
            uVar7 = 0x7cbea4ee;
          }
          goto LAB_0c70b7cc;
        }
        if (uVar7 == 0x76128b62) {
          iVar6 = *unaff_r4;
          *unaff_r4 = iVar6 + 4;
          *(undefined4 *)(*unaff_r5 + 0x10) = *(undefined4 *)(iVar6 + 4);
          goto LAB_0c70bec2;
        }
        if (uVar7 != 0x7cbea4ee) {
          if (uVar7 == 0x74a9af7c) goto LAB_0c70b9d8;
          goto LAB_0c70b7cc;
        }
        uVar4 = 0x4096b670;
        bVar10 = (*(byte *)(unaff_r7 + 0x1d) & 1) == 0;
        uVar7 = 0xc3ba0803;
      }
      else {
        if (uVar7 == 0x9edd217d) {
          *unaff_r8 = 0x80;
          uVar7 = 0x722f146e;
          goto LAB_0c70b7cc;
        }
        if (uVar7 < 0x9edd217e) {
          if (uVar7 == 0x9a04ceb0) {
            iVar6 = *unaff_r4;
            *unaff_r4 = iVar6 + 4;
            uVar2 = *(undefined4 *)(iVar6 + 4);
            iVar8 = *unaff_r5;
            *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar6 + 8);
            *(undefined4 *)(iVar8 + 4) = uVar2;
            uVar4 = 0x386a3740;
            bVar10 = (*unaff_r6 & 1) == 0;
            uVar7 = 0x3690ff33;
            goto LAB_0c70bc1c;
          }
          if (uVar7 == 0x9ea9a46c) {
            uVar2 = *(undefined4 *)(*unaff_r5 + 0x28);
            *(int *)(unaff_r7 + 4) = *unaff_r5;
            uVar2 = FUN_0c6f7fe8(uVar2);
            *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x28) = uVar2;
            uVar7 = 0x50691972;
          }
          else if (uVar7 == 0x98f61a62) {
            iVar8 = *unaff_r4;
            iVar6 = *unaff_r11;
            iVar9 = *unaff_r10;
            *unaff_r4 = iVar8 + 4;
            *unaff_r8 = (iVar9 + iVar6) - (iVar8 + 4);
LAB_0c70ba72:
            uVar7 = 0xfcbc5dd1;
          }
          goto LAB_0c70b7cc;
        }
        if (uVar7 != 0x9eec8f70) {
          if (uVar7 == 0xa557159b) {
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
        uVar7 = 0x6bc54dde;
      }
    }
    else {
      if (uVar7 == 0xd62f502e) {
LAB_0c70bec2:
        uVar7 = 0x8530b091;
        goto LAB_0c70b7cc;
      }
      if (0xd62f502e < uVar7) {
        if (uVar7 == 0xef316e31) {
          FUN_0c4227b0(0x2cd91342);
          *unaff_r9 = 0;
          uVar7 = 0x74a9af7c;
        }
        else if (uVar7 < 0xef316e32) {
          if (uVar7 == 0xda940239) {
            *(undefined4 *)((int)register0x00000054 + -0x10) = *(undefined4 *)(unaff_r7 + 0x10);
            *(undefined4 *)((int)register0x00000054 + -0x18) = *(undefined4 *)(unaff_r7 + 0xc);
            *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)(unaff_r7 + 0x14);
            *(char *)((int)register0x00000054 + -0x20) = (char)*(undefined4 *)(unaff_r7 + 8);
            *(undefined4 *)((int)register0x00000054 + -0x28) = 0x31;
            register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
            uVar7 = 0x88fc9914;
          }
          else if (uVar7 == 0xdfcd56c9) {
LAB_0c70b934:
            uVar7 = 0xbb0df777;
          }
          else if (uVar7 == 0xd8ae8747) {
            uVar2 = *(undefined4 *)(*unaff_r5 + 0x2c);
            *(int *)(unaff_r7 + 4) = *unaff_r5;
            uVar2 = FUN_0c6f7fe8(uVar2);
            *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x2c) = uVar2;
            uVar7 = 0x22350fbb;
          }
        }
        else if (uVar7 == 0xfcbc5dd1) {
          iVar8 = *unaff_r4;
          iVar6 = *unaff_r10;
          iVar9 = *unaff_r11;
          *unaff_r4 = iVar8 + 4;
          uVar4 = (iVar9 + iVar6) - (iVar8 + 4);
          *unaff_r8 = uVar4;
          uVar7 = uVar4;
          if (uVar4 < 0x81) {
            uVar7 = 0;
          }
          uVar5 = (undefined1)uVar7;
          if (0x80 < uVar4) {
            uVar5 = 1;
          }
          *(undefined1 *)(unaff_r7 + 0x19) = uVar5;
          uVar7 = 0x9eec8f70;
        }
        else if (uVar7 == 0xfec8a8fe) {
          *(byte *)(unaff_r7 + 0x18) = *unaff_r9 & 1;
          uVar7 = 0x2c5d4070;
        }
        goto LAB_0c70b7cc;
      }
      uVar4 = 0xca4288bf;
      if (uVar7 == 0xca4288bf) {
        uVar2 = *(undefined4 *)(*unaff_r5 + 0x14);
        *(int *)(unaff_r7 + 4) = *unaff_r5;
        uVar2 = FUN_0c6f7fe8(uVar2);
        *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x14) = uVar2;
        uVar7 = 0x318647ec;
        goto LAB_0c70b7cc;
      }
      if (0xca4288bf < uVar7) {
        if (uVar7 == 0xd098949a) {
          uVar2 = *(undefined4 *)*unaff_r5;
          *(undefined4 **)(unaff_r7 + 4) = (undefined4 *)*unaff_r5;
          uVar2 = FUN_0c6f7fe8(uVar2);
          **(undefined4 **)(unaff_r7 + 4) = uVar2;
          uVar7 = 0x9a04ceb0;
        }
        else if (uVar7 == 0xd5eee4ad) {
          iVar6 = *unaff_r4;
          *unaff_r4 = iVar6 + 4;
          *(undefined4 *)(*unaff_r5 + 0x2c) = *(undefined4 *)(iVar6 + 4);
          *(byte *)(unaff_r7 + 0x1a) = *unaff_r6 & 1;
          uVar7 = 0x5636ddc0;
        }
        goto LAB_0c70b7cc;
      }
      if (uVar7 == 0xc165abd4) {
        iVar6 = *unaff_r4;
        *unaff_r4 = iVar6 + 4;
        *(undefined4 *)(*unaff_r5 + 0x14) = *(undefined4 *)(iVar6 + 4);
        bVar10 = (*unaff_r6 & 1) == 0;
        uVar7 = 0x318647ec;
      }
      else {
        if (uVar7 != 0xc3ba0803) {
          if (uVar7 == 0xbb0df777) {
            uVar2 = *(undefined4 *)(*unaff_r5 + 0xc);
            *(int *)(unaff_r7 + 4) = *unaff_r5;
            uVar2 = FUN_0c6f7fe8(uVar2);
            *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0xc) = uVar2;
            uVar7 = 0x7cef3b85;
          }
          goto LAB_0c70b7cc;
        }
        uVar2 = *(undefined4 *)*unaff_r10;
        *unaff_r4 = *unaff_r10;
        *(undefined4 *)*unaff_r5 = uVar2;
        uVar4 = 0xd098949a;
        bVar10 = (*unaff_r6 & 1) == 0;
        uVar7 = 0x9a04ceb0;
      }
    }
  }
LAB_0c70bc1c:
  if (!bVar10) {
    uVar7 = uVar4;
  }
  goto LAB_0c70b7cc;
}


