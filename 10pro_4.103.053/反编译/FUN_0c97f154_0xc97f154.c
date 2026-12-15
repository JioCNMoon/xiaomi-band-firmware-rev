// FUN_0c97f154 @ 0xc97f154  (thumb)

void FUN_0c97f154(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 auStack_a8 [124];
  int iStack_2c;
  
  if (param_1 == 0) {
    func_0x0c596e18(auStack_a8,0,0x80);
    FUN_0ca46ac0(auStack_a8,0x7f,0x2ccef534,&stack0xfffffff8);
    FUN_0ca4ef40(3,0,0x2ccefb80,0x2ce0f254,auStack_a8);
    return;
  }
  pcVar11 = *(char **)(*(int *)(param_1 + 100) + 0xc);
  if (pcVar11 == (char *)0x0) {
    return;
  }
  FUN_0c97e7a4(param_1,param_1 + 0x7c0);
  if ((*(byte *)(param_1 + 0x87) & 6) == 2) {
    iVar9 = *(int *)(param_1 + 0x60);
    if (((*(char *)(iVar9 + 0xa7) != '\0') || (*(char *)(iVar9 + 0x177) != '\0')) ||
       (*(char *)(iVar9 + 0x247) != '\0')) {
      cVar1 = '\x03';
      goto FUN_0c97e8a4;
    }
    if ((((((*pcVar11 == '\0') || (*(char *)(iVar9 + 0xa1) == '\0')) ||
          ((*(int *)(param_1 + 0x7c4) - 250000U < 0x927c1 &&
           (*(int *)(param_1 + 0x7cc) - 250000U < 0x927c1)))) ||
         (849999 < *(int *)(param_1 + 0x7c0))) &&
        (((pcVar11[1] == '\0' || (*(char *)(iVar9 + 0x171) == '\0')) ||
         (*(int *)(param_1 + 2000) - 250000U < 0x927c1)))) &&
       ((((pcVar11[2] == '\0' || (*(char *)(iVar9 + 0x241) == '\0')) ||
         (*(int *)(param_1 + 0x7d4) - 250000U < 0x927c1)) &&
        (((pcVar11[3] == '\0' || (*(char *)(iVar9 + 0x311) == '\0')) ||
         ((*(int *)(param_1 + 0x7dc) - 250000U < 0x927c1 || (849999 < *(int *)(param_1 + 0x7d8))))))
        ))) {
      *(undefined1 *)(param_1 + 0x7bc) = 0;
      return;
    }
    bVar4 = *(char *)(param_1 + 0x7bc) + 1;
    *(byte *)(param_1 + 0x7bc) = bVar4;
    if (bVar4 < (byte)pcVar11[0x18]) {
      return;
    }
    if ((*pcVar11 != '\0') && (*(char *)(iVar9 + 0xa1) != '\0')) {
      if (*(int *)(param_1 + 0x7c4) < 0xcf851) {
        if (*(int *)(param_1 + 0x7c4) < 250000) {
          uVar7 = *(ushort *)(param_1 + 0x78a);
          if (uVar7 < 0x14) {
            if (uVar7 != 0) {
              *(undefined2 *)(param_1 + 0x78a) = 0;
            }
          }
          else {
            *(ushort *)(param_1 + 0x78a) = uVar7 - 0x14;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x78a) < 0xdd) {
        *(ushort *)(param_1 + 0x78a) = *(ushort *)(param_1 + 0x78a) + 0x14;
      }
      else if (0x20 < *(ushort *)(param_1 + 0x79e)) {
        *(ushort *)(param_1 + 0x79e) = *(ushort *)(param_1 + 0x79e) >> 1;
      }
      if (*(int *)(param_1 + 0x7cc) < 0xcf851) {
        if (*(int *)(param_1 + 0x7cc) < 250000) {
          uVar7 = *(ushort *)(param_1 + 0x78c);
          if (uVar7 < 0x14) {
            if (uVar7 != 0) {
              *(undefined2 *)(param_1 + 0x78c) = 0;
            }
          }
          else {
            *(ushort *)(param_1 + 0x78c) = uVar7 - 0x14;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x78c) < 0xdd) {
        *(ushort *)(param_1 + 0x78c) = *(ushort *)(param_1 + 0x78c) + 0x14;
      }
      else if (0x20 < *(ushort *)(param_1 + 0x79e)) {
        *(ushort *)(param_1 + 0x79e) = *(ushort *)(param_1 + 0x79e) >> 1;
      }
    }
    if ((pcVar11[1] != '\0') && (*(char *)(iVar9 + 0x171) != '\0')) {
      if (*(int *)(param_1 + 2000) < 0xcf851) {
        if (*(int *)(param_1 + 2000) < 250000) {
          uVar7 = *(ushort *)(param_1 + 0x78e);
          if (uVar7 < 0x14) {
            if (uVar7 != 0) {
              *(undefined2 *)(param_1 + 0x78e) = 0;
            }
          }
          else {
            *(ushort *)(param_1 + 0x78e) = uVar7 - 0x14;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x78e) < 0xe7) {
        *(ushort *)(param_1 + 0x78e) = *(ushort *)(param_1 + 0x78e) + 0x14;
      }
      else if (0x20 < *(ushort *)(param_1 + 0x7a0)) {
        *(ushort *)(param_1 + 0x7a0) = *(ushort *)(param_1 + 0x7a0) >> 1;
      }
    }
    if ((pcVar11[2] != '\0') && (*(char *)(iVar9 + 0x241) != '\0')) {
      if (*(int *)(param_1 + 0x7d4) < 0xcf851) {
        if (*(int *)(param_1 + 0x7d4) < 250000) {
          uVar7 = *(ushort *)(param_1 + 0x790);
          if (uVar7 < 0x14) {
            if (uVar7 != 0) {
              *(undefined2 *)(param_1 + 0x790) = 0;
            }
          }
          else {
            *(ushort *)(param_1 + 0x790) = uVar7 - 0x14;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x790) < 0xe7) {
        *(ushort *)(param_1 + 0x790) = *(ushort *)(param_1 + 0x790) + 0x14;
      }
      else if (0x20 < *(ushort *)(param_1 + 0x7a2)) {
        *(ushort *)(param_1 + 0x7a2) = *(ushort *)(param_1 + 0x7a2) >> 1;
      }
    }
    if ((pcVar11[3] != '\0') && (*(char *)(iVar9 + 0x311) != '\0')) {
      if (*(int *)(param_1 + 0x7dc) < 0xcf851) {
        if (*(int *)(param_1 + 0x7dc) < 250000) {
          uVar7 = *(ushort *)(param_1 + 0x792);
          if (uVar7 < 0x14) {
            if (uVar7 != 0) {
              *(undefined2 *)(param_1 + 0x792) = 0;
            }
          }
          else {
            *(ushort *)(param_1 + 0x792) = uVar7 - 0x14;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x792) < 0xe7) {
        *(ushort *)(param_1 + 0x792) = *(ushort *)(param_1 + 0x792) + 0x14;
      }
      else if (0x20 < *(ushort *)(param_1 + 0x7a4)) {
        *(ushort *)(param_1 + 0x7a4) = *(ushort *)(param_1 + 0x7a4) >> 1;
      }
    }
    pbVar3 = (byte *)(param_1 + 0x788);
    *(undefined1 *)(param_1 + 0x788) = 3;
    uVar8 = (uint)*pbVar3;
    if ((int)(uVar8 << 0x1f) < 0) {
      if (*pcVar11 == '\0') {
        if (pcVar11[1] == '\0') goto LAB_0c97eec8;
LAB_0c97ef9a:
        FUN_0c97e774(param_1,0x43,4);
        FUN_0c97e774(param_1,0x45,*(undefined1 *)(param_1 + 0x7a0));
        if (pcVar11[2] != '\0') goto LAB_0c97efb4;
LAB_0c97eece:
        cVar1 = pcVar11[3];
      }
      else {
        FUN_0c97e774(param_1,0x43,1);
        FUN_0c97e774(param_1,0x45,*(undefined1 *)(param_1 + 0x79e));
        FUN_0c97e774(param_1,0x43,3);
        FUN_0c97e774(param_1,0x45,*(undefined1 *)(param_1 + 0x79e));
        if (pcVar11[1] != '\0') goto LAB_0c97ef9a;
LAB_0c97eec8:
        if (pcVar11[2] == '\0') goto LAB_0c97eece;
LAB_0c97efb4:
        FUN_0c97e774(param_1,0x43,5);
        FUN_0c97e774(param_1,0x45,*(undefined1 *)(param_1 + 0x7a2));
        cVar1 = pcVar11[3];
      }
      if (cVar1 != '\0') {
        FUN_0c97e774(param_1,0x43,7);
        FUN_0c97e774(param_1,0x45,*(undefined1 *)(param_1 + 0x7a4));
      }
      uVar8 = (uint)*pbVar3;
    }
    if (-1 < (int)(uVar8 << 0x1e)) goto LAB_0c97eefc;
    if (*pcVar11 == '\0') {
      if (pcVar11[1] == '\0') goto LAB_0c97eeea;
LAB_0c97f014:
      FUN_0c97e774(param_1,0x43,4);
      FUN_0c97e774(param_1,0x48,*(undefined1 *)(param_1 + 0x78e));
      if (pcVar11[2] != '\0') goto LAB_0c97f030;
LAB_0c97eef2:
      cVar1 = pcVar11[3];
    }
    else {
      FUN_0c97e774(param_1,0x43,1);
      FUN_0c97e774(param_1,0x48,*(undefined1 *)(param_1 + 0x78a));
      FUN_0c97e774(param_1,0x43,3);
      FUN_0c97e774(param_1,0x48,*(undefined1 *)(param_1 + 0x78c));
      if (pcVar11[1] != '\0') goto LAB_0c97f014;
LAB_0c97eeea:
      if (pcVar11[2] == '\0') goto LAB_0c97eef2;
LAB_0c97f030:
      FUN_0c97e774(param_1,0x43,5);
      FUN_0c97e774(param_1,0x48,*(undefined1 *)(param_1 + 0x790));
      cVar1 = pcVar11[3];
    }
    if (cVar1 != '\0') {
      FUN_0c97e774(param_1,0x43,7);
      FUN_0c97e774(param_1,0x48,*(undefined1 *)(param_1 + 0x792));
    }
    uVar8 = (uint)*pbVar3;
LAB_0c97eefc:
    if ((int)(uVar8 << 0x1d) < 0) {
      if (*pcVar11 == '\0') {
        cVar1 = pcVar11[3];
      }
      else {
        FUN_0c97e774(param_1,0x43,0);
        FUN_0c97e774(param_1,0x48,*(undefined1 *)(param_1 + 0x794));
        FUN_0c97e774(param_1,0x43,2);
        FUN_0c97e774(param_1,0x48,*(undefined1 *)(param_1 + 0x796));
        cVar1 = pcVar11[3];
      }
      if (cVar1 != '\0') {
        FUN_0c97e774(param_1,0x43,6);
        FUN_0c97e774(param_1,0x48,*(undefined1 *)(param_1 + 0x79c));
      }
      uVar8 = (uint)*pbVar3;
    }
    if ((int)(uVar8 << 0x1c) < 0) {
      if (*pcVar11 == '\0') {
        cVar1 = pcVar11[1];
      }
      else {
        FUN_0c97e774(param_1,0x43,0);
        FUN_0c97e774(param_1,0x44,*(byte *)(param_1 + 0x7a6) | 0x40);
        FUN_0c97e774(param_1,0x43,1);
        FUN_0c97e774(param_1,0x44,*(byte *)(param_1 + 0x7a6) | 0x40);
        FUN_0c97e774(param_1,0x43,2);
        FUN_0c97e774(param_1,0x44,*(byte *)(param_1 + 0x7a6) | 0x40);
        FUN_0c97e774(param_1,0x43,3);
        FUN_0c97e774(param_1,0x44,*(byte *)(param_1 + 0x7a6) | 0x40);
        cVar1 = pcVar11[1];
      }
      if (cVar1 == '\0') {
        cVar1 = pcVar11[2];
      }
      else {
        FUN_0c97e774(param_1,0x43,4);
        FUN_0c97e774(param_1,0x44,*(byte *)(param_1 + 0x7a7) | 0x40);
        cVar1 = pcVar11[2];
      }
      if (cVar1 == '\0') {
        cVar1 = pcVar11[3];
      }
      else {
        FUN_0c97e774(param_1,0x43,5);
        FUN_0c97e774(param_1,0x44,*(byte *)(param_1 + 0x7a8) | 0x40);
        cVar1 = pcVar11[3];
      }
      if (cVar1 != '\0') {
        FUN_0c97e774(param_1,0x43,6);
        FUN_0c97e774(param_1,0x44,*(byte *)(param_1 + 0x7a9) | 0x40);
        FUN_0c97e774(param_1,0x43,7);
        FUN_0c97d694(param_1,0x44,&stack0xfffffff7);
        return;
      }
      return;
    }
    return;
  }
  iStack_2c = *(int *)(param_1 + 0x7d4);
  uVar5 = *(undefined1 *)(param_1 + 0x7bd);
  iVar14 = *(int *)(param_1 + 0x7c0);
  iVar12 = *(int *)(param_1 + 0x7c4);
  iVar16 = *(int *)(param_1 + 0x7c8);
  iVar18 = *(int *)(param_1 + 0x7cc);
  iVar9 = *(int *)(param_1 + 2000);
  iVar15 = *(int *)(param_1 + 0x7d8);
  iVar17 = *(int *)(param_1 + 0x7dc);
  switch(uVar5) {
  case 0:
    *(undefined1 *)(param_1 + 0x7bd) = 1;
    break;
  case 1:
    if ((*pcVar11 != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0xa7) != '\0')) {
      uVar8 = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x60) + 0xa7) = 0;
      if (0x829d8 < iVar14) {
        uVar8 = (uint)((int)((ulonglong)(iVar14 - 0x829d8) * 0xd1b71759 >> 0x20) << 6) >> 0x10;
      }
      *(short *)(param_1 + 0x794) = (short)uVar8;
      if (iVar16 < 0x829d9) {
        uVar6 = 0;
      }
      else {
        uVar6 = (undefined2)
                ((uint)((int)((ulonglong)(iVar16 - 0x829d8) * 0xd1b71759 >> 0x20) << 6) >> 0x10);
      }
      *(undefined2 *)(param_1 + 0x796) = uVar6;
      if (iVar14 + 0x100 < iVar12) {
        uVar10 = (uint)(iVar12 - iVar14) / (uint)(byte)pcVar11[4];
        *(uint *)(param_1 + 0x7ac) = uVar10;
        if (uVar10 != 0) {
          uVar8 = ((*(ushort *)(pcVar11 + 0x10) + uVar8) * 0x4e2) / uVar10;
          uVar10 = (uint)(byte)pcVar11[8];
          if (uVar8 <= uVar10) {
            uVar10 = uVar8 & 0xffff;
          }
        }
        *(short *)(param_1 + 0x79e) = (short)uVar10;
        if ((byte)pcVar11[8] == uVar10) {
          uVar8 = (uint)(*(ushort *)(pcVar11 + 0x10) >> 1);
        }
        else {
          uVar8 = (uint)*(ushort *)(pcVar11 + 0x10) * 3 >> 2;
        }
        *(uint *)(param_1 + 0x78a) = uVar8 | uVar8 << 0x10;
      }
      *(char *)(param_1 + 0x7a6) = pcVar11[0xc];
    }
    if ((pcVar11[1] != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0x177) != '\0')) {
      *(undefined1 *)(*(int *)(param_1 + 0x60) + 0x177) = 0;
      if (0x802c8 < iVar9) {
        uVar8 = (iVar9 - 0x7fee0U) / (uint)(byte)pcVar11[5];
        *(uint *)(param_1 + 0x7b0) = uVar8;
        uVar8 = (((uint)*(ushort *)(pcVar11 + 0x12) + (uint)*(ushort *)(param_1 + 0x798)) * 0x4e2) /
                uVar8;
        uVar10 = (uint)(byte)pcVar11[9];
        if (uVar8 <= uVar10) {
          uVar10 = uVar8 & 0xffff;
        }
        *(short *)(param_1 + 0x7a0) = (short)uVar10;
        if ((byte)pcVar11[9] == uVar10) {
          uVar7 = *(ushort *)(pcVar11 + 0x12) >> 1;
        }
        else {
          uVar7 = (ushort)((int)((uint)*(ushort *)(pcVar11 + 0x12) * 3) >> 2);
        }
        *(ushort *)(param_1 + 0x78e) = uVar7;
      }
      *(char *)(param_1 + 0x7a7) = pcVar11[0xd];
    }
    if ((pcVar11[2] != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0x247) != '\0')) {
      *(undefined1 *)(*(int *)(param_1 + 0x60) + 0x247) = 0;
      if (0x802c8 < iStack_2c) {
        uVar8 = (iStack_2c - 0x7fee0U) / (uint)(byte)pcVar11[6];
        *(uint *)(param_1 + 0x7b4) = uVar8;
        uVar8 = (((uint)*(ushort *)(pcVar11 + 0x14) + (uint)*(ushort *)(param_1 + 0x79a)) * 0x4e2) /
                uVar8;
        uVar10 = (uint)(byte)pcVar11[10];
        if (uVar8 <= uVar10) {
          uVar10 = uVar8 & 0xffff;
        }
        *(short *)(param_1 + 0x7a2) = (short)uVar10;
        if ((byte)pcVar11[10] == uVar10) {
          uVar7 = *(ushort *)(pcVar11 + 0x14) >> 1;
        }
        else {
          uVar7 = (ushort)((int)((uint)*(ushort *)(pcVar11 + 0x14) * 3) >> 2);
        }
        *(ushort *)(param_1 + 0x790) = uVar7;
      }
      *(char *)(param_1 + 0x7a8) = pcVar11[0xe];
    }
    if ((pcVar11[3] != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0x317) != '\0')) {
      uVar8 = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x60) + 0x317) = 0;
      if (0x829d8 < iVar15) {
        uVar8 = (uint)((int)((ulonglong)(iVar15 - 0x829d8) * 0xd1b71759 >> 0x20) << 6) >> 0x10;
      }
      *(short *)(param_1 + 0x79c) = (short)uVar8;
      if (iVar15 + 0x100 < iVar17) {
        uVar10 = (uint)(iVar17 - iVar15) / (uint)(byte)pcVar11[7];
        *(uint *)(param_1 + 0x7b8) = uVar10;
        if (uVar10 != 0) {
          uVar8 = ((uVar8 + *(ushort *)(pcVar11 + 0x16)) * 0x4e2) / uVar10;
          uVar10 = (uint)(byte)pcVar11[0xb];
          if (uVar8 <= uVar10) {
            uVar10 = uVar8 & 0xffff;
          }
        }
        *(short *)(param_1 + 0x7a4) = (short)uVar10;
        if ((byte)pcVar11[0xb] == uVar10) {
          uVar7 = *(ushort *)(pcVar11 + 0x16) >> 1;
        }
        else {
          uVar7 = (ushort)((int)((uint)*(ushort *)(pcVar11 + 0x16) * 3) >> 2);
        }
        *(ushort *)(param_1 + 0x792) = uVar7;
      }
      *(char *)(param_1 + 0x7a9) = pcVar11[0xf];
    }
    *(undefined1 *)(param_1 + 0x788) = 0xf;
    *(undefined1 *)(param_1 + 0x7bd) = 2;
    break;
  case 2:
    if ((*pcVar11 != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0xa1) != '\0')) {
      if (850000 < iVar12) {
        uVar7 = *(ushort *)(param_1 + 0x78a);
        uVar13 = uVar7;
        if (uVar7 < 0xdc) {
          uVar13 = uVar7 + 10;
        }
        if (uVar7 < 0xdc) {
          *(ushort *)(param_1 + 0x78a) = uVar13;
        }
      }
      if (850000 < iVar18) {
        uVar7 = *(ushort *)(param_1 + 0x78c);
        uVar13 = uVar7;
        if (uVar7 < 0xdc) {
          uVar13 = uVar7 + 10;
        }
        if (uVar7 < 0xdc) {
          *(ushort *)(param_1 + 0x78c) = uVar13;
        }
      }
    }
    if (((pcVar11[1] != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0x171) != '\0')) &&
       (850000 < iVar9)) {
      uVar7 = *(ushort *)(param_1 + 0x78e);
      uVar13 = uVar7;
      if (uVar7 < 0xdc) {
        uVar13 = uVar7 + 10;
      }
      if (uVar7 < 0xdc) {
        *(ushort *)(param_1 + 0x78e) = uVar13;
      }
    }
    if (((pcVar11[2] != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0x241) != '\0')) &&
       (850000 < iStack_2c)) {
      uVar7 = *(ushort *)(param_1 + 0x790);
      uVar13 = uVar7;
      if (uVar7 < 0xdc) {
        uVar13 = uVar7 + 10;
      }
      if (uVar7 < 0xdc) {
        *(ushort *)(param_1 + 0x790) = uVar13;
      }
    }
    if (((pcVar11[3] != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0x311) != '\0')) &&
       (850000 < iVar17)) {
      uVar7 = *(ushort *)(param_1 + 0x792);
      uVar13 = uVar7;
      if (uVar7 < 0xdc) {
        uVar13 = uVar7 + 10;
      }
      if (uVar7 < 0xdc) {
        *(ushort *)(param_1 + 0x792) = uVar13;
      }
    }
    if ((((((*pcVar11 == '\0') || (*(char *)(*(int *)(param_1 + 0x60) + 0xa1) == '\0')) ||
          ((iVar12 < 0xcf851 && (iVar18 < 0xcf851)))) &&
         (((pcVar11[1] == '\0' || (*(char *)(*(int *)(param_1 + 0x60) + 0x171) == '\0')) ||
          (iVar9 < 0xcf851)))) &&
        (((pcVar11[2] == '\0' || (*(char *)(*(int *)(param_1 + 0x60) + 0x241) == '\0')) ||
         (iStack_2c < 0xcf851)))) &&
       (((pcVar11[3] == '\0' || (*(char *)(*(int *)(param_1 + 0x60) + 0x311) == '\0')) ||
        (iVar17 < 0xcf851)))) {
code_r0x0c97f39a:
      uVar5 = 3;
    }
    else if ((((0xdb < *(ushort *)(param_1 + 0x78a)) || (0xdb < *(ushort *)(param_1 + 0x78c))) ||
             (0xdb < *(ushort *)(param_1 + 0x78e))) ||
            ((0xdb < *(ushort *)(param_1 + 0x790) || (0xdb < *(ushort *)(param_1 + 0x792))))) {
code_r0x0c97f7ca:
      uVar5 = 5;
    }
    goto code_r0x0c97f39c;
  case 3:
    if ((*pcVar11 != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0xa1) != '\0')) {
      if (iVar12 < 0x9eb11) {
        if (iVar12 < 450000) {
          uVar7 = *(ushort *)(param_1 + 0x78a);
          if (uVar7 < 5) {
            if (uVar7 != 0) {
              *(ushort *)(param_1 + 0x78a) = uVar7 - 1;
            }
          }
          else {
            *(ushort *)(param_1 + 0x78a) = uVar7 - 5;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x78a) < 0xdc) {
        *(ushort *)(param_1 + 0x78a) = *(ushort *)(param_1 + 0x78a) + 5;
      }
      if (iVar18 < 0x9eb11) {
        if (iVar18 < 450000) {
          uVar7 = *(ushort *)(param_1 + 0x78c);
          if (uVar7 < 5) {
            if (uVar7 != 0) {
              *(ushort *)(param_1 + 0x78c) = uVar7 - 1;
            }
          }
          else {
            *(ushort *)(param_1 + 0x78c) = uVar7 - 5;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x78c) < 0xdc) {
        *(ushort *)(param_1 + 0x78c) = *(ushort *)(param_1 + 0x78c) + 5;
      }
    }
    if ((pcVar11[1] != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0x171) != '\0')) {
      if (iVar9 < 0x9eb11) {
        if (iVar9 < 450000) {
          uVar7 = *(ushort *)(param_1 + 0x78e);
          if (uVar7 < 5) {
            if (uVar7 != 0) {
              *(ushort *)(param_1 + 0x78e) = uVar7 - 1;
            }
          }
          else {
            *(ushort *)(param_1 + 0x78e) = uVar7 - 5;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x78e) < 0xdc) {
        *(ushort *)(param_1 + 0x78e) = *(ushort *)(param_1 + 0x78e) + 5;
      }
    }
    if ((pcVar11[2] != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0x241) != '\0')) {
      if (iStack_2c < 0x9eb11) {
        if (iStack_2c < 450000) {
          uVar7 = *(ushort *)(param_1 + 0x790);
          if (uVar7 < 5) {
            if (uVar7 != 0) {
              *(ushort *)(param_1 + 0x790) = uVar7 - 1;
            }
          }
          else {
            *(ushort *)(param_1 + 0x790) = uVar7 - 5;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x790) < 0xdc) {
        *(ushort *)(param_1 + 0x790) = *(ushort *)(param_1 + 0x790) + 5;
      }
    }
    if ((pcVar11[3] != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0x311) != '\0')) {
      if (iVar17 < 0x9eb11) {
        if (iVar17 < 450000) {
          uVar7 = *(ushort *)(param_1 + 0x792);
          if (uVar7 < 5) {
            if (uVar7 != 0) {
              *(ushort *)(param_1 + 0x792) = uVar7 - 1;
            }
          }
          else {
            *(ushort *)(param_1 + 0x792) = uVar7 - 5;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x792) < 0xdc) {
        *(ushort *)(param_1 + 0x792) = *(ushort *)(param_1 + 0x792) + 5;
      }
    }
    if (((((*pcVar11 != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0xa1) != '\0')) &&
         ((200000 < iVar12 - 450000U || (200000 < iVar18 - 450000U)))) ||
        ((((pcVar11[1] != '\0' && (*(char *)(*(int *)(param_1 + 0x60) + 0x171) != '\0')) &&
          (200000 < iVar9 - 450000U)) ||
         (((pcVar11[2] != '\0' && (*(char *)(*(int *)(param_1 + 0x60) + 0x241) != '\0')) &&
          (200000 < iStack_2c - 450000U)))))) ||
       (((pcVar11[3] != '\0' && (*(char *)(*(int *)(param_1 + 0x60) + 0x311) != '\0')) &&
        (200000 < iVar17 - 450000U)))) {
      if ((((0xdb < *(ushort *)(param_1 + 0x78a)) || (0xdb < *(ushort *)(param_1 + 0x78c))) ||
          (0xdb < *(ushort *)(param_1 + 0x78e))) ||
         ((0xdb < *(ushort *)(param_1 + 0x790) || (0xdb < *(ushort *)(param_1 + 0x792)))))
      goto code_r0x0c97f7ca;
      goto code_r0x0c97f39a;
    }
    uVar5 = 4;
code_r0x0c97f39c:
    *(undefined1 *)(param_1 + 0x7bd) = uVar5;
    *(undefined1 *)(param_1 + 0x788) = 2;
    break;
  case 5:
    if ((*pcVar11 != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0xa1) != '\0')) {
      *(undefined4 *)(param_1 + 0x78a) = 0;
      *(undefined4 *)(param_1 + 0x794) = 0;
      cVar1 = pcVar11[0xc];
      *(undefined2 *)(param_1 + 0x79e) = 0xf;
      *(char *)(param_1 + 0x7a6) = cVar1;
    }
    if ((pcVar11[1] != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0x171) != '\0')) {
      *(undefined2 *)(param_1 + 0x78e) = 0;
      *(undefined2 *)(param_1 + 0x798) = 0;
      cVar1 = pcVar11[0xd];
      *(undefined2 *)(param_1 + 0x7a0) = 0x14;
      *(char *)(param_1 + 0x7a7) = cVar1;
    }
    if ((pcVar11[2] != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0x241) != '\0')) {
      *(undefined2 *)(param_1 + 0x790) = 0;
      *(undefined2 *)(param_1 + 0x79a) = 0;
      cVar1 = pcVar11[0xe];
      *(undefined2 *)(param_1 + 0x7a2) = 0x14;
      *(char *)(param_1 + 0x7a8) = cVar1;
    }
    if ((pcVar11[3] != '\0') && (*(char *)(*(int *)(param_1 + 0x60) + 0x311) != '\0')) {
      *(undefined2 *)(param_1 + 0x792) = 0;
      *(undefined2 *)(param_1 + 0x79c) = 0;
      cVar1 = pcVar11[0xf];
      *(undefined2 *)(param_1 + 0x7a4) = 0x14;
      *(char *)(param_1 + 0x7a9) = cVar1;
    }
    *(undefined1 *)(param_1 + 0x788) = 0xf;
    *(undefined1 *)(param_1 + 0x7bd) = 4;
  }
  FUN_0c97eeac(param_1,param_1 + 0x788);
  cVar1 = *(char *)(param_1 + 0x7bd);
  if (cVar1 != '\x04') {
    return;
  }
FUN_0c97e8a4:
  switch(cVar1) {
  case '\0':
    uVar2 = 0x2ccef384;
    bVar4 = *(byte *)(param_1 + 0x87) & 0xf9 | 2;
    break;
  case '\x01':
    FUN_0c97d694(param_1,2);
    uVar2 = 0x2ccef47c;
    bVar4 = *(byte *)(param_1 + 0x87) & 0xf9;
    break;
  case '\x02':
    uVar2 = 0x2ccef48c;
    bVar4 = *(byte *)(param_1 + 0x87) & 0xf9;
    break;
  case '\x03':
    FUN_0c97fb38();
    uVar2 = 0x2ccef4a0;
    bVar4 = *(byte *)(param_1 + 0x87) & 0xf9 | 4;
    break;
  case '\x04':
    FUN_0c97fcac();
    uVar2 = 0x2ccef4c4;
    bVar4 = *(byte *)(param_1 + 0x87) & 0xf9 | 2;
    break;
  case '\x05':
    FUN_0c97fc34();
    uVar2 = 0x2ccef4b0;
    bVar4 = *(byte *)(param_1 + 0x87) & 0xf9 | 4;
    break;
  default:
    return;
  }
  *(byte *)(param_1 + 0x87) = bVar4;
  func_0x0c596e18(auStack_a8,0,0x80);
  FUN_0ca46ac0(auStack_a8,0x7f,uVar2,&stack0xfffffff8);
  FUN_0ca4ef40(6,0,0x2ccefb80,0x2ce0f254,auStack_a8);
  return;
}


