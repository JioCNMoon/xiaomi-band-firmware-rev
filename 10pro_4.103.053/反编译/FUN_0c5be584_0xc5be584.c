// FUN_0c5be584 @ 0xc5be584  (thumb)

void FUN_0c5be584(int param_1,int param_2,int param_3,int *param_4)

{
  byte *pbVar1;
  undefined2 uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  if (param_2 == 0x2ce0a730) {
    if ((char)*param_4 == '\x01') {
      switch(*(char *)((int)param_4 + 10)) {
      case '\x02':
      case '\t':
        FUN_0c5be424(param_1,0x15);
        *(undefined4 *)(param_1 + 0x19c) = 0;
        *(undefined4 *)(param_1 + 0x1a0) = 0;
        *(undefined4 *)(param_1 + 0x1a4) = 0;
        *(undefined4 *)(param_1 + 0x1a8) = 0;
        *(undefined4 *)(param_1 + 0x198) = 0;
        *(undefined4 *)(param_1 + 0x1ac) = 0;
        FUN_0c5be424(param_1,0x13);
        func_0x0c596e18(param_1 + 0x1b0,0,0x28);
        *(undefined4 *)(param_1 + 0x1c0) = 1;
        break;
      case '\x03':
        uStack_28 = 0;
        puStack_24 = (undefined4 *)0x0;
        uStack_20 = 0;
        uStack_1c = 0;
        FUN_0ca61a5c(1,&uStack_28);
        *(uint *)(param_1 + 0x198) = uStack_28;
        *(undefined4 **)(param_1 + 0x19c) = puStack_24;
        break;
      case '\a':
        uVar11 = *(ushort *)(param_4 + 2) - 1;
        if (((uVar11 & 0xffff) < 10) && ((int)((0x221U >> (uVar11 & 0xff)) << 0x1f) < 0)) {
          FUN_0ca4ef40(6,0,0x2cc39700,0x2cc39260,(uint)*(ushort *)(param_4 + 2));
          *(undefined1 *)(param_1 + 0x4c) = 1;
        }
      }
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x28) & 0x1f) == 0) {
      uVar16 = 4;
      uVar12 = 0x2cc39718;
code_r0x0ca4ef40:
      uStack_4 = 0x2cc39260;
      iVar6 = FUN_0ca4efc4();
      if (iVar6 != 0) {
        puStack_24 = &uStack_4;
        FUN_0c9fbb04(uVar16,0,uVar12,&puStack_24);
      }
      return;
    }
    if (iRam2cdbc548 == param_2) {
      if (param_3 == 0) {
        uVar18 = FUN_0ca9d35c(param_4[5]);
        uVar19 = FUN_0ca9d35c(param_4[4]);
        uVar17 = *(undefined8 *)(param_4 + 2);
        FUN_0ca4ef40(6,0,0x2cc39688,0x2cc39260,uVar17,uVar19,uVar18);
        uVar16 = (undefined4)((ulonglong)uVar17 >> 0x20);
        iVar6 = FUN_0c5a2048();
        uVar2 = *(undefined2 *)(iVar6 + 4);
        if ((*(char *)(param_1 + 0x4c) != '\0') && (piVar10 = (int *)FUN_0c5a2048(), *piVar10 == 0))
        {
          FUN_0ca4ef40(6,0,0x2cc3969c,0x2cc39260,uVar2,uVar16,uVar19,uVar18);
          iVar6 = *(int *)(param_1 + 0x48);
          if (iVar6 < 0) {
            FUN_0ca4ef40(3,0,0x2cc39340,0x2cc39260,iVar6,uVar16,uVar19);
          }
          else {
            iVar6 = FUN_0c565518(iVar6,uVar2);
            uVar12 = (undefined4)((ulonglong)uVar19 >> 0x20);
            if (iVar6 < 0) {
              uVar16 = *(undefined4 *)(param_1 + 0x48);
              puVar7 = (undefined4 *)FUN_0ca40254();
              uVar8 = *puVar7;
              FUN_0ca4ef40(3,0,0x2cc39354,0x2cc39260,iVar6,uVar16,uVar8);
              uVar19 = CONCAT44(uVar12,uVar8);
            }
            else {
              *(undefined1 *)(param_1 + 0x4c) = 0;
            }
          }
        }
        uVar11 = *(uint *)(param_1 + 0x18c);
        uVar12 = *(undefined4 *)(param_1 + 0x188);
        FUN_0ca4ef40(6,0,0x2cc39500,0x2cc39260,uVar11,uVar16,uVar19,uVar18);
        if (uVar11 < 0x1c) {
          if (uVar11 < 0x1a) {
            if (uVar11 < 0x18) {
              uVar13 = uVar11;
              if (uVar11 != 0) {
                uVar13 = 1;
              }
            }
            else {
              uVar13 = 2;
            }
          }
          else {
            uVar13 = 3;
          }
        }
        else {
          uVar13 = 4;
        }
        *(undefined4 *)(param_1 + 0x60) = uVar12;
        *(uint *)(param_1 + 0x68) = uVar11;
        *(char *)(param_1 + 100) = (char)uVar13;
        cVar3 = *(char *)(param_1 + 0x58);
        FUN_0c5bd258(param_1 + 0x58,param_4);
        if (*(char *)(param_1 + 0x78) == '\x01') {
          *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a4) + 1;
          if (*(int *)(param_1 + 0x1b8) == 0 && *(int *)(param_1 + 0x1bc) == 0) {
            uStack_28 = 0;
            puStack_24 = (undefined4 *)0x0;
            uStack_20 = 0;
            uStack_1c = 0;
            FUN_0ca61a5c(1,&uStack_28);
            *(uint *)(param_1 + 0x1b8) = uStack_28;
            *(int *)(param_1 + 0x1bc) = (int)uStack_28 >> 0x1f;
          }
          *(uint *)(param_1 + 0x1c4) = (uint)*(byte *)(param_1 + 0xb0) * 0x14;
          *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0xac);
          *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0xa8);
        }
        FUN_0c5bdf00(param_1,0,param_1 + 0x70);
        FUN_0c5bdf00(param_1,2,param_1 + 0x70);
        FUN_0ca4ef40(6,0,0x2cc396b4,0x2cc39260);
        if (((*(int *)(param_1 + 0x2c) << 0x1e < 0) && (*(char *)(param_1 + 0x78) == '\x01')) &&
           (piVar10 = (int *)FUN_0c5a2048(), *piVar10 == 0)) {
          FUN_0ca4ef40(6,0,0x2cc3943c,0x2cc39260);
          *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffffd;
          FUN_0c54f124(param_1,0x2cdbc30c,0,0);
        }
        if (cVar3 != *(char *)(param_1 + 0x58)) {
          FUN_0ca4ef40(6,0,0x2cc39608,0x2cc39260,*(undefined4 *)(param_1 + 0x5c),cVar3,
                       *(char *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x1a4),
                       *(undefined4 *)(param_1 + 0x1a8));
          FUN_0c5bd1cc(param_1 + 0x58);
          if ((int)(uint)(*(int *)(param_1 + 0x198) == 0) <= *(int *)(param_1 + 0x19c)) {
            *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + 1;
          }
        }
        return;
      }
    }
    else {
      if (iRam2cdbc544 == param_2) {
        iVar6 = param_1 + 0x168;
        if (*param_4 == 0 && param_4[1] == 0) {
          uVar11 = *(uint *)(param_1 + 0x16c);
          if (uVar11 == 0) {
            uVar13 = 0;
            uVar5 = 0;
          }
          else {
            uVar5 = *(uint *)(param_1 + 0x170);
            if (((((uVar11 != 1) && (uVar5 = uVar5 + *(int *)(param_1 + 0x174), uVar11 != 2)) &&
                 ((uVar5 = uVar5 + *(int *)(param_1 + 0x178), uVar11 != 3 &&
                  ((uVar5 = uVar5 + *(int *)(param_1 + 0x17c), uVar11 != 4 &&
                   (uVar5 = uVar5 + *(int *)(param_1 + 0x180), uVar11 != 5)))))) &&
                (uVar5 = uVar5 + *(int *)(param_1 + 0x184), uVar11 != 6)) &&
               (uVar5 = uVar5 + *(int *)(param_1 + 0x188), uVar11 != 7)) {
              uVar13 = 7;
              piVar10 = (int *)(param_1 + 0x188);
              do {
                piVar10 = piVar10 + 1;
                uVar13 = uVar13 + 1;
                uVar5 = uVar5 + *piVar10;
              } while (uVar11 != uVar13);
            }
            uVar13 = uVar5 / uVar11;
          }
          *(uint *)(param_1 + 0x18c) = uVar13;
          uStack_28 = 0;
          puStack_24 = (undefined4 *)0x0;
          uStack_20 = 0;
          uStack_1c = 0;
          FUN_0ca61a5c(2,&uStack_28);
          *(undefined4 *)(param_1 + 0x16c) = 0;
          *(uint *)(param_1 + 0x188) = uStack_28;
          FUN_0ca4ef40(6,0,0x2cc39320,0x2cc39260,uVar5,uVar11,*(undefined4 *)(param_1 + 0x18c),
                       uStack_28);
          return;
        }
        uVar11 = param_4[9];
        if ((uVar11 != 0) && (param_4[6] != 0)) {
          uVar13 = *(uint *)(param_1 + 0x16c);
          if (uVar13 < 6) {
            *(uint *)(iVar6 + (uVar13 + 2) * 4) = uVar11;
            *(uint *)(param_1 + 0x16c) = uVar13 + 1;
          }
          else {
            uVar9 = (uint)(*(uint *)(param_1 + 0x174) < *(uint *)(param_1 + 0x170));
            uVar5 = *(uint *)(param_1 + 0x178);
            uVar14 = *(uint *)(iVar6 + (uVar9 + 2) * 4);
            uVar13 = uVar5;
            if (uVar14 <= uVar5) {
              uVar13 = uVar14;
            }
            uVar15 = *(uint *)(param_1 + 0x17c);
            if (uVar14 > uVar5) {
              uVar9 = 2;
            }
            uVar5 = uVar15;
            if (uVar13 <= uVar15) {
              uVar5 = uVar13;
            }
            uVar14 = *(uint *)(param_1 + 0x180);
            if (uVar15 < uVar13) {
              uVar9 = 3;
            }
            uVar13 = uVar14;
            if (uVar5 <= uVar14) {
              uVar13 = uVar5;
            }
            if (uVar14 < uVar5) {
              uVar9 = 4;
            }
            if (*(uint *)(param_1 + 0x184) < uVar13) {
              uVar9 = 5;
              uVar13 = *(uint *)(param_1 + 0x184);
            }
            if (uVar13 < uVar11) {
              *(uint *)(iVar6 + (uVar9 + 2) * 4) = uVar11;
            }
          }
        }
        uVar11 = param_4[0xe];
        if ((uVar11 != 0) && (param_4[0xb] != 0)) {
          uVar13 = *(uint *)(param_1 + 0x16c);
          if (uVar13 < 6) {
            *(uint *)(iVar6 + (uVar13 + 2) * 4) = uVar11;
            *(uint *)(param_1 + 0x16c) = uVar13 + 1;
          }
          else {
            uVar9 = (uint)(*(uint *)(param_1 + 0x174) < *(uint *)(param_1 + 0x170));
            uVar5 = *(uint *)(param_1 + 0x178);
            uVar14 = *(uint *)(iVar6 + (uVar9 + 2) * 4);
            uVar13 = uVar5;
            if (uVar14 <= uVar5) {
              uVar13 = uVar14;
            }
            uVar15 = *(uint *)(param_1 + 0x17c);
            if (uVar14 > uVar5) {
              uVar9 = 2;
            }
            uVar5 = uVar15;
            if (uVar13 <= uVar15) {
              uVar5 = uVar13;
            }
            uVar14 = *(uint *)(param_1 + 0x180);
            if (uVar15 < uVar13) {
              uVar9 = 3;
            }
            uVar13 = uVar14;
            if (uVar5 <= uVar14) {
              uVar13 = uVar5;
            }
            if (uVar14 < uVar5) {
              uVar9 = 4;
            }
            if (*(uint *)(param_1 + 0x184) < uVar13) {
              uVar9 = 5;
              uVar13 = *(uint *)(param_1 + 0x184);
            }
            if (uVar13 < uVar11) {
              *(uint *)(iVar6 + (uVar9 + 2) * 4) = uVar11;
            }
          }
        }
        uVar11 = param_4[0x13];
        if ((uVar11 != 0) && (param_4[0x10] != 0)) {
          uVar13 = *(uint *)(param_1 + 0x16c);
          if (uVar13 < 6) {
            *(uint *)(iVar6 + (uVar13 + 2) * 4) = uVar11;
            *(uint *)(param_1 + 0x16c) = uVar13 + 1;
          }
          else {
            uVar9 = (uint)(*(uint *)(param_1 + 0x174) < *(uint *)(param_1 + 0x170));
            uVar5 = *(uint *)(param_1 + 0x178);
            uVar14 = *(uint *)(iVar6 + (uVar9 + 2) * 4);
            uVar13 = uVar5;
            if (uVar14 <= uVar5) {
              uVar13 = uVar14;
            }
            uVar15 = *(uint *)(param_1 + 0x17c);
            if (uVar14 > uVar5) {
              uVar9 = 2;
            }
            uVar5 = uVar15;
            if (uVar13 <= uVar15) {
              uVar5 = uVar13;
            }
            uVar14 = *(uint *)(param_1 + 0x180);
            if (uVar15 < uVar13) {
              uVar9 = 3;
            }
            uVar13 = uVar14;
            if (uVar5 <= uVar14) {
              uVar13 = uVar5;
            }
            if (uVar14 < uVar5) {
              uVar9 = 4;
            }
            if (*(uint *)(param_1 + 0x184) < uVar13) {
              uVar9 = 5;
              uVar13 = *(uint *)(param_1 + 0x184);
            }
            if (uVar13 < uVar11) {
              *(uint *)(iVar6 + (uVar9 + 2) * 4) = uVar11;
            }
          }
        }
        uVar11 = param_4[0x18];
        if ((uVar11 != 0) && (param_4[0x15] != 0)) {
          uVar13 = *(uint *)(param_1 + 0x16c);
          if (uVar13 < 6) {
            *(uint *)(iVar6 + (uVar13 + 2) * 4) = uVar11;
            *(uint *)(param_1 + 0x16c) = uVar13 + 1;
            return;
          }
          uVar14 = (uint)(*(uint *)(param_1 + 0x174) < *(uint *)(param_1 + 0x170));
          uVar9 = *(uint *)(param_1 + 0x178);
          uVar5 = *(uint *)(iVar6 + (uVar14 + 2) * 4);
          uVar13 = uVar9;
          if (uVar5 <= uVar9) {
            uVar13 = uVar5;
          }
          uVar15 = *(uint *)(param_1 + 0x17c);
          if (uVar9 < uVar5) {
            uVar14 = 2;
          }
          uVar5 = uVar15;
          if (uVar13 <= uVar15) {
            uVar5 = uVar13;
          }
          uVar9 = *(uint *)(param_1 + 0x180);
          if (uVar15 < uVar13) {
            uVar14 = 3;
          }
          uVar13 = uVar9;
          if (uVar5 <= uVar9) {
            uVar13 = uVar5;
          }
          if (uVar9 < uVar5) {
            uVar14 = 4;
          }
          if (*(uint *)(param_1 + 0x184) < uVar13) {
            uVar14 = 5;
            uVar13 = *(uint *)(param_1 + 0x184);
          }
          if (uVar13 < uVar11) {
            *(uint *)(iVar6 + (uVar14 + 2) * 4) = uVar11;
          }
        }
        return;
      }
      if ((param_2 == 0x2cdbc234) && (param_3 == 0)) {
        uVar11 = *(uint *)(param_1 + 0x18c);
        uVar16 = *(undefined4 *)(param_1 + 0x188);
        FUN_0ca4ef40(6,0,0x2cc39500,0x2cc39260,uVar11);
        if (uVar11 < 0x1c) {
          if (uVar11 < 0x1a) {
            if (uVar11 < 0x18) {
              uVar13 = uVar11;
              if (uVar11 != 0) {
                uVar13 = 1;
              }
            }
            else {
              uVar13 = 2;
            }
          }
          else {
            uVar13 = 3;
          }
        }
        else {
          uVar13 = 4;
        }
        *(char *)(param_1 + 100) = (char)uVar13;
        *(undefined4 *)(param_1 + 0x60) = uVar16;
        *(uint *)(param_1 + 0x68) = uVar11;
        FUN_0c5bd3b8(param_1 + 0x58,param_4);
        FUN_0c5bdf00(param_1,1,param_1 + 0xc0);
        uVar16 = 6;
        uVar12 = 0x2cc395ec;
        goto code_r0x0ca4ef40;
      }
      if (param_2 == 0x2cdbc30c) {
        cVar3 = *(char *)(param_1 + 0x59);
        iVar6 = FUN_0c5a2048();
        uVar11 = (uint)*(ushort *)(iVar6 + 4);
        if (((2 < uVar11 - 0x2c4) && (uVar11 != 0xd0)) && (cVar3 != '\x01')) {
          pbVar1 = (byte *)(param_1 + 0x58);
          bVar4 = *pbVar1;
          FUN_0c5bd520(pbVar1,param_4);
          FUN_0c5bdf00(param_1,0,param_1 + 0x70);
          FUN_0c5bdf00(param_1,2,param_1 + 0x70);
          if (*(char *)(param_1 + 0x78) == '\x01') {
            *(undefined4 *)(param_1 + 0x54) = 0;
          }
          *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
          FUN_0ca4ef40(6,0,0x2cc39668,0x2cc39260);
          FUN_0c5bdd84(param_1);
          uStack_28 = (uint)*(byte *)(param_1 + 0x58);
          if (bVar4 != uStack_28) {
            puStack_24 = *(undefined4 **)(param_1 + 0x1a4);
            uStack_20 = *(undefined4 *)(param_1 + 0x1a8);
            FUN_0ca4ef40(6,0,0x2cc39608,0x2cc39260,*(undefined4 *)(param_1 + 0x5c),(uint)bVar4);
            FUN_0c5bd1cc(pbVar1);
            if ((int)(uint)(*(int *)(param_1 + 0x198) == 0) <= *(int *)(param_1 + 0x19c)) {
              *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + 1;
            }
          }
          return;
        }
        FUN_0ca4ef40(3,0,0x2cc39648,0x2cc39260,cVar3,uVar11);
        FUN_0ca4ef40(6,0,0x2cc3943c,0x2cc39260);
        *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffffd;
        uStack_20 = 0x2cdbc30c;
        uStack_1c = 0;
        uStack_28 = 1;
        (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),param_1,&uStack_20,0);
        return;
      }
    }
  }
  return;
}


