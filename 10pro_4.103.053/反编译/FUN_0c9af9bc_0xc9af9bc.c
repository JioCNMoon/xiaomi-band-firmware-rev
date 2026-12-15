// FUN_0c9af9bc @ 0xc9af9bc  (thumb)

undefined4 FUN_0c9af9bc(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  int *piVar12;
  int iVar13;
  undefined1 uVar14;
  int *piVar15;
  undefined1 *puVar16;
  int *piVar17;
  undefined1 uVar18;
  byte abStack_40 [4];
  int *piStack_3c;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  int *piStack_2c;
  uint uStack_28;
  undefined1 uStack_24;
  
  uVar8 = FUN_0c9ab144(0x2011f3b4);
  uVar5 = uRam2011f3d0;
  switch(param_2) {
  case 0x6002:
    uVar8 = FUN_0c9a95cc(0);
    uRam2011f3b0 = uRam2011f3b0 & 0xffffff00;
    break;
  case 0x6003:
    piVar17 = *(int **)(param_3 + 4);
    cVar4 = uRam2011f3b0._1_1_;
    switch(uRam2011f3b0 & 0xff) {
    case 1:
      if (pcRam2011f574 != (code *)0x0) {
        abStack_40[0] = *param_3;
        piStack_3c = piVar17;
        uVar8 = (*pcRam2011f574)(0x89,abStack_40);
        return uVar8;
      }
      break;
    case 2:
      uVar10 = (uint)*(ushort *)(piVar17 + 1);
      iVar6 = (*(ushort *)((int)piVar17 + 2) - 2) + uVar10 + 8;
      puVar16 = (undefined1 *)((int)piVar17 + iVar6);
      if (*(short *)((int)piVar17 + iVar6) != 0x90) {
        if ((uRam2011f3b0 & 0xffff00) != 0x200000) {
          bRam2011f3ee = bRam2011f3ee & 0xfe;
          uVar18 = *puVar16;
          uVar14 = puVar16[1];
          FUN_0c9ab144(0x2011f3b4);
          if (pcRam2011f574 != (code *)0x0) {
            uStack_30 = CONCAT11(uVar18,0xe8);
            uStack_2e = uVar14;
            switch(uRam2011f3b0 & 0xff) {
            case 2:
              goto FUN_0c9afcde;
            case 3:
              goto FUN_0c9afcea;
            case 4:
              goto FUN_0c9afce6;
            case 6:
              goto FUN_0c9afa84;
            }
          }
          goto FUN_0c9afd8e;
        }
        uRam2011f3b0._0_3_ = CONCAT12(0x10,(undefined2)uRam2011f3b0);
        iVar6 = FUN_0c99cb7c(0x19);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0x10) = 7;
          *(undefined4 *)(iVar6 + 0xc) = 0x4a400;
          *(undefined4 *)(iVar6 + 0x11) = uRam2ce12380;
          *(undefined2 *)(iVar6 + 0x15) = uRam2ce12384;
          *(undefined1 *)(iVar6 + 0x17) = uRam2ce12386;
          *(undefined4 *)(iVar6 + 2) = 0x4000c;
          iVar6 = FUN_0c9a961c(uRam2011f57c);
          if (iVar6 == 0) {
            FUN_0c9ab118(0x2011f3b4,0x6b,100);
            break;
          }
        }
code_r0x0c9b00e0:
        FUN_0c9ab144(0x2011f3b4);
        if (pcRam2011f574 == (code *)0x0) goto code_r0x0c9b0042;
        uStack_30 = 3;
        uStack_2e = 0;
        switch(uRam2011f3b0 & 0xff) {
        case 2:
FUN_0c9aff8e:
          uVar8 = 0x80;
          uStack_24 = 8;
          break;
        case 3:
FUN_0c9aff8a:
          uVar8 = 0x84;
          break;
        case 4:
FUN_0c9affa8:
          uVar8 = 0x86;
          break;
        default:
          goto FUN_0c9afd8e;
        case 6:
FUN_0c9aff7c:
          uVar8 = 0x87;
        }
        uStack_2e = 0;
        uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
        (*pcRam2011f574)(uVar8,&uStack_30);
        break;
      }
      switch(cVar4) {
      case '\0':
        iVar6 = FUN_0c9af86c(0xe103);
        if (iVar6 != 0) {
          uRam2011f3b0._0_2_ = CONCAT11(1,(char)uRam2011f3b0);
          goto code_r0x0c99cc54;
        }
        FUN_0c9ab144(0x2011f3b4);
        if (pcRam2011f574 == (code *)0x0) {
          uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
          goto code_r0x0c99cc54;
        }
        uStack_2e = 0;
        uStack_30 = 3;
        switch(uRam2011f3b0 & 0xff) {
        case 2:
          goto FUN_0c9afcde;
        case 3:
          goto FUN_0c9afcea;
        case 4:
          goto FUN_0c9afce6;
        case 6:
          goto FUN_0c9afa84;
        }
        goto FUN_0c9afd8e;
      case '\x01':
        iVar6 = FUN_0c99cb7c(0x11);
        if (iVar6 != 0) {
          uVar11 = uRam2011f3f0;
          if (0xe < uRam2011f3f0) {
            uVar11 = 0xf;
          }
          uRam2011f3d8 = 0xf;
          *(undefined2 *)(iVar6 + 4) = 4;
          uVar14 = uRam2011f3ef;
          *(char *)(iVar6 + 0x10) = (char)uVar11;
          *(undefined1 *)(iVar6 + 0xc) = uVar14;
          *(undefined1 *)(iVar6 + 0xd) = 0xb0;
          *(undefined1 *)(iVar6 + 0xe) = 0;
          *(undefined1 *)(iVar6 + 0xf) = 0;
          *(undefined2 *)(iVar6 + 2) = 5;
          iVar6 = FUN_0c9a961c(uRam2011f57c);
          if (iVar6 == 0) {
            FUN_0c9ab118(0x2011f3b4,0x6b,100);
            uRam2011f3b0._0_2_ = CONCAT11(2,(char)uRam2011f3b0);
            goto code_r0x0c99cc54;
          }
        }
        break;
      case '\x02':
        if (*(ushort *)((int)piVar17 + 2) < 0x11) {
code_r0x0c9afebe:
          bRam2011f3ee = bRam2011f3ee & 0xfe;
          FUN_0c9ab144(0x2011f3b4);
          if (pcRam2011f574 != (code *)0x0) {
            uStack_30 = 0xe7;
            uStack_2e = 0;
            switch(uRam2011f3b0 & 0xff) {
            case 2:
              goto FUN_0c9aff8e;
            case 3:
              goto FUN_0c9aff8a;
            case 4:
              goto FUN_0c9affa8;
            case 6:
              goto FUN_0c9aff7c;
            }
          }
          goto FUN_0c9afd8e;
        }
        uVar11 = *(ushort *)((int)piVar17 + uVar10 + 8);
        uRam2011f3e0 = (ushort)((uVar11 & 0xff) << 8) | uVar11 >> 8;
        bRam2011f3e2 = *(byte *)((int)piVar17 + uVar10 + 10);
        uVar11 = *(ushort *)((int)piVar17 + uVar10 + 0xb);
        uRam2011f3e4 = (ushort)((uVar11 & 0xff) << 8) | uVar11 >> 8;
        uVar11 = *(ushort *)((int)piVar17 + uVar10 + 0xd);
        uRam2011f3e6 = (ushort)((uVar11 & 0xff) << 8) | uVar11 >> 8;
        if ((*(char *)((int)piVar17 + uVar10 + 0xf) != '\x04') ||
           (*(char *)((int)piVar17 + uVar10 + 0x10) != '\x06')) goto code_r0x0c9afebe;
        uVar3 = *(ushort *)((int)piVar17 + uVar10 + 0x11);
        uVar9 = (uint)uVar3;
        uRam2011f3e8 = (ushort)((uVar9 & 0xff) << 8) | uVar3 >> 8;
        uVar3 = *(ushort *)((int)piVar17 + uVar10 + 0x13);
        uRam2011f3ea = (ushort)((uVar3 & 0xff) << 8) | uVar3 >> 8;
        cRam2011f3ec = *(char *)((int)piVar17 + uVar10 + 0x15);
        cRam2011f3ed = *(char *)((int)piVar17 + uVar10 + 0x16);
        if ((uRam2011f3e0 < 0xf) ||
           ((((uRam2011f3b0._2_1_ >> 4 != bRam2011f3e2 >> 4 || (uRam2011f3e4 < 0xf)) ||
             (uVar11 == 0)) || ((ushort)(uRam2011f3e8 + 0x1efe) < 2)))) goto code_r0x0c9afebe;
        if (uVar9 != 0) {
          if (((uVar9 != 0x3f) && (uVar9 != 0xff3f)) && (uVar9 != 0xffff)) goto code_r0x0c9b0402;
          goto code_r0x0c9afebe;
        }
        if (bRam2011f3e2 == 0x20) goto code_r0x0c9afebe;
code_r0x0c9b0402:
        if (((0xfff9 < (ushort)(uRam2011f3ea - 5)) || (cRam2011f3ec != '\0')) ||
           ('\0' < cRam2011f3ed)) goto code_r0x0c9afebe;
        iVar6 = FUN_0c9af86c();
        if (iVar6 == 0) {
          FUN_0c9af7f0(3,0,0);
          goto code_r0x0c99cc54;
        }
        goto code_r0x0c9afcd8;
      case '\x03':
        bRam2011f3ee = 1;
        iVar6 = (**(code **)(iRam2011f360 + 0x34))();
        if (iVar6 == 1) {
          if (cRam2011f3ed != '\0') goto code_r0x0c9afe34;
          bRam2011f3ee = bRam2011f3ee | 4;
        }
        else if (cRam2011f3ed != '\0') {
code_r0x0c9afe34:
          bRam2011f3ee = bRam2011f3ee | 2;
        }
        uRam2011f3f0 = uRam2011f3e4;
        if (0xfe < uRam2011f3e4) {
          uRam2011f3f0 = 0xff;
        }
        uRam2011f3f2 = uRam2011f3e6;
        if (0xfe < uRam2011f3e6) {
          uRam2011f3f2 = 0xff;
        }
        uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
        uRam2011f3d0 = 0;
        if (pcRam2011f574 != (code *)0x0) {
          if (cRam2011f3ed == '\0') {
            uStack_24 = 6;
          }
          else {
            uStack_24 = 7;
          }
          uStack_28 = 0;
          piStack_2c = (int *)(uRam2011f3ea - 2);
          uStack_30 = 0x400;
          (*pcRam2011f574)(0x80,&uStack_30);
        }
        goto code_r0x0c99cc54;
      }
code_r0x0c9afc78:
      FUN_0c9ab144(0x2011f3b4);
      if (pcRam2011f574 == (code *)0x0) goto code_r0x0c9b0042;
      uStack_30 = 3;
      uStack_2e = 0;
      switch(uRam2011f3b0 & 0xff) {
      case 2:
FUN_0c9afcde:
        uVar8 = 0x80;
        uStack_24 = 8;
        break;
      case 3:
FUN_0c9afcea:
        uVar8 = 0x84;
        break;
      case 4:
FUN_0c9afce6:
        uVar8 = 0x86;
        break;
      default:
FUN_0c9afd8e:
        uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
        goto code_r0x0c99cc54;
      case 6:
FUN_0c9afa84:
        uVar8 = 0x87;
      }
      uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
      (*pcRam2011f574)(uVar8,&uStack_30);
      break;
    case 3:
      uVar10 = *(ushort *)((int)piVar17 + 2) - 2;
      iVar6 = uVar10 + *(ushort *)(piVar17 + 1) + 8;
      uVar18 = *(undefined1 *)((int)piVar17 + iVar6);
      uVar14 = *(undefined1 *)((int)piVar17 + iVar6 + 1);
      if (*(short *)((int)piVar17 + iVar6) == 0x90) {
        if (cVar4 == '\x04') {
          if (*(ushort *)((int)piVar17 + 2) != 4) {
            FUN_0c9ab144(0x2011f3b4);
            if (pcRam2011f574 != (code *)0x0) {
              uStack_30 = 0xe7;
              goto code_r0x0c9afbc2;
            }
            goto FUN_0c9afd94;
          }
          uVar11 = *(ushort *)((int)piVar17 + *(ushort *)(piVar17 + 1) + 8);
          uStack_30 = (ushort)uStack_30._1_1_ << 8;
          uVar10 = (uVar11 & 0xff) << 8 | (uint)(uVar11 >> 8);
          piStack_2c = (int *)0x0;
          uStack_28 = uVar10;
          if (uVar11 == 0) {
            uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
            if (pcRam2011f574 != (code *)0x0) {
              (*pcRam2011f574)(0x83,&uStack_30);
            }
            goto code_r0x0c9afcfa;
          }
          if ((int)(uRam2011f3ea - 1) <= (int)uVar10) {
            FUN_0c9af7f0(0xe7,0);
            goto code_r0x0c9afcfa;
          }
          if (pcRam2011f574 == (code *)0x0) {
code_r0x0c9b037c:
            iVar6 = FUN_0c9af8d4(2,uVar10,0);
            if (iVar6 != 0) {
              uRam2011f3b0._0_2_ = CONCAT11(5,(char)uRam2011f3b0);
              goto code_r0x0c9afcfa;
            }
          }
          else {
            (*pcRam2011f574)(0x81,&uStack_30);
            if ((char)uStack_30 == '\0') goto code_r0x0c9b037c;
          }
          FUN_0c9af7f0(3,0);
          goto code_r0x0c9afcfa;
        }
        if (cVar4 == '\x05') {
          uVar9 = uVar10 & 0xffff;
          *(short *)((int)piVar17 + 2) = (short)uVar10;
          if ((uVar9 != 0) && (uVar9 <= (uRam2011f3d8 & 0xffff))) {
            uVar9 = (uRam2011f3d8 & 0xffff) - uVar9;
            uVar11 = uRam2011f3d8._2_2_ + *(short *)((int)piVar17 + 2);
            uRam2011f3d8 = CONCAT22(uVar11,(short)uVar9);
            if (pcRam2011f574 == (code *)0x0) {
              uRam2011f3d8 = (uint)uVar11 << 0x10;
              uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
            }
            else {
              uStack_30 = (ushort)uStack_30._1_1_ << 8;
              piStack_2c = piVar17;
              if ((uVar9 & 0xffff) == 0) {
                uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
                (*pcRam2011f574)(0x83,&uStack_30);
              }
              else {
                (*pcRam2011f574)(0x82,&uStack_30);
                iVar6 = FUN_0c9af8d4(uRam2011f3d8._2_2_,uRam2011f3d8 & 0xffff,1);
                if (iVar6 == 0) {
                  FUN_0c9af7f0(3,0,0);
                }
              }
              piVar17 = (int *)0x0;
            }
            goto code_r0x0c9afcfa;
          }
          FUN_0c9ab144(0x2011f3b4);
          if (pcRam2011f574 == (code *)0x0) {
            uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
            goto code_r0x0c9afcfa;
          }
          uStack_30 = 0xe7;
          uStack_2e = 0;
          switch(uRam2011f3b0 & 0xff) {
          case 2:
            uVar8 = 0x80;
            uStack_24 = 8;
            break;
          case 3:
            uVar8 = 0x84;
            break;
          case 4:
            uVar8 = 0x86;
            break;
          default:
            goto FUN_0c9afd94;
          case 6:
            uVar8 = 0x87;
          }
          uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
          (*pcRam2011f574)(uVar8,&uStack_30);
          goto code_r0x0c9afcfa;
        }
        FUN_0c9ab144(0x2011f3b4);
        if (pcRam2011f574 == (code *)0x0) {
FUN_0c9afd94:
          uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
        }
        else {
          uStack_30 = 3;
code_r0x0c9afbc2:
          uStack_2e = 0;
          switch(uRam2011f3b0 & 0xff) {
          case 2:
            uVar8 = 0x80;
            uStack_24 = 8;
            break;
          case 3:
            uVar8 = 0x84;
            break;
          case 4:
            uVar8 = 0x86;
            break;
          default:
            goto FUN_0c9afd94;
          case 6:
            uVar8 = 0x87;
          }
          uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
          (*pcRam2011f574)(uVar8,&uStack_30);
        }
code_r0x0c9afcfa:
        uVar8 = FUN_0c99cc54(piVar17);
        return uVar8;
      }
      FUN_0c9ab144(0x2011f3b4);
      if (pcRam2011f574 == (code *)0x0) goto code_r0x0c9b0042;
      uStack_30 = CONCAT11(uVar18,0xe8);
      uStack_2e = uVar14;
      switch(uRam2011f3b0 & 0xff) {
      case 2:
        goto FUN_0c9afcde;
      case 3:
        goto FUN_0c9afcea;
      case 4:
        goto FUN_0c9afce6;
      default:
        goto FUN_0c9afd8e;
      case 6:
        goto FUN_0c9afa84;
      }
    case 4:
      iVar6 = (uint)*(ushort *)(piVar17 + 1) + (uint)*(ushort *)((int)piVar17 + 2);
      iVar13 = iVar6 + 6;
      sVar2 = *(short *)((int)piVar17 + iVar13);
      uVar18 = *(undefined1 *)((int)piVar17 + iVar13);
      uVar14 = *(undefined1 *)((int)piVar17 + iVar6 + 7);
      if ((sVar2 != 0x90) && (sVar2 != -0x7e9d)) {
code_r0x0c9afdc2:
        FUN_0c9ab144(0x2011f3b4);
        if (pcRam2011f574 == (code *)0x0) {
          uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
          break;
        }
        uStack_30 = CONCAT11(uVar18,0xe8);
        uStack_2e = uVar14;
        switch(uRam2011f3b0 & 0xff) {
        case 2:
          goto FUN_0c9afcde;
        case 3:
          goto FUN_0c9afcea;
        case 4:
          goto FUN_0c9afce6;
        case 6:
          goto FUN_0c9afa84;
        }
        goto FUN_0c9afd8e;
      }
      if (cVar4 == '\x06') {
        if ((uRam2011f3d8 & 0xffff) == 0) {
          uRam2011f3d4 = uRam2011f3d8 & 0xffff;
          iVar6 = FUN_0c99cb7c(0x13);
          if (iVar6 != 0) {
            *(char *)(iVar6 + 0x12) = (char)uVar5;
            *(char *)(iVar6 + 0x11) = (char)((ushort)uVar5 >> 8);
            *(undefined4 *)(iVar6 + 0xc) = 0xd600;
            *(undefined4 *)(iVar6 + 2) = 0x40007;
            *(undefined1 *)(iVar6 + 0x10) = 2;
            iVar6 = FUN_0c9a961c(uRam2011f57c);
            if (iVar6 == 0) {
              FUN_0c9ab118(0x2011f3b4,0x6b,100);
              uRam2011f3b0._0_2_ = CONCAT11(7,(char)uRam2011f3b0);
              break;
            }
          }
          goto code_r0x0c9b00e0;
        }
        iVar6 = FUN_0c9af93c();
        if (iVar6 != 0) break;
        iVar6 = 0;
      }
      else {
        if (cVar4 != '\a') {
          FUN_0c9ab144(0x2011f3b4);
          if (pcRam2011f574 != (code *)0x0) {
            uStack_30 = 3;
            uStack_2e = 0;
            switch(uRam2011f3b0 & 0xff) {
            case 2:
              goto FUN_0c9afcde;
            case 3:
              goto FUN_0c9afcea;
            case 4:
              goto FUN_0c9afce6;
            case 6:
              goto FUN_0c9afa84;
            }
          }
          goto FUN_0c9afd8e;
        }
        if (uRam2011f3d4 == 0) {
          uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
          if (pcRam2011f574 != (code *)0x0) {
            uStack_30 = (ushort)uStack_30._1_1_ << 8;
            (*pcRam2011f574)(0x85,&uStack_30);
          }
          break;
        }
        uRam2011f3b0._0_2_ = CONCAT11(6,(char)uRam2011f3b0);
        iVar6 = FUN_0c9af93c();
        if (iVar6 != 0) break;
      }
      FUN_0c9ab144(0x2011f3b4);
      if (pcRam2011f574 == (code *)0x0) {
code_r0x0c9afdbc:
        uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
      }
      else {
        uStack_2e = (undefined1)iVar6;
        uStack_30 = 3;
        switch(uRam2011f3b0 & 0xff) {
        case 2:
          uVar8 = 0x80;
          uStack_24 = 8;
          break;
        case 3:
          uVar8 = 0x84;
          break;
        case 4:
          uVar8 = 0x86;
          break;
        default:
          goto code_r0x0c9afdbc;
        case 6:
          uVar8 = 0x87;
        }
        uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
        (*pcRam2011f574)(uVar8,&uStack_30);
      }
      uRam2011f3d4 = 0;
      break;
    case 6:
      if (piVar17 != (int *)0x0) {
        if (*(ushort *)((int)piVar17 + 2) < 2) {
          FUN_0c9ab144(0x2011f3b4);
          if (pcRam2011f574 != (code *)0x0) {
            uStack_30 = 3;
            uStack_2e = 0;
            switch(uRam2011f3b0 & 0xff) {
            case 2:
              uVar8 = 0x80;
              uStack_24 = 8;
              break;
            case 3:
              uVar8 = 0x84;
              break;
            case 4:
              uVar8 = 0x86;
              break;
            default:
              goto FUN_0c9afd8e;
            case 6:
              uVar8 = 0x87;
            }
            uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
            (*pcRam2011f574)(uVar8,&uStack_30);
            break;
          }
          goto code_r0x0c9b0042;
        }
        iVar6 = (uint)*(ushort *)((int)piVar17 + 2) + (uint)*(ushort *)(piVar17 + 1);
        iVar13 = iVar6 + 6;
        uVar18 = *(undefined1 *)((int)piVar17 + iVar13);
        uVar14 = *(undefined1 *)((int)piVar17 + iVar6 + 7);
        if (*(short *)((int)piVar17 + iVar13) != 0x90) goto code_r0x0c9afdc2;
        switch(cVar4) {
        case '\x01':
          iVar6 = FUN_0c99cb7c(0x12);
          if (iVar6 != 0) {
            *(undefined4 *)(iVar6 + 0xc) = 0xe00d600;
            *(undefined4 *)(iVar6 + 2) = 0x40006;
            *(undefined2 *)(iVar6 + 0x10) = 0xff01;
            iVar6 = FUN_0c9a961c(uRam2011f57c);
            if (iVar6 == 0) {
              FUN_0c9ab118(0x2011f3b4,0x6b,100);
              uRam2011f3b0._0_2_ = CONCAT11(8,(char)uRam2011f3b0);
              goto code_r0x0c99cc54;
            }
          }
          goto code_r0x0c9afd2e;
        default:
          goto code_r0x0c9afc78;
        case '\x03':
          uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
          if (pcRam2011f574 != (code *)0x0) {
            uStack_30 = (ushort)uStack_30._1_1_ << 8;
            (*pcRam2011f574)(0x87,&uStack_30);
          }
          goto code_r0x0c99cc54;
        case '\b':
        case '\x13':
          bRam2011f3ee = bRam2011f3ee | 2;
          cRam2011f3ed = -1;
          iVar6 = FUN_0c9af86c(uRam2011f3e8);
          break;
        case '\x14':
          bRam2011f3ee = bRam2011f3ee | 4;
          cRam2011f3ed = -1;
          iVar6 = FUN_0c9af86c(uRam2011f3e8);
        }
        if (iVar6 == 0) {
code_r0x0c9afd2e:
          FUN_0c9af7f0(3,0);
          break;
        }
code_r0x0c9afcd8:
        uRam2011f3b0._0_2_ = CONCAT11(3,(char)uRam2011f3b0);
        break;
      }
      FUN_0c9ab144(0x2011f3b4);
      if (pcRam2011f574 != (code *)0x0) {
        uStack_2e = 0;
        uStack_30 = 3;
        switch(uRam2011f3b0 & 0xff) {
        case 2:
          goto FUN_0c9afcde;
        case 3:
          goto FUN_0c9afcea;
        case 4:
          goto FUN_0c9afce6;
        case 6:
          goto FUN_0c9afa84;
        }
        goto FUN_0c9afd8e;
      }
code_r0x0c9b0042:
      uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
    }
code_r0x0c99cc54:
    if (piVar17 == (int *)0x0) {
      uVar8 = 0xffff;
    }
    else {
      piVar15 = piVar17 + -2;
      piVar12 = piVar17;
      if ((-1 < (int)piVar17 << 0x1f) && (*(byte *)(piVar17 + -1) < 4)) {
        piVar12 = (int *)((uint)*(ushort *)((uint)*(byte *)(piVar17 + -1) * 0x10 + 0x2011e560) +
                         (int)piVar17);
      }
      if (((int)piVar12 << 0x1f < 0) || (*piVar12 != -0x22452246)) {
        uVar8 = 0xffff;
      }
      else if (*(char *)((int)piVar17 + -3) == '\x01') {
        if (*(byte *)(piVar17 + -1) < 4) {
          FUN_0c99d024();
          uVar10 = (uint)*(byte *)(piVar17 + -1);
          puVar7 = *(undefined4 **)(uVar10 * 0x10 + 0x2011e55c);
          if (puVar7 == (undefined4 *)0x0) {
            *(int **)(uVar10 * 0x10 + 0x2011e558) = piVar15;
          }
          else {
            *puVar7 = piVar15;
          }
          *(int **)(uVar10 * 0x10 + 0x2011e55c) = piVar15;
          iVar6 = (uVar10 + 2) * 0x10;
          piVar17[-2] = 0;
          *(undefined1 *)((int)piVar17 + -3) = 0;
          sVar2 = *(short *)(iVar6 + 0x2011e544);
          if (sVar2 != 0) {
            *(short *)(iVar6 + 0x2011e544) = sVar2 + -1;
          }
          if (iRam2011e540 == 0) {
            return 1;
          }
          iVar6 = FUN_0ca46318();
          if (iVar6 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0xf6;
          }
          return uVar8;
        }
        uVar8 = 0xfffd;
      }
      else {
        uVar8 = 0xfffc;
      }
    }
    return uVar8;
  case 0x6004:
    bVar1 = *param_3;
    abStack_40[0] = bVar1;
    if ((uRam2011f3b0 & 0xff) == 1) {
      if (pcRam2011f574 == (code *)0x0) {
        return uVar8;
      }
      uVar8 = (*pcRam2011f574)(0x8a,abStack_40);
      return uVar8;
    }
    uVar8 = FUN_0c9ab144(0x2011f3b4);
    if (pcRam2011f574 == (code *)0x0) {
LAB_0c9afcb8:
      uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
    }
    else {
      uStack_30 = (ushort)bVar1;
      uStack_2e = 0;
      switch(uRam2011f3b0 & 0xff) {
      case 2:
        uVar8 = 0x80;
        uStack_24 = 8;
        break;
      case 3:
        uVar8 = 0x84;
        break;
      case 4:
        uVar8 = 0x86;
        break;
      default:
        goto LAB_0c9afcb8;
      case 6:
        uVar8 = 0x87;
      }
      uRam2011f3b0 = CONCAT31(uRam2011f3b0._1_3_,1);
      uVar8 = (*pcRam2011f574)(uVar8,&uStack_30);
    }
    break;
  case 0x6006:
    uVar8 = 0x2011f3b0;
    if ((char)uRam2011f3b0 != '\x01') {
      uRam2011f3cc = FUN_0c99d334(1,1000,0x6b);
      uRam2011f3ca = 1;
      return uRam2011f3cc;
    }
    if (pcRam2011f574 != (code *)0x0) {
      uVar8 = (*pcRam2011f574)(0x8c,abStack_40);
    }
  }
  return uVar8;
}


