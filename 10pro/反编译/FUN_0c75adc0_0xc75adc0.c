// FUN_0c75adc0 @ 0xc75adc0  (thumb)

void FUN_0c75adc0(int param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  ushort uVar8;
  ushort uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  char cVar16;
  int iVar17;
  undefined2 uStack_32;
  undefined4 uStack_30;
  uint uStack_2c;
  
  if ((uRam2013c2a8 & 0xc00) == 0) goto LAB_0c75ae44;
  uVar10 = (undefined2)param_1;
  uVar3 = (undefined2)param_2;
  switch(param_3) {
  case 200:
    uStack_30 = CONCAT22(uStack_30._2_2_,uVar3);
    if (param_1 == 0) {
      uStack_32 = uVar10;
      if (iRam2013c2d4 != 0) {
        iVar15 = iRam2013c2d4;
        do {
          iVar7 = FUN_0c72af8c(iVar15 + 0x10,0,2,&uStack_30);
          if (iVar7 != 0) goto LAB_0c75af14;
          iVar15 = *(int *)(iVar15 + -4);
        } while (iVar15 != 0);
      }
    }
    else {
      uStack_32 = uVar10;
      iVar15 = FUN_0c72af8c(0x2013c2d4,8,2,&uStack_32);
      if ((iVar15 != 0) && (iVar7 = FUN_0c72af8c(iVar15 + 0x10,0,2,&uStack_30), iVar7 != 0)) {
LAB_0c75af14:
        iVar17 = *(int *)(iVar15 + 0x10);
        if (iVar17 == 0) {
          iVar17 = FUN_0c755084(param_4);
          if (iVar17 != 0) {
            uVar8 = 0;
            goto LAB_0c75adf6;
          }
          *(short *)(iVar7 + 6) = *(short *)(param_4 + 2) + -3;
          FUN_0c75a930(iVar15,iVar7,2);
          uVar9 = *(ushort *)(iVar7 + 6);
        }
        else {
          uVar8 = 0;
          do {
            uVar9 = *(ushort *)(iVar17 + 6);
            if (uVar8 != 0) {
              while (uVar9 == 0) {
                iVar17 = *(int *)(iVar17 + -4);
                if (iVar17 == 0) goto LAB_0c75adee;
                uVar9 = *(ushort *)(iVar17 + 6);
              }
              if (uVar8 <= uVar9) {
                uVar9 = uVar8;
              }
            }
            uVar8 = uVar9;
            iVar17 = *(int *)(iVar17 + -4);
          } while (iVar17 != 0);
LAB_0c75adee:
          iVar17 = FUN_0c755084(param_4);
          if (iVar17 != 0) {
LAB_0c75adf6:
            *(undefined2 *)(iVar17 + 0xe) = uVar10;
            *(uint *)(iVar17 + 8) = *(uint *)(iVar17 + 8) | 0x2000;
          }
          *(short *)(iVar7 + 6) = *(short *)(param_4 + 2) + -3;
          FUN_0c75a930(iVar15,iVar7,2);
          uVar9 = *(ushort *)(iVar7 + 6);
          if ((uVar8 != 0) && (uVar8 <= uVar9)) goto LAB_0c75ae3a;
        }
        if (pcRam2013c234 != (code *)0x0) {
          (*pcRam2013c234)(iVar15,uVar9);
        }
        if (pcRam2013c260 != (code *)0x0) {
          (*pcRam2013c260)(iVar15,uVar9,0);
        }
      }
    }
LAB_0c75ae3a:
    if (*(char *)((int)param_4 + 0xf) == '\x01') {
      FUN_0c76401c(&UNK_0c818fe5,param_1,0,0xffff,0);
    }
    break;
  case 0xc9:
    uStack_30 = CONCAT22(uStack_30._2_2_,uVar3);
    if (param_1 == 0) {
      uStack_32 = uVar10;
      if (iRam2013c2d4 != 0) {
        iVar15 = iRam2013c2d4;
        do {
          iVar7 = FUN_0c72af8c(iVar15 + 0x10,0,2,&uStack_30);
          if (iVar7 != 0) goto LAB_0c75af8a;
          iVar15 = *(int *)(iVar15 + -4);
        } while (iVar15 != 0);
      }
      break;
    }
    uStack_32 = uVar10;
    iVar15 = FUN_0c72af8c(0x2013c2d4,8,2,&uStack_32);
    if ((iVar15 == 0) || (iVar7 = FUN_0c72af8c(iVar15 + 0x10,0,2,&uStack_30), iVar7 == 0)) break;
LAB_0c75af8a:
    iVar17 = *(int *)(iVar15 + 0x10);
    if (iVar17 == 0) {
      *(short *)(iVar7 + 6) = *(short *)(param_4 + 2) + -3;
      iVar7 = *(int *)(iVar15 + 0x10);
      uVar8 = 0;
      if (iVar7 == 0) break;
LAB_0c75b0e8:
      uVar9 = 0;
      do {
        if (uVar9 == 0) {
          uVar9 = *(ushort *)(iVar7 + 6);
        }
        else {
          uVar1 = *(ushort *)(iVar7 + 6);
          while (uVar1 == 0) {
            iVar7 = *(int *)(iVar7 + -4);
            if (iVar7 == 0) goto LAB_0c75b0f6;
            uVar1 = *(ushort *)(iVar7 + 6);
          }
          if (uVar1 <= uVar9) {
            uVar9 = uVar1;
          }
        }
        iVar7 = *(int *)(iVar7 + -4);
      } while (iVar7 != 0);
    }
    else {
      uVar9 = 0;
      do {
        uVar1 = *(ushort *)(iVar17 + 6);
        uVar8 = uVar1;
        if (uVar9 != 0) {
          while (uVar8 = uVar9, uVar1 == 0) {
            iVar17 = *(int *)(iVar17 + -4);
            if (iVar17 == 0) goto LAB_0c75b0de;
            uVar1 = *(ushort *)(iVar17 + 6);
          }
          if (uVar1 <= uVar9) {
            uVar8 = uVar1;
          }
        }
        iVar17 = *(int *)(iVar17 + -4);
        uVar9 = uVar8;
      } while (iVar17 != 0);
LAB_0c75b0de:
      *(short *)(iVar7 + 6) = *(short *)(param_4 + 2) + -3;
      iVar7 = *(int *)(iVar15 + 0x10);
      if (iVar7 != 0) goto LAB_0c75b0e8;
      uVar9 = 0;
    }
LAB_0c75b0f6:
    if (uVar9 != uVar8) {
      if (pcRam2013c234 != (code *)0x0) {
        (*pcRam2013c234)(iVar15);
      }
      if (pcRam2013c260 != (code *)0x0) {
        (*pcRam2013c260)(iVar15,uVar9,0);
      }
    }
    break;
  case 0xca:
    uStack_30 = CONCAT22(uStack_30._2_2_,uVar3);
    if (param_1 == 0) {
      uStack_32 = uVar10;
      if (iRam2013c2d4 != 0) {
        iVar15 = iRam2013c2d4;
        do {
          iVar17 = iVar15 + 0x10;
          iVar7 = FUN_0c72af8c(iVar17,0,2,&uStack_30);
          if (iVar7 != 0) goto LAB_0c75b006;
          iVar15 = *(int *)(iVar15 + -4);
        } while (iVar15 != 0);
      }
    }
    else {
      uStack_32 = uVar10;
      iVar15 = FUN_0c72af8c(0x2013c2d4,8,2,&uStack_32);
      if (iVar15 != 0) {
        iVar17 = iVar15 + 0x10;
        iVar7 = FUN_0c72af8c(iVar17,0,2,&uStack_30);
        if (iVar7 != 0) {
LAB_0c75b006:
          if (*(int *)(iVar15 + 0x18) != 0) {
            iVar12 = *(int *)(iVar15 + 0x18);
            do {
              while (iVar13 = *(int *)(iVar12 + -4), *(int *)(iVar12 + 4) == iVar7) {
                FUN_0c72af30(iVar15 + 0x18,iVar12);
                status_init(iVar12 + -4);
                iVar12 = iVar13;
                if (iVar13 == 0) goto LAB_0c75b026;
              }
              iVar12 = iVar13;
            } while (iVar13 != 0);
          }
LAB_0c75b026:
          FUN_0c72af30(iVar17,iVar7);
          FUN_0c75a930(iVar15,iVar7,0);
          iVar17 = *(int *)(iVar15 + 0x10);
          if (iVar17 == 0) {
            FUN_0c72a0f0(0x2cc82184,iVar15,*(undefined1 *)(iVar15 + 0xc));
            bVar2 = *(byte *)(iVar7 + 2);
            iVar17 = FUN_0c754fd0(iVar15);
            FUN_0c72af30(0x2013c2d4,iVar15);
            status_init(iVar15 + -4);
            if ((iVar17 != 0) &&
               (*(uint *)(iVar17 + 8) = *(uint *)(iVar17 + 8) & 0xffffdfff, (bVar2 & 0x80) != 0)) {
              FUN_0c754850(iVar17,0);
            }
          }
          else {
            uVar8 = 0;
            do {
              uVar9 = *(ushort *)(iVar17 + 6);
              if (uVar8 != 0) {
                while (uVar9 == 0) {
                  iVar17 = *(int *)(iVar17 + -4);
                  uVar9 = uVar8;
                  if (iVar17 == 0) goto LAB_0c75b1ba;
                  uVar9 = *(ushort *)(iVar17 + 6);
                }
                if (uVar8 <= uVar9) {
                  uVar9 = uVar8;
                }
              }
              iVar17 = *(int *)(iVar17 + -4);
              uVar8 = uVar9;
            } while (iVar17 != 0);
LAB_0c75b1ba:
            if (((uVar9 != 0) && (*(ushort *)(iVar7 + 6) != 0)) && (*(ushort *)(iVar7 + 6) < uVar9))
            {
              if (pcRam2013c234 != (code *)0x0) {
                (*pcRam2013c234)(iVar15);
              }
              if (pcRam2013c260 != (code *)0x0) {
                (*pcRam2013c260)(iVar15,uVar9,0);
              }
            }
          }
          FUN_0c72a0f0(0x2cc821c4,iVar7,*(undefined1 *)(iVar7 + 2));
          status_init(iVar7 + -4);
        }
      }
    }
    if (*(char *)((int)param_4 + 0xf) == '\0') {
      FUN_0c76408c(&UNK_0c818fe5,param_1,0,0xffff);
    }
    break;
  case 0xcb:
    if (*(char *)((int)param_4 + 0xe) < '\0') {
      puVar5 = &uStack_30;
      uStack_30 = *param_4;
      uStack_2c = param_4[1];
      if ((int)((uStack_2c >> 0x10) << 0x1f) < 0) {
        iVar15 = FUN_0c735d74(puVar5);
        if (((iVar15 == 0) || (-1 < (int)((uint)*(byte *)(iVar15 + 0x4e) << 0x1d))) ||
           ((int)((uint)*(byte *)(iVar15 + 0x3e) << 0x1f) < 0)) goto LAB_0c75b16c;
        uStack_30 = *(undefined4 *)(iVar15 + 0x38);
        uStack_2c = *(uint *)(iVar15 + 0x3c);
        puVar5 = (undefined4 *)(iVar15 + 0x38);
      }
      iVar15 = FUN_0c72ad7c(0x2013c124,0,6,puVar5);
      if (iVar15 == 0) goto LAB_0c75b16c;
      puVar5 = (undefined4 *)FUN_0c754fd0(param_4);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c75ae6e;
    }
    else {
      puVar5 = (undefined4 *)FUN_0c755084(param_4);
      if (puVar5 == (undefined4 *)0x0) {
LAB_0c75b16c:
        FUN_0c72a0f0(0x2cc82148);
        FUN_0c764d04(param_2);
        break;
      }
      *(undefined2 *)((int)puVar5 + 0xe) = uVar10;
LAB_0c75ae6e:
      uVar11 = puVar5[1];
      *param_4 = *puVar5;
      param_4[1] = uVar11;
    }
    iVar15 = iRam2013c2d4;
    uStack_30 = CONCAT22(uStack_30._2_2_,uVar10);
    if ((*(char *)((int)param_4 + 0xe) == '\x01') && (iRam2013c2d4 != 0)) {
      puVar6 = *(undefined2 **)(iRam2013c2d4 + 0x10);
      iVar7 = FUN_0c73f378(iRam2013c2d4,param_4);
      if ((iVar7 != 0) &&
         (((int)((uint)*(byte *)(iVar15 + 0xc) << 0x1d) < 0 &&
          (*(char *)((int)param_4 + 0xe) == *(char *)(puVar6 + 1))))) {
        iVar7 = FUN_0c72af8c(0x2013c2d4,8,2,&uStack_30);
        FUN_0c72aee8(0x2013c2d4);
        if (*(char *)((int)puVar6 + 3) == '\x03') {
          FUN_0c764d04(param_2);
          status_init(puVar6 + -2);
          FUN_0c72a0f0(0x2cc820d8,iVar15,*(undefined1 *)(iVar15 + 0xc));
          status_init(iVar15 + -4);
        }
        else {
          if (iVar7 == 0) {
            *(byte *)(iVar15 + 0xc) = *(byte *)(iVar15 + 0xc) & 0xfb;
            *(short *)(iVar15 + 8) = (short)uStack_30;
            FUN_0c72adf0(0x2013c2d4,iVar15);
          }
          else {
            *(byte *)(iVar7 + 0xc) = *(byte *)(iVar15 + 0xc) & 2 | *(byte *)(iVar7 + 0xc);
            FUN_0c72aee8(iVar15 + 0x10);
            status_init(iVar15 + -4);
            if (iVar7 != iVar15) {
              FUN_0c72adf0(iVar7 + 0x10,puVar6);
            }
          }
          *puVar6 = uVar3;
          FUN_0c72a0f0(0x2cc82114,puVar6,*(undefined1 *)(puVar6 + 1),param_2);
        }
        FUN_0c75a3f0();
        break;
      }
    }
    puVar5 = (undefined4 *)FUN_0c72af8c(0x2013c2d4,8,2,&uStack_30);
    iVar15 = iRam2013c2d4;
    cVar16 = *(char *)((int)param_4 + 0xe);
    if (cVar16 == '\x01') {
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c75b33e;
      bVar2 = *(byte *)(puVar5 + 3);
      puVar6 = (undefined2 *)FUN_0c72add4(8);
      uVar10 = 3;
      puVar6[2] = 1;
      if ((bVar2 & 2) == 0) goto LAB_0c75aeb2;
    }
    else {
      if (puVar5 == (undefined4 *)0x0) {
LAB_0c75b33e:
        sVar4 = (short)uStack_30;
        if ((short)uStack_30 == 0) {
          if (iRam2013c2d4 == 0) {
            puVar5 = (undefined4 *)FUN_0c72add4(0x20);
            uVar11 = param_4[1];
            *puVar5 = *param_4;
            puVar5[1] = uVar11;
            *(undefined2 *)(puVar5 + 2) = 0;
            *(undefined1 *)(puVar5 + 3) = 1;
          }
          else {
            do {
              if (-1 < (int)((uint)*(byte *)(iVar15 + 0xc) << 0x1d)) break;
              iVar15 = *(int *)(iVar15 + -4);
            } while (iVar15 != 0);
            puVar5 = (undefined4 *)FUN_0c72add4(0x20);
            uVar11 = param_4[1];
            *puVar5 = *param_4;
            puVar5[1] = uVar11;
            *(undefined2 *)(puVar5 + 2) = 0;
            *(undefined1 *)(puVar5 + 3) = 1;
          }
          uVar14 = 5;
          *(undefined1 *)(puVar5 + 3) = 5;
        }
        else {
          puVar5 = (undefined4 *)FUN_0c72add4(0x20);
          uVar14 = 1;
          uVar11 = *param_4;
          iVar15 = 0;
          puVar5[1] = param_4[1];
          *puVar5 = uVar11;
          *(short *)(puVar5 + 2) = sVar4;
          *(undefined1 *)(puVar5 + 3) = 1;
        }
        FUN_0c72a0f0(0x2cc8206c,puVar5,uVar14);
        FUN_0c72ae34(0x2013c2d4,iVar15,puVar5);
        cVar16 = *(char *)((int)param_4 + 0xe);
        puVar6 = (undefined2 *)FUN_0c72add4(8);
        puVar6[2] = 1;
      }
      else {
        puVar6 = (undefined2 *)FUN_0c72add4(8);
        puVar6[2] = 1;
      }
LAB_0c75aeb2:
      uVar10 = 1;
    }
    puVar6[2] = uVar10;
    *(char *)(puVar6 + 1) = cVar16;
    FUN_0c72a0f0(0x2cc8209c,puVar6,cVar16,puVar5);
    FUN_0c72adf0(puVar5 + 4,puVar6);
    *puVar6 = uVar3;
    FUN_0c72a0f0(0x2cc82114,puVar6,*(undefined1 *)(puVar6 + 1),param_2);
  }
LAB_0c75ae44:
  status_init(param_4);
  return;
}


