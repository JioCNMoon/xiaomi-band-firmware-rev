// lvx_reminder_notify_procedural_tasks_start_specified_level_2 @ 0xc5b5624  (thumb)

void lvx_reminder_notify_procedural_tasks_start_specified_level_2(int param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  bool bVar19;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  cVar2 = *param_2;
  if (cVar2 != '\a') {
    if (cVar2 != '\x02') {
      if (cVar2 != '\x01') {
        return;
      }
      if (param_2[10] != '\x02') {
        if (param_2[10] != '\x14') {
          return;
        }
        if (param_2[0x18] != '\x02') {
          return;
        }
      }
      iStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0ca61a5c(2,&iStack_28);
      *(int *)(param_1 + 0x44) = iStack_28 + 0x4b0;
      return;
    }
    if (*(short *)(param_2 + 8) != 0x204) {
      return;
    }
    uVar8 = (uint)(byte)param_2[0xc];
    if (2 < uVar8 - 3) {
      return;
    }
    pbVar6 = (byte *)(param_1 + 0x5a);
    uStack_30 = (uint)*pbVar6;
    if (uVar8 != uStack_30) {
      uStack_30 = (uint)*(byte *)(param_1 + 0x5e);
      if (uVar8 == uStack_30) {
        pbVar6 = (byte *)(param_1 + 0x5e);
      }
      else {
        uStack_30 = (uint)*(byte *)(param_1 + 0x62);
        if (uVar8 != uStack_30) {
          uStack_30 = uVar8;
          FUN_0ca4ef40(3,0,0x2cc3805c,0x2cc38010);
          return;
        }
        pbVar6 = (byte *)(param_1 + 0x62);
      }
    }
    pbVar6[3] = 1;
    if (uRam20104198 == 0) {
      uVar8 = FUN_0c9c1e5c(0x98);
      if (uVar8 != 0) {
        FUN_0c55d7f8(uVar8,0x2cc2f334);
      }
      uRam20104198 = uVar8;
      if (piRam20104224 == (int *)0x0) {
        piVar5 = (int *)0x20104224;
        piVar18 = piVar5;
      }
      else {
        uVar4 = piRam20104224[4];
        piVar18 = (int *)0x20104224;
        bVar19 = uVar4 <= uVar8;
        piVar5 = piRam20104224;
        if (bVar19) goto LAB_0c5b54a4;
        while (piVar11 = (int *)*piVar5, piVar18 = piVar5, piVar11 != (int *)0x0) {
          while( true ) {
            uVar4 = piVar11[4];
            bVar19 = uVar4 <= uVar8;
            piVar5 = piVar11;
            if (!bVar19) break;
LAB_0c5b54a4:
            if (!bVar19 || uVar8 == uVar4) {
              if (*piVar18 == 0) goto LAB_0c5b54b4;
              goto LAB_0c5b5596;
            }
            piVar11 = (int *)piVar5[1];
            piVar18 = piVar5 + 1;
            if (piVar11 == (int *)0x0) {
              piVar18 = piVar5 + 1;
              goto LAB_0c5b54b4;
            }
          }
        }
      }
LAB_0c5b54b4:
      piVar11 = (int *)FUN_0c9c1e5c(0x14);
      piVar11[4] = uVar8;
      *piVar11 = 0;
      piVar11[1] = 0;
      piVar11[2] = (int)piVar5;
      *piVar18 = (int)piVar11;
      piVar5 = piRam20104224;
      piVar12 = (int *)*piRam20104220;
      if (piVar12 != (int *)0x0) {
        piVar11 = (int *)*piVar18;
        piRam20104220 = piVar12;
      }
      bVar19 = piRam20104224 == piVar11;
      if (bVar19) {
        piVar12 = (int *)0x1;
      }
      uVar9 = SUB41(piVar12,0);
      if (!bVar19) {
        uVar9 = 0;
      }
      *(undefined1 *)(piVar11 + 3) = uVar9;
      if (!bVar19) {
        do {
          piVar18 = (int *)piVar11[2];
          if ((char)piVar18[3] != '\0') break;
          piVar13 = (int *)piVar18[2];
          piVar12 = (int *)*piVar13;
          if (piVar18 == piVar12) {
            piVar12 = (int *)piVar13[1];
            if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              if (piVar11 != (int *)*piVar18) {
                piVar5 = (int *)piVar18[1];
                iVar3 = *piVar5;
                piVar18[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar18;
                  piVar13 = (int *)piVar18[2];
                }
                piVar5[2] = (int)piVar13;
                piVar11 = (int *)*piVar13;
                if (piVar18 == piVar11) {
                  *piVar13 = (int)piVar5;
                }
                if (piVar18 != piVar11) {
                  piVar13[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar18;
                piVar18[2] = (int)piVar5;
                piVar13 = (int *)piVar5[2];
                piVar18 = piVar5;
              }
              *(undefined1 *)(piVar18 + 3) = 1;
              iVar14 = *piVar13;
              *(undefined1 *)(piVar13 + 3) = 0;
              iVar3 = *(int *)(iVar14 + 4);
              *piVar13 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar13;
              }
              piVar5 = (int *)piVar13[2];
              *(int **)(iVar14 + 8) = piVar5;
              piVar18 = (int *)*piVar5;
              if (piVar18 == piVar13) {
                *piVar5 = iVar14;
              }
              if (piVar18 != piVar13) {
                piVar5[1] = iVar14;
              }
              *(int **)(iVar14 + 4) = piVar13;
              piVar13[2] = iVar14;
              break;
            }
          }
          else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            piVar5 = (int *)*piVar18;
            if (piVar11 == piVar5) {
              iVar3 = piVar5[1];
              *piVar18 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar18;
                piVar13 = (int *)piVar18[2];
              }
              piVar5[2] = (int)piVar13;
              piVar11 = (int *)*piVar13;
              if (piVar18 == piVar11) {
                *piVar13 = (int)piVar5;
              }
              if (piVar18 != piVar11) {
                piVar13[1] = (int)piVar5;
              }
              piVar5[1] = (int)piVar18;
              piVar18[2] = (int)piVar5;
              piVar13 = (int *)piVar5[2];
              piVar18 = piVar5;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            piVar5 = (int *)piVar13[1];
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar3 = *piVar5;
            piVar13[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
            }
            puVar7 = (undefined4 *)piVar13[2];
            piVar5[2] = (int)puVar7;
            piVar18 = (int *)*puVar7;
            if (piVar18 == piVar13) {
              *puVar7 = piVar5;
            }
            if (piVar18 != piVar13) {
              puVar7[1] = piVar5;
            }
            *piVar5 = (int)piVar13;
            piVar13[2] = (int)piVar5;
            break;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar5 == piVar13;
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar11 = piVar13;
        } while (piVar5 != piVar13);
      }
      iRam20104228 = iRam20104228 + 1;
LAB_0c5b5596:
      uStack_30 = (uint)*pbVar6;
    }
    uVar8 = uRam20104198;
    iStack_2c = 1;
    FUN_0ca4ef40(6,0,0x2cc38258,0x2cc38010);
    FUN_0c55ead4(uVar8,pbVar6[2],1);
    bVar1 = pbVar6[1];
    uVar4 = FUN_0ca4fa14(0);
    func_0x0c596e18(auStack_80,0,0x68);
    iVar3 = FUN_0ca29b30(*(undefined4 *)(uVar8 + 4),auStack_80);
    if ((iVar3 == 0) &&
       (((iStack_44 != *(int *)(uVar8 + 0x84) || iStack_48 != *(int *)(uVar8 + 0x80) ||
         (iStack_40 != *(int *)(uVar8 + 0x88))) ||
        (iStack_5c != *(int *)(uVar8 + 0x94) || iStack_60 != *(int *)(uVar8 + 0x90))))) {
      FUN_0c55d830(uVar8);
      *(int *)(uVar8 + 0x80) = iStack_48;
      *(int *)(uVar8 + 0x84) = iStack_44;
      *(int *)(uVar8 + 0x90) = iStack_60;
      *(int *)(uVar8 + 0x94) = iStack_5c;
      *(int *)(uVar8 + 0x88) = iStack_40;
    }
    switch(bVar1) {
    case 1:
      uVar10 = (uint)*(ushort *)(uVar8 + 8);
      break;
    case 2:
      uVar10 = (uint)*(byte *)(uVar8 + 10);
      break;
    case 3:
      uVar10 = (uint)*(byte *)(uVar8 + 0xb);
      break;
    case 4:
      uVar10 = (uint)*(byte *)(uVar8 + 0xc);
      break;
    case 5:
      uVar10 = (uint)*(byte *)(uVar8 + 0xd);
      break;
    case 6:
      uVar10 = (uint)*(byte *)(uVar8 + 0xe);
      break;
    case 7:
      uVar10 = (uint)*(byte *)(uVar8 + 0xf);
      break;
    case 8:
      uVar10 = *(uint *)(uVar8 + 0x14);
      break;
    case 9:
      uVar10 = (uint)*(byte *)(uVar8 + 0x18);
      break;
    case 10:
      uVar10 = *(uint *)(uVar8 + 0x1c);
      break;
    case 0xb:
      uVar10 = *(uint *)(uVar8 + 0x20);
      break;
    case 0xc:
      uVar10 = *(uint *)(uVar8 + 0x24);
      break;
    case 0xd:
      uVar10 = *(uint *)(uVar8 + 0x28);
      break;
    case 0xe:
      uVar10 = *(uint *)(uVar8 + 0x2c);
      break;
    case 0xf:
      uVar10 = *(uint *)(uVar8 + 0x30);
      break;
    case 0x10:
      uVar10 = *(uint *)(uVar8 + 0x34);
      break;
    case 0x11:
      uVar10 = *(uint *)(uVar8 + 0x38);
      break;
    case 0x12:
      uVar10 = *(uint *)(uVar8 + 0x3c);
      break;
    case 0x13:
      uVar10 = *(uint *)(uVar8 + 0x40);
      break;
    case 0x14:
      uVar10 = *(uint *)(uVar8 + 0x44);
      break;
    case 0x15:
      uVar10 = *(uint *)(uVar8 + 0x48);
      break;
    case 0x16:
      uVar10 = *(uint *)(uVar8 + 0x10);
      break;
    case 0x17:
      uVar10 = *(uint *)(uVar8 + 0x54);
      break;
    case 0x18:
      uVar10 = (uint)*(byte *)(uVar8 + 0x50);
      break;
    case 0x19:
      uVar10 = (uint)*(byte *)(uVar8 + 0x58);
      break;
    case 0x1a:
      uVar10 = *(uint *)(uVar8 + 0x5c);
      break;
    case 0x1b:
      uVar10 = *(uint *)(uVar8 + 0x60);
      break;
    case 0x1c:
      uVar10 = *(uint *)(uVar8 + 100);
      break;
    case 0x1d:
      uVar10 = *(uint *)(uVar8 + 0x68);
      break;
    case 0x1e:
      uVar10 = (uint)*(byte *)(uVar8 + 0x6c);
      break;
    case 0x1f:
      uVar10 = *(uint *)(uVar8 + 0x70);
      break;
    case 0x20:
      uVar10 = (uint)*(byte *)(uVar8 + 0x74);
      break;
    default:
      FUN_0ca4ef40(4,0,0x2cc2f738,0x2cc2ef2c,bVar1);
      uVar10 = 0;
      break;
    case 0x22:
      uVar10 = *(uint *)(uVar8 + 0x78);
    }
    if (uVar4 != uVar10) {
      FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c,bVar1,uVar4);
      FUN_0c55e674(uVar8,bVar1,uVar4);
      *(undefined1 *)(uVar8 + 0x7c) = 1;
    }
    return;
  }
  if ((byte)param_2[8] - 2 < 3) {
    uStack_24 = (uint)bRam201041c6;
    iStack_28 = (int)cRam201041c2;
    iStack_2c = (int)sRam201041c4;
    uStack_30 = (uint)cRam201041c1;
    FUN_0ca4ef40(6,0,0x2cc38178,0x2cc38010);
    iVar3 = (int)cRam201041c1;
    if (iVar3 == -1) {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      if (*(int *)(param_1 + 0x10) == 1) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        FUN_0c5b4824(*(undefined4 *)(param_1 + 0x1c),0x2cd80e48,2);
        if (*(int *)(param_1 + 0x14) != 0) {
          FUN_0c5613e4();
        }
        uStack_30 = 1;
        FUN_0ca4ef40(6,0,0x2cc38018,0x2cc38010);
      }
    }
    else if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 8) = 1;
      *(undefined4 *)(param_1 + 0xc) = 10;
    }
    else {
      *(undefined4 *)(param_1 + 8) = 2;
      *(int *)(param_1 + 0xc) = iVar3;
    }
    iVar3 = *(int *)(param_1 + 0x2c);
    bVar19 = cRam201041c1 != -1;
    iVar14 = param_1 + 0x20;
    *(bool *)(param_1 + 0x20) = bVar19;
    if (!bVar19) {
      if (iVar3 == 0) {
        iVar17 = (int)cRam201041c2;
        iVar16 = (int)sRam201041c4;
        goto LAB_0c5b51a8;
      }
      FUN_0c5b4e44(iVar14);
      iVar3 = *(int *)(param_1 + 0x2c);
    }
    iVar17 = (int)cRam201041c2;
    iVar16 = (int)sRam201041c4;
    if (iVar3 == 2) {
      if (*(int *)(param_1 + 0x28) < iVar16) {
        FUN_0c5b4e44(iVar14);
      }
    }
    else if ((iVar3 == 1) && (iVar17 < *(int *)(param_1 + 0x24))) {
      FUN_0c5b4e44(iVar14);
    }
LAB_0c5b51a8:
    bVar1 = bRam201041c6;
    bVar15 = bRam201041c6;
    if (bRam201041c6 != 0) {
      bVar15 = 1;
    }
    *(int *)(param_1 + 0x24) = iVar17;
    *(int *)(param_1 + 0x28) = iVar16;
    if (*(byte *)(param_1 + 0x58) != bVar15) {
      if (bVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2cc381a4,0x2cc38010);
        FUN_0c5b4824(*(undefined4 *)(param_1 + 4),0x2cdbc214,0);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc38194,0x2cc38010);
        FUN_0c5b461c(*(undefined4 *)(param_1 + 4),0x2cdbc214,0);
      }
      *(byte *)(param_1 + 0x58) = bVar15;
    }
    return;
  }
  if (1 < (byte)param_2[8] - 5) {
    return;
  }
  uStack_30 = (uint)cRam201041c2;
  iStack_34 = (int)sRam201041c4;
  iStack_38 = (int)cRam201041c1;
  FUN_0ca4ef40(6,0,0x2cc38274,0x2cc38010);
  iVar14 = (int)cRam201041c2;
  iVar3 = (int)sRam201041c4;
  if (*(int *)(param_1 + 0x2c) == 2) {
    if (iVar3 <= *(int *)(param_1 + 0x28)) goto LAB_0c5b56a0;
  }
  else if ((*(int *)(param_1 + 0x2c) != 1) || (*(int *)(param_1 + 0x24) <= iVar14))
  goto LAB_0c5b56a0;
  FUN_0c5b4e44(param_1 + 0x20);
LAB_0c5b56a0:
  *(int *)(param_1 + 0x24) = iVar14;
  *(int *)(param_1 + 0x28) = iVar3;
  return;
}


