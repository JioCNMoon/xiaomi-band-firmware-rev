// FUN_0c5678d0 @ 0xc5678d0  (thumb)

void FUN_0c5678d0(int param_1,char *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined1 auStack_1c0 [8];
  uint uStack_1b8;
  undefined1 auStack_f8 [8];
  char cStack_f0;
  undefined1 auStack_ec [140];
  undefined4 uStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined8 uStack_38;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  if (*param_2 != '\x05') {
    return;
  }
  if (param_2[8] == '\0') {
    if (*(char *)(param_1 + 0x14) != '\0') {
      return;
    }
    func_0x0c595e30(0x201041a4,param_2 + 0xc,0x7c);
    if (uRam20104198 == 0) {
      uVar2 = FUN_0c9c1e5c(0x98);
      if (uVar2 != 0) {
        FUN_0c55d7f8(uVar2,0x2cc2f334);
      }
      uRam20104198 = uVar2;
      if (piRam20104224 == (int *)0x0) {
        piVar4 = (int *)0x20104224;
        piVar15 = piVar4;
      }
      else {
        uVar9 = piRam20104224[4];
        piVar15 = (int *)0x20104224;
        bVar16 = uVar9 <= uVar2;
        piVar4 = piRam20104224;
        if (bVar16) goto LAB_0c567004;
        while (piVar10 = (int *)*piVar4, piVar15 = piVar4, piVar10 != (int *)0x0) {
          while( true ) {
            uVar9 = piVar10[4];
            bVar16 = uVar9 <= uVar2;
            piVar4 = piVar10;
            if (!bVar16) break;
LAB_0c567004:
            if (!bVar16 || uVar2 == uVar9) {
              if (*piVar15 == 0) goto LAB_0c56701c;
              goto LAB_0c566f44;
            }
            piVar10 = (int *)piVar4[1];
            piVar15 = piVar4 + 1;
            if (piVar10 == (int *)0x0) {
              piVar15 = piVar4 + 1;
              goto LAB_0c56701c;
            }
          }
        }
      }
LAB_0c56701c:
      piVar10 = (int *)FUN_0c9c1e5c(0x14);
      piVar10[4] = uVar2;
      *piVar10 = 0;
      piVar10[1] = 0;
      piVar10[2] = (int)piVar4;
      *piVar15 = (int)piVar10;
      piVar4 = piRam20104224;
      piVar11 = (int *)*piRam20104220;
      if (piVar11 != (int *)0x0) {
        piVar10 = (int *)*piVar15;
        piRam20104220 = piVar11;
      }
      bVar16 = piRam20104224 == piVar10;
      if (bVar16) {
        piVar11 = (int *)0x1;
      }
      uVar8 = SUB41(piVar11,0);
      if (!bVar16) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar10 + 3) = uVar8;
      if (!bVar16) {
        do {
          piVar15 = (int *)piVar10[2];
          if ((char)piVar15[3] != '\0') break;
          piVar12 = (int *)piVar15[2];
          piVar11 = (int *)*piVar12;
          if (piVar15 == piVar11) {
            piVar11 = (int *)piVar12[1];
            if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
              if ((int *)*piVar15 != piVar10) {
                piVar4 = (int *)piVar15[1];
                iVar3 = *piVar4;
                piVar15[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar15;
                  piVar12 = (int *)piVar15[2];
                }
                piVar4[2] = (int)piVar12;
                piVar10 = (int *)*piVar12;
                if (piVar15 == piVar10) {
                  *piVar12 = (int)piVar4;
                }
                if (piVar15 != piVar10) {
                  piVar12[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar15;
                piVar15[2] = (int)piVar4;
                piVar12 = (int *)piVar4[2];
                piVar15 = piVar4;
              }
              *(undefined1 *)(piVar15 + 3) = 1;
              iVar13 = *piVar12;
              *(undefined1 *)(piVar12 + 3) = 0;
              iVar3 = *(int *)(iVar13 + 4);
              *piVar12 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
              }
              piVar15 = (int *)piVar12[2];
              *(int **)(iVar13 + 8) = piVar15;
              piVar4 = (int *)*piVar15;
              if (piVar4 == piVar12) {
                *piVar15 = iVar13;
              }
              if (piVar4 != piVar12) {
                piVar15[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar12;
              piVar12[2] = iVar13;
              break;
            }
          }
          else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            piVar4 = (int *)*piVar15;
            if (piVar10 == piVar4) {
              iVar3 = piVar4[1];
              *piVar15 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar15;
                piVar12 = (int *)piVar15[2];
              }
              piVar4[2] = (int)piVar12;
              piVar10 = (int *)*piVar12;
              if (piVar15 == piVar10) {
                *piVar12 = (int)piVar4;
              }
              if (piVar15 != piVar10) {
                piVar12[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar15;
              piVar15[2] = (int)piVar4;
              piVar12 = (int *)piVar4[2];
              piVar15 = piVar4;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            piVar4 = (int *)piVar12[1];
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar3 = *piVar4;
            piVar12[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            puVar5 = (undefined4 *)piVar12[2];
            piVar4[2] = (int)puVar5;
            piVar15 = (int *)*puVar5;
            if (piVar15 == piVar12) {
              *puVar5 = piVar4;
            }
            if (piVar15 != piVar12) {
              puVar5[1] = piVar4;
            }
            *piVar4 = (int)piVar12;
            piVar12[2] = (int)piVar4;
            break;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar4 == piVar12;
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar10 = piVar12;
        } while (piVar4 != piVar12);
      }
      iRam20104228 = iRam20104228 + 1;
    }
LAB_0c566f44:
    FUN_0c55ec3c(uRam20104198,uRam201041a8);
    FUN_0c566d6c(*(undefined4 *)(param_1 + 4));
    *(undefined1 *)(param_1 + 0x14) = 1;
    uVar1 = FUN_0c54c4dc(0x2cc30c6c,0x2cc23e40);
    uStack_5c = FUN_0c54c278();
    uStack_60 = uVar1;
    FUN_0ca4ef40(6,0,0x2cc30c8c,0x2cc30c3c);
    uStack_28 = (uint)bRam201041c0;
    uStack_2c = uRam201041bc >> 0x10;
    uStack_30 = uRam201041bc & 0xffff;
    uStack_38 = FUN_0ca9d35c(uRam201041b4);
    uStack_40 = (uint)uRam201041b2;
    uStack_44 = uRam201041ae >> 0x10;
    uStack_48 = uRam201041ae & 0xffff;
    uStack_50 = (uint)uRam201041ac._1_1_;
    uStack_4c = uRam201041a8;
    uStack_58 = FUN_0ca9d35c(uRam201041a4);
    uStack_5c = (uint)(byte)uRam201041ac;
    uStack_60 = *(undefined4 *)(param_1 + 8);
    FUN_0ca4ef40(6,0,0x2cc30ca0,0x2cc30ae0);
    return;
  }
  switch(param_2[8]) {
  case '\x01':
    uRam201041a4 = *(undefined4 *)(param_2 + 0xc);
    uRam201041b4 = *(undefined4 *)(param_2 + 0x1c);
    uRam201041ac = *(undefined2 *)(param_2 + 0x14);
    uRam201041a8 = *(undefined4 *)(param_2 + 0x10);
    uRam201041ae = *(uint *)(param_2 + 0x16);
    uRam201041bc = *(uint *)(param_2 + 0x24);
    uRam201041b2 = *(ushort *)(param_2 + 0x1a);
    bRam201041c0 = param_2[0x28];
    if (uRam20104198 == 0) {
      uVar2 = FUN_0c9c1e5c(0x98);
      if (uVar2 != 0) {
        FUN_0c55d7f8(uVar2,0x2cc2f334);
      }
      uRam20104198 = uVar2;
      if (piRam20104224 == (int *)0x0) {
        piVar10 = (int *)0x20104224;
        piVar4 = piVar10;
      }
      else {
        piVar15 = piRam20104224;
        piVar4 = (int *)0x20104224;
        do {
          while( true ) {
            piVar10 = piVar15;
            uVar9 = piVar10[4];
            if (uVar9 <= uVar2) break;
            piVar15 = (int *)*piVar10;
            piVar4 = piVar10;
            if ((int *)*piVar10 == (int *)0x0) goto LAB_0c567746;
          }
          if (uVar9 > uVar2 || uVar2 == uVar9) {
            if (*piVar4 == 0) goto LAB_0c567746;
            goto LAB_0c5676b4;
          }
          piVar4 = piVar10 + 1;
          piVar15 = (int *)piVar10[1];
        } while ((int *)piVar10[1] != (int *)0x0);
        piVar4 = piVar10 + 1;
      }
LAB_0c567746:
      puVar5 = (undefined4 *)FUN_0c9c1e5c(0x14);
      puVar5[2] = piVar10;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[4] = uVar2;
      *piVar4 = (int)puVar5;
      piVar15 = piRam20104224;
      piVar10 = (int *)*piRam20104220;
      if (piVar10 != (int *)0x0) {
        piRam20104220 = piVar10;
      }
      piVar4 = (int *)*piVar4;
      bVar16 = piRam20104224 == piVar4;
      if (bVar16) {
        piVar10 = (int *)0x1;
      }
      uVar8 = SUB41(piVar10,0);
      if (!bVar16) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar4 + 3) = uVar8;
      if (!bVar16) {
        do {
          piVar10 = (int *)piVar4[2];
          if ((char)piVar10[3] != '\0') break;
          piVar12 = (int *)piVar10[2];
          piVar11 = (int *)*piVar12;
          if (piVar10 == piVar11) {
            piVar11 = (int *)piVar12[1];
            if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
              if ((int *)*piVar10 != piVar4) {
                piVar4 = (int *)piVar10[1];
                iVar3 = *piVar4;
                piVar10[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar10;
                  piVar12 = (int *)piVar10[2];
                }
                piVar4[2] = (int)piVar12;
                piVar15 = (int *)*piVar12;
                if (piVar10 == piVar15) {
                  *piVar12 = (int)piVar4;
                }
                if (piVar10 != piVar15) {
                  piVar12[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar10;
                piVar10[2] = (int)piVar4;
                piVar4 = piVar10;
              }
              iVar3 = piVar4[2];
              *(undefined1 *)(iVar3 + 0xc) = 1;
              piVar4 = *(int **)(iVar3 + 8);
              iVar3 = *piVar4;
              *(undefined1 *)(piVar4 + 3) = 0;
              iVar13 = *(int *)(iVar3 + 4);
              *piVar4 = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar4;
              }
              piVar15 = (int *)piVar4[2];
              *(int **)(iVar3 + 8) = piVar15;
              piVar10 = (int *)*piVar15;
              if (piVar4 == piVar10) {
                *piVar15 = iVar3;
              }
              if (piVar4 != piVar10) {
                piVar15[1] = iVar3;
              }
              *(int **)(iVar3 + 4) = piVar4;
              piVar4[2] = iVar3;
              break;
            }
          }
          else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar10 == piVar4) {
              iVar3 = piVar4[1];
              *piVar10 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar10;
                piVar12 = (int *)piVar10[2];
              }
              piVar4[2] = (int)piVar12;
              piVar15 = (int *)*piVar12;
              if (piVar10 == piVar15) {
                *piVar12 = (int)piVar4;
              }
              if (piVar10 != piVar15) {
                piVar12[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar10;
              piVar10[2] = (int)piVar4;
              piVar4 = piVar10;
            }
            iVar3 = piVar4[2];
            *(undefined1 *)(iVar3 + 0xc) = 1;
            iVar13 = *(int *)(iVar3 + 8);
            piVar4 = *(int **)(iVar13 + 4);
            *(undefined1 *)(iVar13 + 0xc) = 0;
            iVar3 = *piVar4;
            *(int *)(iVar13 + 4) = iVar3;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 8) = iVar13;
            }
            piVar15 = *(int **)(iVar13 + 8);
            piVar4[2] = (int)piVar15;
            iVar3 = *piVar15;
            if (iVar13 == iVar3) {
              *piVar15 = (int)piVar4;
            }
            if (iVar13 != iVar3) {
              piVar15[1] = (int)piVar4;
            }
            *piVar4 = iVar13;
            *(int **)(iVar13 + 8) = piVar4;
            break;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar15 == piVar12;
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar4 = piVar12;
        } while (piVar15 != piVar12);
      }
      iRam20104228 = iRam20104228 + 1;
    }
LAB_0c5676b4:
    FUN_0c55ec3c(uRam20104198,uRam201041a8);
    FUN_0ca9d35c(uRam201041b4);
    uVar7 = (uint)uRam201041b2;
    uVar2 = uRam201041ae >> 0x10;
    uVar9 = uRam201041ae & 0xffff;
    uVar14 = (uint)uRam201041ac._1_1_;
    uVar1 = uRam201041a8;
    uVar17 = FUN_0ca9d35c(uRam201041a4);
    FUN_0ca4ef40(6,0,0x2cc30e94,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(byte)uRam201041ac,uVar17,
                 uVar14,uVar1,uVar9,uVar2,uVar7);
    break;
  case '\x02':
    uRam201041c1 = *(undefined2 *)(param_2 + 0x29);
    sRam201041c4 = *(short *)(param_2 + 0x2c);
    bRam201041c6 = param_2[0x2e];
    FUN_0ca4ef40(6,0,0x2cc30ce0,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(int)(char)uRam201041c1);
    FUN_0ca4ef40(6,0,0x2cc30cf4,0x2cc30ae0,*(undefined4 *)(param_1 + 8),bRam201041c6);
    FUN_0ca4ef40(6,0,0x2cc30d08,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(int)uRam201041c1._1_1_);
    FUN_0ca4ef40(6,0,0x2cc30d1c,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(int)sRam201041c4);
    break;
  case '\x03':
    uVar2 = (uint)param_2[0x29];
    uRam201041c1 = CONCAT11(uRam201041c1._1_1_,param_2[0x29]);
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30ce0;
    goto LAB_0c5671f6;
  case '\x04':
    bRam201041c6 = param_2[0x2e];
    uVar2 = (uint)bRam201041c6;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30cf4;
    goto LAB_0c5671f6;
  case '\x05':
    uVar2 = (uint)param_2[0x2a];
    uRam201041c1 = CONCAT11(param_2[0x2a],(undefined1)uRam201041c1);
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d08;
    goto LAB_0c5671f6;
  case '\x06':
    sRam201041c4 = *(short *)(param_2 + 0x2c);
    uVar2 = (uint)sRam201041c4;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d1c;
    goto LAB_0c5671f6;
  case '\a':
    cRam201041c7 = param_2[0x2f];
    bRam201041c8 = param_2[0x30];
    FUN_0ca4ef40(6,0,0x2cc30d30,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(int)cRam201041c7);
    FUN_0ca4ef40(6,0,0x2cc30d44,0x2cc30ae0,*(undefined4 *)(param_1 + 8),bRam201041c8);
    break;
  case '\b':
    cRam201041c7 = param_2[0x2f];
    uVar2 = (uint)cRam201041c7;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d30;
    goto LAB_0c5671f6;
  case '\t':
    bRam201041c8 = param_2[0x30];
    uVar2 = (uint)bRam201041c8;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d44;
    goto LAB_0c5671f6;
  case '\n':
    uRam201041c9 = *(undefined2 *)(param_2 + 0x31);
    FUN_0ca4ef40(6,0,0x2cc30d58,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(char)uRam201041c9);
    break;
  case '\v':
    uVar2 = (uint)(byte)param_2[0x31];
    uRam201041c9 = CONCAT11(uRam201041c9._1_1_,param_2[0x31]);
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d58;
    goto LAB_0c5671f6;
  case '\f':
    uRam201041c9 = CONCAT11(param_2[0x32],(undefined1)uRam201041c9);
    break;
  case '\r':
    uRam201041cb = *(ushort *)(param_2 + 0x33);
    FUN_0ca4ef40(6,0,0x2cc30e64,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(char)uRam201041cb,
                 uRam201041cb >> 8);
    break;
  case '\x0e':
    uVar2 = (uint)(byte)param_2[0x33];
    uRam201041cb = CONCAT11(uRam201041cb._1_1_,param_2[0x33]);
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d94;
    goto LAB_0c5671f6;
  case '\x0f':
    uVar2 = (uint)(byte)param_2[0x34];
    uRam201041cb = CONCAT11(param_2[0x34],(undefined1)uRam201041cb);
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30da8;
    goto LAB_0c5671f6;
  case '\x10':
    bRam201041cd = param_2[0x35];
    uVar2 = (uint)bRam201041cd;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d6c;
    goto LAB_0c5671f6;
  case '\x12':
    cRam201041da = param_2[0x42];
    uRam201041dc = *(uint *)(param_2 + 0x44);
    cRam201041d4 = param_2[0x3c];
    uRam201041d6 = *(uint *)(param_2 + 0x3e);
    FUN_0ca4ef40(6,0,0x2cc30dd4,0x2cc30ae0,*(undefined4 *)(param_1 + 8),cRam201041da);
    FUN_0ca4ef40(6,0,0x2cc30dec,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam201041dc & 0xffff);
    FUN_0ca4ef40(6,0,0x2cc30e04,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam201041dc >> 0x10);
    FUN_0ca4ef40(6,0,0x2cc30e1c,0x2cc30ae0,*(undefined4 *)(param_1 + 8),cRam201041d4);
    FUN_0ca4ef40(6,0,0x2cc30e34,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam201041d6 & 0xffff);
    FUN_0ca4ef40(6,0,0x2cc30e4c,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam201041d6 >> 0x10);
    break;
  case '\x13':
    cRam201041e0 = param_2[0x48];
    break;
  case '\x16':
    bRam201041e4 = param_2[0x4c];
    uVar2 = (uint)bRam201041e4;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30e80;
    goto LAB_0c5671f6;
  case '\x17':
    bRam201041e5 = param_2[0x4d];
    uVar2 = (uint)bRam201041e5;
    uRam201041b8 = *(undefined4 *)(param_2 + 0x20);
    FUN_0ca4ef40(6,0,0x2cc30d30,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uVar2);
    uVar17 = FUN_0ca9d35c(uRam201041b8);
    FUN_0ca4ef40(6,0,0x2cc30ed8,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uVar2,uVar17);
    break;
  case '\x18':
    uRam201041e8 = *(undefined4 *)(param_2 + 0x50);
    uRam201041ec = *(ushort *)(param_2 + 0x54);
    uVar2 = (uint)uRam201041ec;
    if (uVar2 != 0) {
      iVar3 = 0x201041a4;
      iVar13 = 0;
      do {
        uVar1 = *(undefined4 *)(param_2 + iVar13 * 8 + 0x56);
        *(undefined4 *)(iVar3 + 0x4e) = *(undefined4 *)(param_2 + iVar13 * 8 + 0x5a);
        *(undefined4 *)(iVar3 + 0x4a) = uVar1;
        FUN_0ca4ef40(6,0,0x2cc30eec,0x2cc30ae0,*(undefined4 *)(param_1 + 8),
                     *(undefined1 *)(iVar3 + 0x4a),*(undefined1 *)(iVar3 + 0x4b));
        uVar2 = (uint)uRam201041ec;
        iVar13 = iVar13 + 1;
        iVar3 = iVar3 + 8;
      } while (iVar13 < (int)uVar2);
    }
    FUN_0ca4ef40(6,0,0x2cc30f14,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam201041e8,uVar2);
    break;
  case '\x19':
    uRam20104200 = *(undefined4 *)(param_2 + 0x68);
    uRam20104208 = *(uint *)(param_2 + 0x70);
    uRam20104204 = *(undefined4 *)(param_2 + 0x6c);
    FUN_0ca4ef40(6,0,0x2cc30f44,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam20104200,uRam20104204,
                 uRam20104208 & 0xff,uRam20104208 >> 8 & 0xff);
    break;
  case '\x1a':
    FUN_0ca4ef40(6,0,0x2cc30f80,0x2cc30ae0,*(undefined4 *)(param_1 + 8),cRam20104214,uRam2010420c,
                 uRam20104210);
    uRam2010420c = *(undefined4 *)(param_2 + 0x74);
    cRam20104214 = param_2[0x7c];
    uRam20104210 = *(undefined4 *)(param_2 + 0x78);
    uRam20104218 = *(undefined4 *)(param_2 + 0x80);
    break;
  case '\x1b':
    bRam201041e1 = param_2[0x49];
    uVar2 = (uint)bRam201041e1;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30dbc;
    goto LAB_0c5671f6;
  case '\x1c':
    cRam201041e2 = param_2[0x4a];
    break;
  case '\x1d':
    bRam2010421c = param_2[0x84];
    uVar2 = (uint)bRam2010421c;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d80;
LAB_0c5671f6:
    FUN_0ca4ef40(6,0,uVar6,0x2cc30ae0,uVar1,uVar2);
  }
  FUN_0ca4ef40(6,0,0x2cc30fb0,0x2cc30ae0,*(undefined4 *)(param_1 + 8));
  func_0x0c596e18(auStack_f8,0,200);
  uStack_30 = 0xffffffff;
  uStack_2c = 0x1fffffff;
  cStack_f0 = param_2[8];
  auStack_f8[0] = 7;
  func_0x0c595e30(auStack_ec,0x201041a4,0x7c);
  FUN_0c287554(*(undefined4 *)(param_1 + 0x10),auStack_f8,uRam2cdbc2a0);
  func_0x0c596e18(auStack_1c0,0,200);
  uStack_1b8 = (uint)(byte)param_2[8];
  auStack_1c0[0] = 7;
  FUN_0c566ce0(*(undefined4 *)(param_1 + 4),auStack_1c0);
  return;
}


