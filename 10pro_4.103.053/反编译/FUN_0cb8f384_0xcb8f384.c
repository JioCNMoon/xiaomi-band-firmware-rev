// FUN_0cb8f384 @ 0xcb8f384  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8f384(int param_1,undefined4 param_2,undefined1 param_3,uint *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined2 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *puVar18;
  uint *unaff_r6;
  ushort uVar19;
  short sVar20;
  uint *puVar21;
  uint *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  char cVar25;
  char cVar26;
  undefined8 uVar27;
  uint *puStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  if ((uRam2014f950 & 0xc00) == 0) goto FUN_0ca56d98;
  uVar13 = (undefined2)param_1;
  uVar3 = (undefined2)param_2;
  switch(param_3) {
  case 200:
    uStack_34 = CONCAT22(uVar13,(undefined2)uStack_34);
    uStack_30 = CONCAT22(uStack_30._2_2_,uVar3);
    if (param_1 == 0) {
      if (iRam2014f97c != 0) {
        iVar7 = iRam2014f97c;
        do {
          iVar15 = FUN_0cb5ff6c(iVar7 + 0x10,0,2,&uStack_30);
          if (iVar15 != 0) goto LAB_0cb8f3d8;
          iVar7 = *(int *)(iVar7 + -4);
        } while (iVar7 != 0);
      }
    }
    else {
      iVar7 = FUN_0cb5ff6c(0x2014f97c,8,2,(int)&uStack_34 + 2);
      if ((iVar7 != 0) && (iVar15 = FUN_0cb5ff6c(iVar7 + 0x10,0,2,&uStack_30), iVar15 != 0)) {
LAB_0cb8f3d8:
        iVar16 = *(int *)(iVar7 + 0x10);
        if (iVar16 == 0) {
          if (-1 < *(char *)(iVar15 + 2)) {
            uVar19 = 0;
            goto LAB_0cb8f7d2;
          }
          *(short *)(iVar15 + 6) = (short)param_4[2] + -3;
          FUN_0cb8e954(iVar7,iVar15,2);
        }
        else {
          uVar19 = 0;
          do {
            if (uVar19 == 0) {
              uVar19 = *(ushort *)(iVar16 + 6);
            }
            else {
              uVar2 = *(ushort *)(iVar16 + 6);
              while (uVar2 == 0) {
                iVar16 = *(int *)(iVar16 + -4);
                if (iVar16 == 0) goto LAB_0cb8f3fe;
                uVar2 = *(ushort *)(iVar16 + 6);
              }
              if (uVar2 <= uVar19) {
                uVar19 = uVar2;
              }
            }
            iVar16 = *(int *)(iVar16 + -4);
          } while (iVar16 != 0);
LAB_0cb8f3fe:
          if (-1 < *(char *)(iVar15 + 2)) {
LAB_0cb8f7d2:
            iVar16 = FUN_0cb89360(param_4);
            if (iVar16 != 0) {
              *(undefined2 *)(iVar16 + 0xe) = uVar13;
              *(uint *)(iVar16 + 8) = *(uint *)(iVar16 + 8) | 0x2000;
            }
          }
          *(short *)(iVar15 + 6) = (short)param_4[2] + -3;
          FUN_0cb8e954(iVar7,iVar15,2);
          uVar2 = *(ushort *)(iVar15 + 6);
          if (uVar2 < uVar19) {
            if (pcRam2014f8d8 != (code *)0x0) {
              (*pcRam2014f8d8)(iVar7,uVar2);
            }
            if (pcRam2014f908 != (code *)0x0) {
              (*pcRam2014f908)(iVar7,uVar2,0);
            }
          }
        }
      }
    }
    if (*(char *)((int)param_4 + 0xf) == '\x01') {
      FUN_0cb98db4(0xcb8d4bd,param_1,0,0xffff,0);
    }
    break;
  case 0xc9:
    uStack_34 = CONCAT22(uVar13,(undefined2)uStack_34);
    uStack_30 = CONCAT22(uStack_30._2_2_,uVar3);
    if (param_1 == 0) {
      if (iRam2014f97c != 0) {
        iVar7 = iRam2014f97c;
        do {
          iVar15 = FUN_0cb5ff6c(iVar7 + 0x10,0,2,&uStack_30);
          if (iVar15 != 0) goto LAB_0cb8f50a;
          iVar7 = *(int *)(iVar7 + -4);
        } while (iVar7 != 0);
      }
      break;
    }
    iVar7 = FUN_0cb5ff6c(0x2014f97c,8,2,(int)&uStack_34 + 2);
    if ((iVar7 == 0) || (iVar15 = FUN_0cb5ff6c(iVar7 + 0x10,0,2,&uStack_30), iVar15 == 0)) break;
LAB_0cb8f50a:
    iVar16 = *(int *)(iVar7 + 0x10);
    sVar20 = (short)param_4[2] + -3;
    if (iVar16 == 0) {
      *(short *)(iVar15 + 6) = sVar20;
      iVar15 = *(int *)(iVar7 + 0x10);
      uVar17 = 0;
      if (iVar15 == 0) break;
LAB_0cb8f714:
      uVar11 = 0;
      do {
        if (uVar11 == 0) {
          uVar11 = (uint)*(ushort *)(iVar15 + 6);
        }
        else {
          uVar19 = *(ushort *)(iVar15 + 6);
          while (uVar12 = (uint)uVar19, uVar12 == 0) {
            iVar15 = *(int *)(iVar15 + -4);
            if (iVar15 == 0) goto LAB_0cb8f722;
            uVar19 = *(ushort *)(iVar15 + 6);
          }
          if (uVar12 <= uVar11) {
            uVar11 = uVar12;
          }
        }
        iVar15 = *(int *)(iVar15 + -4);
      } while (iVar15 != 0);
    }
    else {
      uVar11 = 0;
      do {
        uVar12 = (uint)*(ushort *)(iVar16 + 6);
        uVar17 = uVar12;
        if (uVar11 != 0) {
          while (uVar17 = uVar11, uVar12 == 0) {
            iVar16 = *(int *)(iVar16 + -4);
            if (iVar16 == 0) goto LAB_0cb8f70a;
            uVar12 = (uint)*(ushort *)(iVar16 + 6);
          }
          if (uVar12 <= uVar11) {
            uVar17 = uVar12;
          }
        }
        iVar16 = *(int *)(iVar16 + -4);
        uVar11 = uVar17;
      } while (iVar16 != 0);
LAB_0cb8f70a:
      *(short *)(iVar15 + 6) = sVar20;
      iVar15 = *(int *)(iVar7 + 0x10);
      if (iVar15 != 0) goto LAB_0cb8f714;
      uVar11 = 0;
    }
LAB_0cb8f722:
    if (uVar11 != uVar17) {
      if (pcRam2014f8d8 != (code *)0x0) {
        uStack_3c = uVar11;
        (*pcRam2014f8d8)(iVar7,uVar11);
        uVar11 = uStack_3c;
      }
      if (pcRam2014f908 != (code *)0x0) {
        (*pcRam2014f908)(iVar7,uVar11,0);
      }
    }
    break;
  case 0xca:
    uStack_34 = CONCAT22(uVar13,(undefined2)uStack_34);
    uStack_30 = CONCAT22(uStack_30._2_2_,uVar3);
    if (param_1 == 0) {
      if (iRam2014f97c != 0) {
        iVar7 = iRam2014f97c;
        do {
          iVar16 = iVar7 + 0x10;
          iVar15 = FUN_0cb5ff6c(iVar16,0,2,&uStack_30);
          if (iVar15 != 0) goto LAB_0cb8f58a;
          iVar7 = *(int *)(iVar7 + -4);
        } while (iVar7 != 0);
      }
    }
    else {
      iVar7 = FUN_0cb5ff6c(0x2014f97c,8,2,(int)&uStack_34 + 2);
      if (iVar7 != 0) {
        iVar16 = iVar7 + 0x10;
        iVar15 = FUN_0cb5ff6c(iVar16,0,2,&uStack_30);
        if (iVar15 != 0) {
LAB_0cb8f58a:
          if (*(uint *)(iVar7 + 0x18) != 0) {
            puStack_40 = (uint *)(iVar7 + 0x18);
            uVar17 = *(uint *)(iVar7 + 0x18);
            do {
              uVar11 = *(uint *)(uVar17 - 4);
              if (iVar15 == *(int *)(uVar17 + 4)) {
                uStack_3c = *(uint *)(uVar17 - 4);
                FUN_0cb5ff10(puStack_40,uVar17);
                FUN_0cbb5f4c(uVar17 - 4);
                uVar11 = uStack_3c;
              }
              uVar17 = uVar11;
            } while (uVar11 != 0);
          }
          FUN_0cb5ff10(iVar16,iVar15);
          FUN_0cb8e954(iVar7,iVar15,0);
          iVar16 = *(int *)(iVar7 + 0x10);
          if (iVar16 == 0) {
            FUN_0cb5f1e4(0x2cd740b4,iVar7,*(undefined1 *)(iVar7 + 0xc));
            bVar1 = *(byte *)(iVar15 + 2);
            iVar16 = FUN_0cb892ac(iVar7);
            if (iVar16 == 0) {
              iVar16 = FUN_0cb88f10(iVar7);
              FUN_0cb5ff10(0x2014f97c,iVar7);
              FUN_0cbb5f4c(iVar7 + -4);
              if (iVar16 == 0) goto LAB_0cb8f6e0;
            }
            else {
              FUN_0cb5ff10(0x2014f97c,iVar7);
              FUN_0cbb5f4c(iVar7 + -4);
            }
            *(uint *)(iVar16 + 8) = *(uint *)(iVar16 + 8) & 0xffffdfff;
            if ((bVar1 & 0x80) != 0) {
              FUN_0cb88b10(iVar16,0);
            }
          }
          else {
            uVar17 = 0;
            do {
              uVar11 = (uint)*(ushort *)(iVar16 + 6);
              if (uVar17 != 0) {
                while (uVar11 == 0) {
                  iVar16 = *(int *)(iVar16 + -4);
                  if (iVar16 == 0) goto LAB_0cb8f6ba;
                  uVar11 = (uint)*(ushort *)(iVar16 + 6);
                }
                if (uVar17 <= uVar11) {
                  uVar11 = uVar17;
                }
              }
              uVar17 = uVar11;
              iVar16 = *(int *)(iVar16 + -4);
            } while (iVar16 != 0);
LAB_0cb8f6ba:
            if (((uVar17 != 0) && (*(ushort *)(iVar15 + 6) != 0)) &&
               (*(ushort *)(iVar15 + 6) < uVar17)) {
              if (pcRam2014f8d8 != (code *)0x0) {
                uStack_3c = uVar17;
                (*pcRam2014f8d8)(iVar7);
                uVar17 = uStack_3c;
              }
              if (pcRam2014f908 != (code *)0x0) {
                (*pcRam2014f908)(iVar7,uVar17,0);
              }
            }
          }
LAB_0cb8f6e0:
          FUN_0cb5f1e4(0x2cd740f4,iVar15,*(undefined1 *)(iVar15 + 2));
          FUN_0cbb5f4c(iVar15 + -4);
        }
      }
    }
    if (*(char *)((int)param_4 + 0xf) == '\0') {
      FUN_0cb98e24(0xcb8d4bd,param_1,0,0xffff);
    }
    break;
  case 0xcb:
    if (*(char *)((int)param_4 + 0xe) < '\0') {
      puVar6 = &uStack_30;
      uStack_30 = *param_4;
      uStack_2c = param_4[1];
      if ((int)((uStack_2c >> 0x10) << 0x1f) < 0) {
        iVar7 = FUN_0cb69da0(puVar6);
        if (((iVar7 == 0) || (-1 < (int)((uint)*(byte *)(iVar7 + 0x4e) << 0x1d))) ||
           ((int)((uint)*(byte *)(iVar7 + 0x3e) << 0x1f) < 0)) goto LAB_0cb8f78c;
        uStack_30 = *(uint *)(iVar7 + 0x38);
        uStack_2c = *(uint *)(iVar7 + 0x3c);
        puVar6 = (uint *)(iVar7 + 0x38);
      }
      iVar7 = FUN_0cb8add0(puVar6,0,0);
      if (iVar7 == 0) goto LAB_0cb8f78c;
    }
    else {
      puVar6 = (uint *)FUN_0cb89360(param_4);
      if (puVar6 == (uint *)0x0) {
LAB_0cb8f78c:
        FUN_0cb5f1e4(0x2cd74078);
        FUN_0cb99b10(param_2);
        break;
      }
      uVar17 = puVar6[1];
      *(undefined2 *)((int)puVar6 + 0xe) = uVar13;
      *param_4 = *puVar6;
      param_4[1] = uVar17;
    }
    iVar7 = iRam2014f97c;
    uStack_30 = CONCAT22(uStack_30._2_2_,uVar13);
    if (((*(byte *)((int)param_4 + 0xe) & 0x7f) == 1) && (iRam2014f97c != 0)) {
      puVar10 = *(undefined2 **)(iRam2014f97c + 0x10);
      iVar15 = FUN_0cb73394(iRam2014f97c,param_4);
      if ((iVar15 != 0) &&
         (((int)((uint)*(byte *)(iVar7 + 0xc) << 0x1d) < 0 &&
          (*(char *)((int)param_4 + 0xe) == *(char *)(puVar10 + 1))))) {
        iVar15 = FUN_0cb5ff6c(0x2014f97c,8,2,&uStack_30);
        FUN_0cb5fec8(0x2014f97c);
        if (*(char *)((int)puVar10 + 3) == '\x03') {
          FUN_0cb99b10(param_2);
          FUN_0cbb5f4c(puVar10 + -2);
          FUN_0cb5f1e4(0x2cd74008,iVar7,*(undefined1 *)(iVar7 + 0xc));
          FUN_0cbb5f4c(iVar7 + -4);
        }
        else {
          if (iVar15 == 0) {
            *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) & 0xfb;
            *(short *)(iVar7 + 8) = (short)uStack_30;
            FUN_0cb5fdd0(0x2014f97c,iVar7);
          }
          else {
            *(byte *)(iVar15 + 0xc) = *(byte *)(iVar7 + 0xc) & 2 | *(byte *)(iVar15 + 0xc);
            FUN_0cb5fec8(iVar7 + 0x10);
            FUN_0cbb5f4c(iVar7 + -4);
            if (iVar15 != iVar7) {
              FUN_0cb5fdd0(iVar15 + 0x10,puVar10);
            }
          }
          *puVar10 = uVar3;
          FUN_0cb5f1e4(0x2cd74044,puVar10,*(undefined1 *)(puVar10 + 1),param_2);
        }
        FUN_0cb8e494();
        break;
      }
    }
    puVar6 = (uint *)FUN_0cb5ff6c(0x2014f97c,8,2,&uStack_30);
    iVar7 = iRam2014f97c;
    cVar25 = *(char *)((int)param_4 + 0xe);
    if (cVar25 == '\x01') {
      if (puVar6 == (uint *)0x0) goto LAB_0cb8f930;
      uVar17 = puVar6[3];
      puVar10 = (undefined2 *)FUN_0cb5fdb4(8);
      uVar13 = 3;
      puVar10[2] = 1;
      if ((uVar17 & 2) == 0) goto LAB_0cb8f64a;
    }
    else {
      if (puVar6 == (uint *)0x0) {
LAB_0cb8f930:
        sVar20 = (short)uStack_30;
        if ((short)uStack_30 == 0) {
          if (iRam2014f97c == 0) {
            puVar6 = (uint *)FUN_0cb5fdb4(0x20);
            uVar17 = param_4[1];
            *puVar6 = *param_4;
            puVar6[1] = uVar17;
            *(undefined2 *)(puVar6 + 2) = 0;
            *(undefined1 *)(puVar6 + 3) = 1;
          }
          else {
            do {
              if (-1 < (int)((uint)*(byte *)(iVar7 + 0xc) << 0x1d)) break;
              iVar7 = *(int *)(iVar7 + -4);
            } while (iVar7 != 0);
            puVar6 = (uint *)FUN_0cb5fdb4(0x20);
            uVar17 = param_4[1];
            *puVar6 = *param_4;
            puVar6[1] = uVar17;
            *(undefined2 *)(puVar6 + 2) = 0;
            *(undefined1 *)(puVar6 + 3) = 1;
          }
          uVar23 = 5;
          *(undefined1 *)(puVar6 + 3) = 5;
        }
        else {
          puVar6 = (uint *)FUN_0cb5fdb4(0x20);
          uVar23 = 1;
          uVar17 = *param_4;
          iVar7 = 0;
          puVar6[1] = param_4[1];
          *puVar6 = uVar17;
          *(short *)(puVar6 + 2) = sVar20;
          *(undefined1 *)(puVar6 + 3) = 1;
        }
        FUN_0cb5f1e4(0x2cd73eb8,puVar6,uVar23);
        FUN_0cb5fe14(0x2014f97c,iVar7,puVar6);
        cVar25 = *(char *)((int)param_4 + 0xe);
        puVar10 = (undefined2 *)FUN_0cb5fdb4(8);
        puVar10[2] = 1;
      }
      else {
        puVar10 = (undefined2 *)FUN_0cb5fdb4(8);
        puVar10[2] = 1;
      }
LAB_0cb8f64a:
      uVar13 = 1;
    }
    puVar10[2] = uVar13;
    *(char *)(puVar10 + 1) = cVar25;
    FUN_0cb5f1e4(0x2cd73ee8,puVar10,cVar25,puVar6);
    FUN_0cb5fdd0(puVar6 + 4,puVar10);
    *puVar10 = uVar3;
    FUN_0cb5f1e4(0x2cd74044,puVar10,*(undefined1 *)(puVar10 + 1),param_2);
    break;
  case 0xcc:
    uStack_30 = uStack_30 & 0xffffff00;
    iVar7 = iRam2014f97c;
    iVar15 = 0;
    if (iRam2014f97c != 0) {
      do {
        iVar8 = FUN_0cb88ec4(param_4 + 1,iVar7);
        iVar16 = iVar15;
        if (iVar8 != 0) {
          if ((char)uStack_30 == '\0') {
            iVar9 = *(int *)(iVar7 + 0x10);
          }
          else {
            iVar9 = FUN_0cb5ff6c(iVar7 + 0x10,2,1,&uStack_30);
          }
          if ((iVar9 != 0) &&
             ((iVar9 = iVar7, iVar8 == 1 || (iVar16 = iVar7, iVar9 = iVar15, iVar15 != 0))))
          goto LAB_0cb8f482;
        }
        iVar7 = *(int *)(iVar7 + -4);
        iVar15 = iVar16;
      } while (iVar7 != 0);
      iVar9 = iVar16;
      if (iVar16 != 0) {
LAB_0cb8f482:
        uVar17 = param_4[7];
        if (pcRam2014f8e0 != (code *)0x0) {
          if (uVar17 != 0) {
            uVar17 = 1;
          }
          (*pcRam2014f8e0)(iVar9,*(undefined1 *)(iVar9 + 6),param_4 + 3,uVar17);
        }
      }
    }
  }
FUN_0ca56d98:
  puVar6 = puRam20133f48;
  cVar26 = SCARRY4((int)&puStack_40,0x1c);
  cVar25 = (int)&stack0xffffffdc < 0;
  uVar17 = 0x20133f48;
  if (param_4 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar23 = 0xca56dc5;
    uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar27 >> 0x20);
    puVar18 = (uint *)uVar27;
    if (cVar25 != cVar26) goto code_r0x0ca56e66;
    puVar22 = &uStack_28;
    puVar21 = (uint *)(puVar18[1] & 0xfffffffc);
    uStack_28 = uVar17;
    if ((puVar18[1] & 1) == 0) {
      if ((uint *)0xf < puVar21) {
        param_4 = (uint *)puVar18[3];
        puVar6 = (uint *)param_4[2];
        if (puVar6 != puVar18) goto LAB_0ca56e2e;
        param_4 = (uint *)param_4[1];
        if (puVar21 < (uint *)((uint)param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = (uint *)puVar6[2];
        if (param_4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar27 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar21;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar6 = *(uint **)((int)uVar27 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar6) {
          *(uint **)(iVar7 + 0xc) = puVar21;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar21) {
      puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar6;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar21;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_4[3];
      cVar25 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (param_4[1] < 4) goto LAB_0ca56e04;
        param_4 = (uint *)(param_4[1] & 0xfffffffc);
        cVar25 = SBORROW4((int)param_4,(int)puVar21);
        if (puVar21 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar26 = '\0';
      uVar23 = 0xca56e63;
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar22;
      if (cVar26 != cVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar27 >> 0x20);
      puVar18 = (uint *)uVar27;
      *(undefined4 *)((int)puVar5 + -4) = uVar23;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar6;
      *(uint **)((int)puVar5 + -0x14) = param_4;
      param_4 = (uint *)0x0;
      puVar22 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar15 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar16 = *(int *)(iVar7 + 0x18);
      uVar23 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar15 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar16 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar23);
      puVar21 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
      cVar25 = SBORROW4((int)puVar21,(int)*(uint **)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (puVar21 == *(uint **)((int)puVar5 + -0x50)) {
        uVar17 = *(uint *)((int)puVar5 + -0x4c);
        uVar11 = *(uint *)((int)puVar5 + -0x48);
        uVar12 = *(uint *)((int)puVar5 + -0x44);
        *puVar18 = *(uint *)((int)puVar5 + -0x50);
        puVar18[1] = uVar17;
        puVar18[2] = uVar11;
        puVar18[3] = uVar12;
        uVar17 = *(uint *)((int)puVar5 + -0x3c);
        uVar11 = *(uint *)((int)puVar5 + -0x38);
        puVar18[4] = *(uint *)((int)puVar5 + -0x40);
        puVar18[5] = uVar17;
        puVar18[6] = uVar11;
        return puVar18;
      }
      uVar24 = 0xca56ef3;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar25 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar24;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar23,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar7 = FUN_0ca42594(puVar6);
    if (iVar7 < 0) {
      uVar11 = 0;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,param_4);
      uVar11 = param_4[-1];
      puVar18 = (uint *)(uVar11 & 1);
      if (puVar18 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar17 = 0x2ce28000;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5);
        iVar7 = FUN_0ca42720(puVar6);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      param_4[-1] = uVar11 & 0xfffffffe;
      uVar11 = uVar11 & 0xfffffffc;
      puVar5 = param_4 + -2;
      puVar6[7] = puVar6[7] - uVar11;
      puVar21 = (uint *)((int)puVar5 + uVar11);
      uVar17 = puVar21[1];
      unaff_r6 = puVar18;
      if ((int)(uVar17 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar17 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar21 = uVar11;
        puVar21[1] = uVar17 | 2;
      }
      else {
        uVar17 = uVar17 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar21 + uVar17);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar21 + uVar17) != uVar17) goto LAB_0ca56cd8;
        uVar12 = puVar21[3];
        if (uVar12 == 0) goto LAB_0ca56d04;
        uVar14 = puVar21[2];
        *(uint *)(uVar12 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar21[3];
        }
        uVar11 = uVar11 + uVar17;
        param_4[-1] = param_4[-1] & 3 | uVar11;
        *unaff_r6 = uVar11;
        puVar21 = unaff_r6;
      }
      if ((int)(param_4[-1] << 0x1e) < 0) {
        puVar5 = (uint *)((int)puVar5 - param_4[-2]);
        uVar17 = puVar5[1];
        unaff_r6 = (uint *)(uVar17 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_4[-2] != (uVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar12 = puVar5[3];
        if (uVar12 == 0) goto LAB_0ca56d0c;
        uVar14 = puVar5[2];
        *(uint *)(uVar12 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar5[3];
        }
        uVar11 = uVar11 + (uVar17 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar11;
        *puVar21 = uVar11;
      }
      uVar11 = puVar5[1];
      uVar12 = uVar11 & 0xfffffffc;
      uVar17 = uVar11;
      if (uVar12 < 0x10) goto LAB_0ca56cec;
      uVar17 = uVar11 << 0x1f;
      if ((int)uVar17 < 0) goto LAB_0ca56cf8;
      if (uVar12 < 0x400000) {
        iVar15 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
        iVar7 = iVar15 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar15 = 0x120;
      }
      uVar17 = iVar15 + (int)puVar6;
      uVar27 = CONCAT44(iVar7 + (int)puVar6,puVar5);
      uVar14 = iVar7 + (int)puVar6;
      uVar4 = *(uint *)(uVar17 + 0x34);
      if (*(uint *)(uVar17 + 0x34) == 0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar11 = uVar4;
        uVar17 = *(uint *)(uVar11 + 4);
        if ((uVar17 == 0) || (uVar17 = uVar17 & 0xfffffffc, uVar12 <= uVar17)) {
          *(uint **)(uVar14 + 8) = puVar5;
          puVar5[2] = uVar11;
          puVar5[3] = uVar14;
          *(uint **)(uVar11 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar17 = *(uint *)(uVar11 + 8);
        uVar14 = uVar11;
        uVar4 = uVar17;
      } while (uVar17 != 0);
    }
    *(uint **)(uVar11 + 8) = puVar5;
    puVar5[2] = uVar17;
    puVar5[3] = uVar11;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar6), (int)puVar5 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar18 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar18);
      unaff_r6 = puVar18;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar12 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar27;
      *(int *)(uVar17 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar12;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar27 >> 0x20);
    }
  }
  return puVar5;
}


