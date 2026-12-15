// lvx_reminder_notify_procedural_tasks_start_specified_level @ 0xc5b5625  (thumb)

/* WARNING: Possible PIC construction at 0x0c5b544c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5b5450) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_reminder_notify_procedural_tasks_start_specified_level(int param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  undefined1 auStack_b0 [32];
  int iStack_90;
  int iStack_8c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int *piStack_44;
  byte *pbStack_40;
  uint uStack_3c;
  int *piStack_38;
  int iStack_34;
  int *piStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar15 = _DAT_0c5b56f8;
  puVar4 = _LAB_0c5b561c;
  iVar6 = _DAT_0c5b525c;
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
      func_0x0ca61a5c(2,&iStack_28);
      *(int *)(param_1 + 0x44) = iStack_28 + 0x4b0;
      return;
    }
    if (*(short *)(param_2 + 8) != 0x204) {
      return;
    }
    piVar10 = (int *)(uint)(byte)param_2[0xc];
    if (2 < (int)piVar10 - 3U) {
      return;
    }
    pbVar7 = (byte *)(param_1 + 0x5a);
    piStack_30 = (int *)(uint)*pbVar7;
    if (piVar10 != piStack_30) {
      piStack_30 = (int *)(uint)*(byte *)(param_1 + 0x5e);
      if (piVar10 == piStack_30) {
        pbVar7 = (byte *)(param_1 + 0x5e);
      }
      else {
        piStack_30 = (int *)(uint)*(byte *)(param_1 + 0x62);
        if (piVar10 != piStack_30) {
          piStack_30 = piVar10;
          func_0x0ca4ef40(3,0,_LAB_0c5b5610,_LAB_0c5b560c);
          return;
        }
        pbVar7 = (byte *)(param_1 + 0x62);
      }
    }
    pbVar7[3] = 1;
    uVar16 = *puVar4;
    if (uVar16 == 0) {
      uVar16 = func_0x0c9c1e5c(0x98);
      if (uVar16 != 0) {
        func_0x0c55d7f8(uVar16,_DAT_0c5b5618);
      }
      piVar5 = _LAB_0c5b5620;
      *puVar4 = uVar16;
      piVar10 = (int *)piVar5[1];
      if (piVar10 == (int *)0x0) {
        piVar10 = piVar5 + 1;
        piVar11 = piVar10;
      }
      else {
        uVar12 = piVar10[4];
        piVar11 = piVar5 + 1;
        bVar20 = true;
        if (uVar12 <= uVar16) goto LAB_0c5b54a4;
        while( true ) {
          piVar13 = (int *)*piVar10;
          piVar11 = piVar10;
          if (piVar13 == (int *)0x0) break;
          while( true ) {
            uVar12 = piVar13[4];
            bVar20 = uVar12 <= uVar16;
            piVar10 = piVar13;
            if (!bVar20) break;
LAB_0c5b54a4:
            if (!bVar20 || uVar16 == uVar12) {
              if (*piVar11 != 0) goto LAB_0c5b5596;
              goto LAB_0c5b54b4;
            }
            piVar13 = (int *)piVar10[1];
            piVar11 = piVar10 + 1;
            if (piVar13 == (int *)0x0) {
              piVar11 = piVar10 + 1;
              goto LAB_0c5b54b4;
            }
          }
        }
      }
LAB_0c5b54b4:
      piVar13 = (int *)func_0x0c9c1e5c(0x14);
      piVar13[4] = uVar16;
      *piVar13 = 0;
      piVar13[1] = 0;
      piVar13[2] = (int)piVar10;
      *piVar11 = (int)piVar13;
      if (*(int *)*piVar5 != 0) {
        *piVar5 = *(int *)*piVar5;
        piVar13 = (int *)*piVar11;
      }
      piVar10 = (int *)piVar5[1];
      *(bool *)(piVar13 + 3) = piVar10 == piVar13;
      if (piVar10 != piVar13) {
        while (piVar11 = (int *)piVar13[2], (char)piVar11[3] == '\0') {
          piVar14 = (int *)piVar11[2];
          piVar8 = (int *)*piVar14;
          if (piVar11 == piVar8) {
            piVar8 = (int *)piVar14[1];
            if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if (piVar13 != (int *)*piVar11) {
                piVar13 = (int *)piVar11[1];
                iVar6 = *piVar13;
                piVar11[1] = iVar6;
                if (iVar6 != 0) {
                  *(int **)(iVar6 + 8) = piVar11;
                  piVar14 = (int *)piVar11[2];
                }
                piVar13[2] = (int)piVar14;
                if (piVar11 == (int *)*piVar14) {
                  *piVar14 = (int)piVar13;
                }
                else {
                  piVar14[1] = (int)piVar13;
                }
                *piVar13 = (int)piVar11;
                piVar11[2] = (int)piVar13;
                piVar14 = (int *)piVar13[2];
                piVar11 = piVar13;
              }
              *(undefined1 *)(piVar11 + 3) = 1;
              iVar15 = *piVar14;
              *(undefined1 *)(piVar14 + 3) = 0;
              iVar6 = *(int *)(iVar15 + 4);
              *piVar14 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar14;
              }
              piVar11 = (int *)piVar14[2];
              *(int **)(iVar15 + 8) = piVar11;
              if ((int *)*piVar11 == piVar14) {
                *piVar11 = iVar15;
              }
              else {
                piVar11[1] = iVar15;
              }
              *(int **)(iVar15 + 4) = piVar14;
              piVar14[2] = iVar15;
              break;
            }
          }
          else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            piVar10 = (int *)*piVar11;
            if (piVar13 == piVar10) {
              iVar6 = piVar10[1];
              *piVar11 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 8) = piVar11;
                piVar14 = (int *)piVar11[2];
              }
              piVar10[2] = (int)piVar14;
              if (piVar11 == (int *)*piVar14) {
                *piVar14 = (int)piVar10;
              }
              else {
                piVar14[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar11;
              piVar11[2] = (int)piVar10;
              piVar14 = (int *)piVar10[2];
              piVar11 = piVar10;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            piVar11 = (int *)piVar14[1];
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar6 = *piVar11;
            piVar14[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar14;
            }
            puVar9 = (undefined4 *)piVar14[2];
            piVar11[2] = (int)puVar9;
            if ((int *)*puVar9 == piVar14) {
              *puVar9 = piVar11;
            }
            else {
              puVar9[1] = piVar11;
            }
            *piVar11 = (int)piVar14;
            piVar14[2] = (int)piVar11;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar14 + 3) = piVar10 == piVar14;
          *(undefined1 *)(piVar8 + 3) = 1;
          if (piVar10 == piVar14) break;
          piVar13 = piVar14;
        }
      }
      uVar16 = *puVar4;
      piVar5[2] = piVar5[2] + 1;
LAB_0c5b5596:
      piStack_30 = (int *)(uint)*pbVar7;
    }
    iStack_2c = 1;
    func_0x0ca4ef40(6,0,_LAB_0c5b5614,_LAB_0c5b560c);
    bVar1 = pbVar7[2];
    iStack_34 = 0xc5b5451;
    piStack_44 = piVar10;
    pbStack_40 = pbVar7;
    uStack_3c = uVar16;
    piStack_38 = &iStack_28;
    func_0x0c596e18(auStack_b0,0,0x68);
    iVar6 = func_0x0ca29b30(*(undefined4 *)(uVar16 + 4),auStack_b0);
    if ((iVar6 == 0) &&
       (((iStack_74 != *(int *)(uVar16 + 0x84) || iStack_78 != *(int *)(uVar16 + 0x80) ||
         (iStack_70 != *(int *)(uVar16 + 0x88))) ||
        (iStack_8c != *(int *)(uVar16 + 0x94) || iStack_90 != *(int *)(uVar16 + 0x90))))) {
      func_0x0c55d830(uVar16);
      *(int *)(uVar16 + 0x80) = iStack_78;
      *(int *)(uVar16 + 0x84) = iStack_74;
      *(int *)(uVar16 + 0x90) = iStack_90;
      *(int *)(uVar16 + 0x94) = iStack_8c;
      *(int *)(uVar16 + 0x88) = iStack_70;
    }
    switch(bVar1) {
    case 1:
      uVar12 = (uint)*(ushort *)(uVar16 + 8);
      break;
    case 2:
      uVar12 = (uint)*(byte *)(uVar16 + 10);
      break;
    case 3:
      uVar12 = (uint)*(byte *)(uVar16 + 0xb);
      break;
    case 4:
      uVar12 = (uint)*(byte *)(uVar16 + 0xc);
      break;
    case 5:
      uVar12 = (uint)*(byte *)(uVar16 + 0xd);
      break;
    case 6:
      uVar12 = (uint)*(byte *)(uVar16 + 0xe);
      break;
    case 7:
      uVar12 = (uint)*(byte *)(uVar16 + 0xf);
      break;
    case 8:
      uVar12 = *(uint *)(uVar16 + 0x14);
      break;
    case 9:
      uVar12 = (uint)*(byte *)(uVar16 + 0x18);
      break;
    case 10:
      uVar12 = *(uint *)(uVar16 + 0x1c);
      break;
    case 0xb:
      uVar12 = *(uint *)(uVar16 + 0x20);
      break;
    case 0xc:
      uVar12 = *(uint *)(uVar16 + 0x24);
      break;
    case 0xd:
      uVar12 = *(uint *)(uVar16 + 0x28);
      break;
    case 0xe:
      uVar12 = *(uint *)(uVar16 + 0x2c);
      break;
    case 0xf:
      uVar12 = *(uint *)(uVar16 + 0x30);
      break;
    case 0x10:
      uVar12 = *(uint *)(uVar16 + 0x34);
      break;
    case 0x11:
      uVar12 = *(uint *)(uVar16 + 0x38);
      break;
    case 0x12:
      uVar12 = *(uint *)(uVar16 + 0x3c);
      break;
    case 0x13:
      uVar12 = *(uint *)(uVar16 + 0x40);
      break;
    case 0x14:
      uVar12 = *(uint *)(uVar16 + 0x44);
      break;
    case 0x15:
      uVar12 = *(uint *)(uVar16 + 0x48);
      break;
    case 0x16:
      uVar12 = *(uint *)(uVar16 + 0x10);
      break;
    case 0x17:
      uVar12 = *(uint *)(uVar16 + 0x54);
      break;
    case 0x18:
      uVar12 = (uint)*(byte *)(uVar16 + 0x50);
      break;
    case 0x19:
      uVar12 = (uint)*(byte *)(uVar16 + 0x58);
      break;
    case 0x1a:
      uVar12 = *(uint *)(uVar16 + 0x5c);
      break;
    case 0x1b:
      uVar12 = *(uint *)(uVar16 + 0x60);
      break;
    case 0x1c:
      uVar12 = *(uint *)(uVar16 + 100);
      break;
    case 0x1d:
      uVar12 = *(uint *)(uVar16 + 0x68);
      break;
    case 0x1e:
      uVar12 = (uint)*(byte *)(uVar16 + 0x6c);
      break;
    case 0x1f:
      uVar12 = *(uint *)(uVar16 + 0x70);
      break;
    case 0x20:
      uVar12 = (uint)*(byte *)(uVar16 + 0x74);
      break;
    default:
      func_0x0ca4ef40(4,0,_DAT_0c55ec38,_DAT_0c55ec30,bVar1);
      uVar12 = 0;
      break;
    case 0x22:
      uVar12 = *(uint *)(uVar16 + 0x78);
    }
    if (uVar12 != 1) {
      func_0x0ca4ef40(6,0,_DAT_0c55ec34,_DAT_0c55ec30,bVar1,1);
      func_0x0c55e674(uVar16,bVar1,1);
      *(undefined1 *)(uVar16 + 0x7c) = 1;
    }
    return;
  }
  if ((byte)param_2[8] - 2 < 3) {
    uStack_24 = (uint)*(byte *)(_DAT_0c5b525c + 0x22);
    iStack_28 = (int)*(char *)(_DAT_0c5b525c + 0x1e);
    iStack_2c = (int)*(short *)(_DAT_0c5b525c + 0x20);
    piStack_30 = (int *)(int)*(char *)(_DAT_0c5b525c + 0x1d);
    func_0x0ca4ef40(6,0,_DAT_0c5b5264,_DAT_0c5b5260);
    iVar15 = (int)*(char *)(iVar6 + 0x1d);
    if (iVar15 == -1) {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      uVar3 = _DAT_0c5b5274;
      if (*(int *)(param_1 + 0x10) == 1) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        func_0x0c5b4824(*(undefined4 *)(param_1 + 0x1c),uVar3,2);
        if (*(int *)(param_1 + 0x14) != 0) {
          func_0x0c5613e4();
        }
        piStack_30 = (int *)0x1;
        func_0x0ca4ef40(6,0,_DAT_0c5b5278,_DAT_0c5b5260);
      }
    }
    else if (iVar15 == 0) {
      *(undefined4 *)(param_1 + 8) = 1;
      *(undefined4 *)(param_1 + 0xc) = 10;
    }
    else {
      *(undefined4 *)(param_1 + 8) = 2;
      *(int *)(param_1 + 0xc) = iVar15;
    }
    iVar15 = *(int *)(param_1 + 0x2c);
    bVar20 = *(char *)(iVar6 + 0x1d) != -1;
    iVar17 = param_1 + 0x20;
    *(bool *)(param_1 + 0x20) = bVar20;
    if (!bVar20) {
      if (iVar15 == 0) {
        iVar19 = (int)*(char *)(iVar6 + 0x1e);
        iVar18 = (int)*(short *)(iVar6 + 0x20);
        goto LAB_0c5b51a8;
      }
      func_0x0c5b4e44(iVar17);
      iVar15 = *(int *)(param_1 + 0x2c);
    }
    iVar19 = (int)*(char *)(iVar6 + 0x1e);
    iVar18 = (int)*(short *)(iVar6 + 0x20);
    if (iVar15 == 2) {
      if (*(int *)(param_1 + 0x28) < iVar18) {
        func_0x0c5b4e44(iVar17);
      }
    }
    else if ((iVar15 == 1) && (iVar19 < *(int *)(param_1 + 0x24))) {
      func_0x0c5b4e44(iVar17);
    }
LAB_0c5b51a8:
    cVar2 = *(char *)(iVar6 + 0x22);
    *(int *)(param_1 + 0x24) = iVar19;
    *(int *)(param_1 + 0x28) = iVar18;
    if ((bool)*(char *)(param_1 + 0x58) != (cVar2 != '\0')) {
      if (cVar2 == '\0') {
        func_0x0ca4ef40(6,0,_DAT_0c5b5270,_DAT_0c5b5260);
        func_0x0c5b4824(*(undefined4 *)(param_1 + 4),_DAT_0c5b526c,0);
      }
      else {
        func_0x0ca4ef40(6,0,_DAT_0c5b5268,_DAT_0c5b5260);
        func_0x0c5b461c(*(undefined4 *)(param_1 + 4),_DAT_0c5b526c,0);
      }
      *(bool *)(param_1 + 0x58) = cVar2 != '\0';
    }
    return;
  }
  if (1 < (byte)param_2[8] - 5) {
    return;
  }
  piStack_30 = (int *)(int)*(char *)(_DAT_0c5b56f8 + 0x1e);
  iStack_34 = (int)*(short *)(_DAT_0c5b56f8 + 0x20);
  piStack_38 = (int *)(int)*(char *)(_DAT_0c5b56f8 + 0x1d);
  func_0x0ca4ef40(6,0,_DAT_0c5b5700,_DAT_0c5b56fc);
  iVar17 = (int)*(char *)(iVar15 + 0x1e);
  iVar6 = (int)*(short *)(iVar15 + 0x20);
  if (*(int *)(param_1 + 0x2c) == 2) {
    if (iVar6 <= *(int *)(param_1 + 0x28)) goto LAB_0c5b56a0;
  }
  else if ((*(int *)(param_1 + 0x2c) != 1) || (*(int *)(param_1 + 0x24) <= iVar17))
  goto LAB_0c5b56a0;
  func_0x0c5b4e44(param_1 + 0x20);
LAB_0c5b56a0:
  *(int *)(param_1 + 0x24) = iVar17;
  *(int *)(param_1 + 0x28) = iVar6;
  return;
}


