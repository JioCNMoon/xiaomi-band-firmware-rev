// FUN_0c9a2254 @ 0xc9a2254  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9a2254(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_r4;
  char cVar12;
  uint uVar13;
  uint *unaff_r7;
  char cVar14;
  int iVar15;
  uint unaff_r11;
  undefined4 uVar16;
  bool bVar17;
  float fVar18;
  undefined8 uVar19;
  
  bVar17 = SBORROW4(unaff_r4,0xca);
  uVar11 = param_4;
  uVar13 = unaff_r4 - 0xca;
  if (unaff_r4 == 0) {
LAB_0c9a22a8:
    if ((int)uVar13 < 0 != bVar17) {
      uVar11 = -uVar11;
    }
    uVar19 = FUN_0c67ddd8(uVar11 - param_3 * (uVar11 / param_3));
    _fusion_center_update_image((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x407e1000);
    fVar5 = (float)FUN_0c67e49c();
LAB_0c9a22c8:
    iVar6 = func_0x0ca00838();
    if (iVar6 != 0) {
      iVar15 = 0;
      bVar17 = false;
      do {
        uVar11 = func_0x0ca00260();
        iVar7 = func_0x0ca00c10(uVar11,0x2cdba720);
        if (iVar7 != 0) {
          if (bVar17) goto LAB_0c9a230a;
          bVar17 = unaff_r11 == uVar11;
        }
        iVar15 = iVar15 + 1;
      } while (iVar6 != iVar15);
    }
    uVar11 = 0;
LAB_0c9a230a:
    uVar13 = *(uint *)(unaff_r4 + 0x60);
    iVar6 = func_0x0ca00838();
    if (iVar6 != 0) {
      iVar15 = 0;
      unaff_r7[1] = uVar11;
      uVar11 = 0;
      do {
        uVar8 = func_0x0ca00260();
        iVar7 = func_0x0ca00c10(uVar8,0x2cdba720);
        uVar4 = uVar11;
        if ((iVar7 != 0) && (uVar4 = uVar8, uVar13 == uVar8)) {
          unaff_r7[2] = uVar11;
          uVar11 = unaff_r7[1];
          goto LAB_0c9a234e;
        }
        iVar15 = iVar15 + 1;
        uVar11 = uVar4;
      } while (iVar15 != iVar6);
      uVar11 = unaff_r7[1];
    }
    unaff_r7[2] = 0;
LAB_0c9a234e:
    if (*(char *)(unaff_r4 + 0x74) == '\0') {
      uVar19 = FUN_0c67ddfc(fVar5);
      uVar19 = _fusion_async_cb((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x9999999a,0x40499999);
      uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
      FUN_0c67db3c(0,0x40700000,(int)uVar19,uVar16);
      uVar9 = FUN_0c67e45c();
      fVar5 = fVar5 * 255.0;
      unaff_r7[1] = (uint)(0.0 < 255.0 - fVar5) * (int)(255.0 - fVar5);
      *unaff_r7 = (uint)(byte)unaff_r7[1];
      fusion_center_subscribe_all((int)uVar19,uVar16,0x9999999a,0x40699999);
      uVar10 = FUN_0c67e45c();
      unaff_r7[1] = (uint)(0.0 < fVar5) * (int)fVar5;
      if (-1 < (int)unaff_r7[3]) {
        uVar16 = 0x150;
      }
      unaff_r7[1] = (uint)(byte)unaff_r7[1];
      if (-1 >= (int)unaff_r7[3]) {
        uVar16 = 0;
      }
      if (unaff_r7[4] == 0) {
        FUN_0c130d20(3,_FUN_0c9a2b98,0x2cb91d64,0x2cdba69c);
      }
      else {
        uVar13 = unaff_r7[4];
        func_0x0ca00c30(uVar13,uVar9,0);
        func_0x0ca00cd8(uVar13,uVar9,0);
        func_0x0ca00618(uVar13,uVar16,0);
        func_0x0ca005b0(uVar13,0x20000032,0);
        func_0x0ca001f0(uVar13,*unaff_r7,0);
      }
      if ((int)unaff_r7[3] < 0) {
        if (uVar11 != 0) {
          iVar6 = *(int *)(uVar11 + 0x34);
          goto joined_r0x0c9a2aec;
        }
      }
      else if ((unaff_r7[3] != 0) && (unaff_r7[2] != 0)) {
        iVar6 = *(int *)(unaff_r7[2] + 0x34);
joined_r0x0c9a2aec:
        if (iVar6 != 0) {
          iVar6 = *(int *)(iVar6 + 0x28);
          if (iVar6 == 0) goto LAB_0c9a2b66;
          func_0x0ca00c30(iVar6,uVar10,0);
          func_0x0ca00cd8(iVar6,uVar10,0);
          func_0x0ca00618(iVar6,uVar16,0);
          func_0x0ca005b0(iVar6,0x20000032,0);
          func_0x0ca001f0(iVar6,unaff_r7[1],0);
        }
      }
LAB_0c9a253c:
      uVar11 = (uint)*(byte *)(unaff_r4 + 0x75);
    }
    else {
      if (*(char *)(unaff_r4 + 0x74) != '\x01') goto LAB_0c9a253c;
      fVar18 = -fVar5 * 255.0 + 255.0;
      unaff_r7[3] = (uint)(0.0 < fVar18) * (int)fVar18;
      uVar19 = FUN_0c67ddfc(fVar5);
      uVar19 = _fusion_async_cb((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x40600000);
      FUN_0c67db3c(0,0x40700000,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      uVar9 = FUN_0c67e45c();
      uVar11 = unaff_r7[3];
      if (unaff_r7[4] != 0) {
        uVar13 = unaff_r7[4];
        func_0x0ca00c30(uVar13,uVar9,0);
        func_0x0ca00cd8(uVar13,uVar9,0);
        func_0x0ca00618(uVar13,0x20000032,0);
        func_0x0ca005b0(uVar13,0x20000032,0);
        func_0x0ca001f0(uVar13,(char)uVar11,0);
        uVar11 = (uint)*(byte *)(unaff_r4 + 0x75);
        goto LAB_0c9a1dca;
      }
LAB_0c9a2b66:
      FUN_0c130d20(3,_FUN_0c9a2b98,0x2cb91d64,0x2cdba69c);
      uVar11 = (uint)*(byte *)(unaff_r4 + 0x75);
    }
  }
  else {
    unaff_r7 = (uint *)0xc9a22e0;
    unaff_r11 = *(uint *)(param_1 + 0x60);
    if ((unaff_r11 != 0) && (*(int *)(unaff_r11 + 0x34) != 0)) {
      uRam0c9a22f0 = *(undefined4 *)(*(int *)(unaff_r11 + 0x34) + 0x28);
      iRam0c9a22ec = *(int *)(unaff_r11 + 0x1c) - *(int *)(param_1 + 0x1c);
                    /* WARNING: Read-only address (ram,0x0c9a22ec) is written */
                    /* WARNING: Read-only address (ram,0x0c9a22f0) is written */
      if (*(char *)(param_1 + 0x74) == '\0') {
        uVar19 = FUN_0c67ddd8(0x14b);
        _fusion_center_update_image((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x40751000);
        fVar5 = (float)FUN_0c67e49c();
      }
      else {
        if (*(char *)(param_1 + 0x74) == '\x01') {
          param_3 = 0x1e1;
          uVar11 = *(int *)(unaff_r11 + 0x20) - *(int *)(param_1 + 0x20);
          bVar17 = false;
          uVar13 = uVar11;
          goto LAB_0c9a22a8;
        }
        fVar5 = 0.0;
      }
      goto LAB_0c9a22c8;
    }
    FUN_0c130d20(3,_FUN_0c9a2910,0x2cb91d64,0x2cdba6b0,param_4);
    uVar11 = (uint)*(byte *)(unaff_r4 + 0x75);
  }
LAB_0c9a1dca:
  if (((int)(uVar11 << 0x1e) < 0) && (*(int *)(unaff_r4 + 0x70) == 2)) {
    if (*(int *)(unaff_r4 + 0x60) == 0) {
      FUN_0c130d20(3,_FUN_0c9a2918,0x2cb91d64,0x2cdba6c0,param_4);
    }
    else {
      uVar11 = func_0x0ca00e08();
      unaff_r7[7] = uVar11;
      iVar6 = *(int *)(unaff_r4 + 0x60);
      cVar14 = *(char *)(unaff_r4 + 0x74);
      unaff_r7[4] = *(uint *)(iVar6 + 0x1c);
      unaff_r7[3] = *(uint *)(iVar6 + 0x20);
      uVar13 = *(uint *)(unaff_r4 + 0x1c);
      unaff_r7[2] = *(uint *)(unaff_r4 + 0x20);
      if (cVar14 == '\0') {
        iVar15 = func_0x0ca00838();
        if (iVar15 == 0) {
          iVar7 = 0;
        }
        else {
          unaff_r7[3] = uVar13;
          iVar1 = 0;
          iVar7 = 0;
          do {
            iVar2 = func_0x0ca00260();
            iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
            if (iVar3 != 0) {
              if (iVar6 == iVar2) break;
              iVar7 = iVar7 + 1;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != iVar15);
          uVar13 = unaff_r7[3];
        }
        uVar4 = unaff_r7[4];
        unaff_r7[1] = uVar11 & 0xff;
        unaff_r7[4] = uVar4 - uVar13;
        if ((uVar11 & 0xff) == 1) {
          *unaff_r7 = uVar4 - uVar13 >> 0x1f;
        }
        else {
          *unaff_r7 = (uint)(0 < (int)unaff_r7[4]);
        }
        iVar6 = func_0x0ca00838(unaff_r4);
        iVar15 = 0;
        do {
          if ((iVar15 == iVar6) || (uVar11 = func_0x0ca00260(unaff_r4,iVar15), uVar11 == 0)) {
            uVar11 = 0;
            break;
          }
          iVar1 = func_0x0ca00c10(uVar11,0x2cdba720);
          iVar15 = iVar15 + 1;
        } while (iVar1 == 0);
        unaff_r7[3] = *(int *)(unaff_r4 + 0x78) - 1;
        iVar6 = func_0x0ca00838(unaff_r4);
        if (iVar6 != 0) {
          unaff_r7[2] = uVar11;
          uVar11 = 0;
          iVar15 = 0;
          do {
            uVar13 = func_0x0ca00260(unaff_r4,iVar15);
            if (uVar13 == 0) break;
            iVar1 = func_0x0ca00c10(uVar13,0x2cdba720);
            if (iVar1 != 0) {
              if (uVar11 == unaff_r7[3]) {
                uVar11 = unaff_r7[2];
                goto LAB_0c9a2796;
              }
              uVar11 = uVar11 + 1;
            }
            iVar15 = iVar15 + 1;
          } while (iVar6 != iVar15);
          uVar11 = unaff_r7[2];
        }
        uVar13 = 0;
LAB_0c9a2796:
        if ((*unaff_r7 == 0) || (iVar7 != 0)) {
          unaff_r7[3] = *(uint *)(unaff_r4 + 0x60);
          iVar6 = func_0x0ca00838(unaff_r4);
          if (iVar6 == 0) {
            if (unaff_r7[1] == 1) {
              if (0 < (int)unaff_r7[4]) goto LAB_0c9a2808;
            }
            else if ((int)unaff_r7[4] < 0) {
LAB_0c9a2808:
              FUN_0c99ff78(uVar11,uVar13);
            }
          }
          else {
            iVar7 = 0;
            unaff_r7[2] = uVar13;
            iVar15 = 0;
            iVar1 = 0;
            do {
              uVar13 = func_0x0ca00260(unaff_r4,iVar1);
              iVar2 = func_0x0ca00c10(uVar13,0x2cdba720);
              iVar1 = iVar1 + 1;
              if (iVar2 != 0) {
                if (iVar7 != 0) {
                  iVar15 = iVar15 + 1;
                }
                if (unaff_r7[3] == uVar13) {
                  iVar7 = iVar2;
                }
              }
            } while (iVar6 != iVar1);
            uVar13 = unaff_r7[2];
            if (unaff_r7[1] == 1) {
              uVar4 = (uint)(0 < (int)unaff_r7[4]);
            }
            else {
              uVar4 = unaff_r7[4] >> 0x1f;
            }
            if (uVar4 != 0) {
joined_r0x0c9a2804:
              if (iVar15 == 0) goto LAB_0c9a2808;
            }
          }
        }
        else {
LAB_0c9a2a9c:
          FUN_0c99ff78(uVar13,uVar11);
        }
      }
      else if (cVar14 == '\x01') {
        iVar15 = func_0x0ca00838();
        if (iVar15 == 0) {
          iVar7 = 0;
        }
        else {
          iVar1 = 0;
          iVar7 = 0;
          do {
            iVar2 = func_0x0ca00260();
            iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
            if (iVar3 != 0) {
              if (iVar6 == iVar2) break;
              iVar7 = iVar7 + 1;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != iVar15);
        }
        iVar6 = func_0x0ca00838();
        iVar15 = 0;
        do {
          if ((iVar15 == iVar6) || (uVar11 = func_0x0ca00260(), uVar11 == 0)) {
            uVar11 = 0;
            break;
          }
          iVar1 = func_0x0ca00c10(uVar11,0x2cdba720);
          iVar15 = iVar15 + 1;
        } while (iVar1 == 0);
        unaff_r7[4] = *(int *)(unaff_r4 + 0x78) - 1;
        iVar6 = func_0x0ca00838();
        if (iVar6 != 0) {
          iVar15 = 0;
          uVar4 = 0;
          do {
            uVar13 = func_0x0ca00260();
            if (uVar13 == 0) break;
            iVar1 = func_0x0ca00c10(uVar13,0x2cdba720);
            if (iVar1 != 0) {
              if (unaff_r7[4] == uVar4) goto LAB_0c9a29c8;
              uVar4 = uVar4 + 1;
            }
            iVar15 = iVar15 + 1;
          } while (iVar15 != iVar6);
        }
        uVar13 = 0;
LAB_0c9a29c8:
        uVar4 = unaff_r7[2];
        uVar8 = unaff_r7[3];
        iVar6 = uVar8 - uVar4;
        if (iVar6 < 1) {
          unaff_r7[4] = *(uint *)(unaff_r4 + 0x60);
          iVar7 = func_0x0ca00838();
          if (iVar7 == 0) {
            if (uVar8 != uVar4) goto LAB_0c9a2808;
          }
          else {
LAB_0c9a29f0:
            iVar2 = 0;
            unaff_r7[3] = uVar13;
            unaff_r7[2] = uVar11;
            iVar15 = 0;
            iVar1 = 0;
            do {
              uVar11 = func_0x0ca00260();
              iVar3 = func_0x0ca00c10(uVar11,0x2cdba720);
              iVar2 = iVar2 + 1;
              if (iVar3 != 0) {
                if (iVar1 != 0) {
                  iVar15 = iVar15 + 1;
                }
                if (uVar11 == unaff_r7[4]) {
                  iVar1 = iVar3;
                }
              }
            } while (iVar2 != iVar7);
            uVar13 = unaff_r7[3];
            uVar11 = unaff_r7[2];
            if (iVar6 < 0) goto joined_r0x0c9a2804;
          }
        }
        else {
          if (iVar7 == 0) goto LAB_0c9a2a9c;
          unaff_r7[4] = *(uint *)(unaff_r4 + 0x60);
          iVar7 = func_0x0ca00838();
          if (iVar7 != 0) goto LAB_0c9a29f0;
        }
      }
    }
  }
  uVar11 = unaff_r7[5];
  FUN_0c9a03dc(uVar11);
  iVar6 = *(int *)(uVar11 + 0x5c);
  if (iVar6 == 0) {
    return;
  }
  iVar15 = *(int *)(uVar11 + 100);
  if (iVar15 == -1) {
    return;
  }
  if (*(int *)(uVar11 + 0x60) == 0) {
    FUN_0c130d20(3,_FUN_0c9a28f0,0x2cb91d64,0x2cdba688,param_4);
    return;
  }
  uVar11 = unaff_r7[5];
  iVar7 = func_0x0ca00438(uVar11);
  iVar1 = func_0x0ca009b8(uVar11);
  iVar2 = func_0x0ca00438(*(undefined4 *)(uVar11 + 0x60));
  iVar3 = func_0x0ca009b8(*(undefined4 *)(uVar11 + 0x60));
  if (*(char *)(uVar11 + 0x74) == '\0') {
    iVar1 = *(int *)(*(int *)(uVar11 + 0x60) + 0x1c) - *(int *)(uVar11 + 0x1c);
    iVar7 = iVar7 - iVar2 >> 1;
    if (-1 < iVar1 - iVar7) {
      if (iVar1 == iVar7) {
        return;
      }
      uVar11 = unaff_r7[5];
      uVar13 = func_0x0ca00e08(uVar11,0,0x27);
      unaff_r7[7] = uVar13;
      iVar7 = *(int *)(uVar11 + 0x68);
      uVar11 = 2;
      cVar14 = *(char *)(*(int *)(iVar7 + iVar15 * 4) + 0x14);
      if (cVar14 == '\0') {
        cVar14 = '\x01';
      }
      if ((uVar13 & 0xff) == 1) goto LAB_0c9a2690;
      goto LAB_0c9a1eac;
    }
    uVar13 = unaff_r7[5];
    uVar11 = func_0x0ca00e08(uVar13,0,0x27);
    unaff_r7[7] = uVar11;
    iVar7 = *(int *)(uVar13 + 0x68);
    uVar11 = uVar11 & 0xff;
    cVar14 = *(char *)(*(int *)(iVar7 + iVar15 * 4) + 0x14);
    if (cVar14 == '\0') {
      cVar14 = '\x01';
    }
    if (uVar11 == 1) goto LAB_0c9a1eac;
    uVar11 = 1;
LAB_0c9a2690:
    iVar15 = *(int *)(unaff_r7[5] + 100);
    if (iVar15 == -1) {
      return;
    }
    iVar15 = iVar15 + 1;
    if (iVar15 == *(int *)(unaff_r7[5] + 0x70)) {
      if (-1 < (int)((uint)*(byte *)(unaff_r7[5] + 0x75) << 0x1e)) {
        return;
      }
      iVar15 = 0;
      goto LAB_0c9a1ec8;
    }
LAB_0c9a2632:
    if (iVar15 == -1) {
      return;
    }
  }
  else {
    if (*(char *)(uVar11 + 0x74) != '\x01') {
      return;
    }
    iVar2 = *(int *)(*(int *)(uVar11 + 0x60) + 0x20) - *(int *)(uVar11 + 0x20);
    iVar7 = iVar1 - iVar3 >> 1;
    if (iVar2 - iVar7 < 0) {
      uVar13 = unaff_r7[5];
      uVar11 = func_0x0ca00e08(uVar13,0,0x27);
      unaff_r7[7] = uVar11;
      iVar7 = *(int *)(uVar13 + 0x68);
      uVar11 = 4;
      cVar14 = *(char *)(*(int *)(iVar7 + iVar15 * 4) + 0x14);
      if (cVar14 == '\0') {
        cVar14 = '\x01';
      }
      goto LAB_0c9a2690;
    }
    if (iVar2 == iVar7) {
      return;
    }
    uVar13 = unaff_r7[5];
    uVar11 = func_0x0ca00e08(uVar13,0,0x27);
    unaff_r7[7] = uVar11;
    iVar7 = *(int *)(uVar13 + 0x68);
    uVar11 = 8;
    cVar14 = *(char *)(*(int *)(iVar7 + iVar15 * 4) + 0x14);
    if (cVar14 == '\0') {
      cVar14 = '\x01';
    }
LAB_0c9a1eac:
    iVar1 = *(int *)(unaff_r7[5] + 100);
    if (iVar1 == -1) {
      return;
    }
    iVar15 = iVar1 + -1;
    if (-1 < (int)((uint)*(byte *)(unaff_r7[5] + 0x75) << 0x1e)) goto LAB_0c9a2632;
    if (iVar1 == 0) {
      iVar15 = *(int *)(unaff_r7[5] + 0x70) + -1;
      goto LAB_0c9a2632;
    }
  }
LAB_0c9a1ec8:
  unaff_r7[4] = *(uint *)(iVar7 + iVar15 * 4);
  if (*(int *)(unaff_r7[5] + 0x60) == 0) {
    FUN_0c130d20(3,_FUN_0c9a28f0,0x2cb91d64,0x2cdba670);
  }
  else {
    uVar8 = unaff_r7[5];
    uVar13 = func_0x0ca00438(uVar8);
    unaff_r7[3] = uVar13;
    uVar13 = func_0x0ca009b8(uVar8);
    unaff_r7[2] = uVar13;
    iVar7 = func_0x0ca00438(*(undefined4 *)(uVar8 + 0x60));
    uVar13 = func_0x0ca009b8(*(undefined4 *)(uVar8 + 0x60));
    unaff_r7[1] = uVar13;
    uVar13 = func_0x0ca00e08(uVar8,0,0x15);
    unaff_r7[7] = uVar13;
    uVar4 = func_0x0ca00e08(uVar8,0,0x14);
    unaff_r7[7] = uVar4;
    if (*(char *)(uVar8 + 0x74) == '\0') {
      iVar1 = (int)(unaff_r7[3] - iVar7) >> 1;
      iVar2 = *(int *)(*(int *)(uVar8 + 0x60) + 0x1c) - *(int *)(uVar8 + 0x1c);
      if (uVar11 == 2) {
        iVar7 = ((iVar2 - iVar1) * 0x8000) / (int)(iVar7 + uVar13);
        goto LAB_0c9a1f4c;
      }
      if (uVar11 == 1) {
        iVar7 = ((iVar1 - iVar2) * 0x8000) / (int)(iVar7 + uVar13);
        goto LAB_0c9a1f4c;
      }
    }
    else if (*(char *)(uVar8 + 0x74) == '\x01') {
      iVar7 = uVar4 + unaff_r7[1];
      iVar2 = (int)(unaff_r7[2] - unaff_r7[1]) >> 1;
      iVar1 = *(int *)(*(int *)(uVar8 + 0x60) + 0x20) - *(int *)(unaff_r7[5] + 0x20);
      if (uVar11 == 4) {
        iVar7 = ((iVar2 - iVar1) * 0x8000) / iVar7;
        goto LAB_0c9a1f4c;
      }
      if (uVar11 == 8) {
        iVar7 = ((iVar1 - iVar2) * 0x8000) / (iVar7 + iVar2 * -2);
        goto LAB_0c9a1f4c;
      }
    }
  }
  iVar7 = 0;
LAB_0c9a1f4c:
  uVar11 = unaff_r7[4];
  FUN_0c9a0030(unaff_r7[5],uVar11);
  cVar12 = *(char *)(uVar11 + 0x14);
  if (cVar12 == '\0') {
    cVar12 = '\x01';
  }
  pressure_global_reminder(iVar6,iVar7,iVar15,cVar14,cVar12);
                    /* WARNING: Read-only address (ram,0x0c9a22ec) is written */
                    /* WARNING: Read-only address (ram,0x0c9a22f0) is written */
  return;
}


