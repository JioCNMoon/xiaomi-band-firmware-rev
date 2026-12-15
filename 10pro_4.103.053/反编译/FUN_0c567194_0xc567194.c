// FUN_0c567194 @ 0xc567194  (thumb)

void FUN_0c567194(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined1 auStack_1c0 [8];
  uint uStack_1b8;
  undefined1 auStack_f8 [8];
  undefined1 uStack_f0;
  undefined1 auStack_ec [188];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  switch(*(undefined1 *)(param_2 + 8)) {
  case 1:
    uRam201041a4 = *(undefined4 *)(param_2 + 0xc);
    uRam201041b4 = *(undefined4 *)(param_2 + 0x1c);
    uRam201041ac = *(undefined2 *)(param_2 + 0x14);
    uRam201041a8 = *(undefined4 *)(param_2 + 0x10);
    uRam201041ae = *(uint *)(param_2 + 0x16);
    uRam201041bc = *(undefined4 *)(param_2 + 0x24);
    uRam201041b2 = *(ushort *)(param_2 + 0x1a);
    uRam201041c0 = *(undefined1 *)(param_2 + 0x28);
    if (uRam20104198 == 0) {
      uVar4 = FUN_0c9c1e5c(0x98);
      if (uVar4 != 0) {
        FUN_0c55d7f8(uVar4,0x2cc2f334);
      }
      uRam20104198 = uVar4;
      if (piRam20104224 == (int *)0x0) {
        piVar12 = (int *)0x20104224;
        piVar3 = piVar12;
      }
      else {
        piVar9 = piRam20104224;
        piVar3 = (int *)0x20104224;
        do {
          while( true ) {
            piVar12 = piVar9;
            uVar5 = piVar12[4];
            if (uVar5 <= uVar4) break;
            piVar9 = (int *)*piVar12;
            piVar3 = piVar12;
            if ((int *)*piVar12 == (int *)0x0) goto LAB_0c567746;
          }
          if (uVar5 > uVar4 || uVar4 == uVar5) {
            if (*piVar3 != 0) goto LAB_0c5676b4;
            goto LAB_0c567746;
          }
          piVar3 = piVar12 + 1;
          piVar9 = (int *)piVar12[1];
        } while ((int *)piVar12[1] != (int *)0x0);
        piVar3 = piVar12 + 1;
      }
LAB_0c567746:
      puVar2 = (undefined4 *)FUN_0c9c1e5c(0x14);
      puVar2[2] = piVar12;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[4] = uVar4;
      *piVar3 = (int)puVar2;
      piVar9 = piRam20104224;
      piVar12 = (int *)*piRam20104220;
      if (piVar12 != (int *)0x0) {
        piRam20104220 = piVar12;
      }
      piVar3 = (int *)*piVar3;
      bVar16 = piRam20104224 == piVar3;
      if (bVar16) {
        piVar12 = (int *)0x1;
      }
      uVar10 = SUB41(piVar12,0);
      if (!bVar16) {
        uVar10 = 0;
      }
      *(undefined1 *)(piVar3 + 3) = uVar10;
      if (!bVar16) {
        do {
          piVar12 = (int *)piVar3[2];
          if ((char)piVar12[3] != '\0') break;
          piVar13 = (int *)piVar12[2];
          piVar8 = (int *)*piVar13;
          if (piVar12 == piVar8) {
            piVar8 = (int *)piVar13[1];
            if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if ((int *)*piVar12 != piVar3) {
                piVar3 = (int *)piVar12[1];
                iVar14 = *piVar3;
                piVar12[1] = iVar14;
                if (iVar14 != 0) {
                  *(int **)(iVar14 + 8) = piVar12;
                  piVar13 = (int *)piVar12[2];
                }
                piVar3[2] = (int)piVar13;
                piVar9 = (int *)*piVar13;
                if (piVar12 == piVar9) {
                  *piVar13 = (int)piVar3;
                }
                if (piVar12 != piVar9) {
                  piVar13[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar12;
                piVar12[2] = (int)piVar3;
                piVar3 = piVar12;
              }
              iVar14 = piVar3[2];
              *(undefined1 *)(iVar14 + 0xc) = 1;
              piVar3 = *(int **)(iVar14 + 8);
              iVar14 = *piVar3;
              *(undefined1 *)(piVar3 + 3) = 0;
              iVar15 = *(int *)(iVar14 + 4);
              *piVar3 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar3;
              }
              piVar9 = (int *)piVar3[2];
              *(int **)(iVar14 + 8) = piVar9;
              piVar12 = (int *)*piVar9;
              if (piVar3 == piVar12) {
                *piVar9 = iVar14;
              }
              if (piVar3 != piVar12) {
                piVar9[1] = iVar14;
              }
              *(int **)(iVar14 + 4) = piVar3;
              piVar3[2] = iVar14;
              break;
            }
          }
          else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar12 == piVar3) {
              iVar14 = piVar3[1];
              *piVar12 = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar12;
                piVar13 = (int *)piVar12[2];
              }
              piVar3[2] = (int)piVar13;
              piVar9 = (int *)*piVar13;
              if (piVar12 == piVar9) {
                *piVar13 = (int)piVar3;
              }
              if (piVar12 != piVar9) {
                piVar13[1] = (int)piVar3;
              }
              piVar3[1] = (int)piVar12;
              piVar12[2] = (int)piVar3;
              piVar3 = piVar12;
            }
            iVar14 = piVar3[2];
            *(undefined1 *)(iVar14 + 0xc) = 1;
            iVar15 = *(int *)(iVar14 + 8);
            piVar3 = *(int **)(iVar15 + 4);
            *(undefined1 *)(iVar15 + 0xc) = 0;
            iVar14 = *piVar3;
            *(int *)(iVar15 + 4) = iVar14;
            if (iVar14 != 0) {
              *(int *)(iVar14 + 8) = iVar15;
            }
            piVar9 = *(int **)(iVar15 + 8);
            piVar3[2] = (int)piVar9;
            iVar14 = *piVar9;
            if (iVar15 == iVar14) {
              *piVar9 = (int)piVar3;
            }
            if (iVar15 != iVar14) {
              piVar9[1] = (int)piVar3;
            }
            *piVar3 = iVar15;
            *(int **)(iVar15 + 8) = piVar3;
            break;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar9 == piVar13;
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar3 = piVar13;
        } while (piVar9 != piVar13);
      }
      iRam20104228 = iRam20104228 + 1;
    }
LAB_0c5676b4:
    FUN_0c55ec3c(uRam20104198,uRam201041a8);
    FUN_0ca9d35c(uRam201041b4);
    uVar7 = (uint)uRam201041b2;
    uVar4 = uRam201041ae >> 0x10;
    uVar5 = uRam201041ae & 0xffff;
    uVar11 = (uint)uRam201041ac._1_1_;
    uVar1 = uRam201041a8;
    uVar17 = FUN_0ca9d35c(uRam201041a4);
    FUN_0ca4ef40(6,0,0x2cc30e94,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(undefined1)uRam201041ac,
                 uVar17,uVar11,uVar1,uVar5,uVar4,uVar7);
    break;
  case 2:
    uRam201041c1 = *(undefined2 *)(param_2 + 0x29);
    sRam201041c4 = *(short *)(param_2 + 0x2c);
    bRam201041c6 = *(byte *)(param_2 + 0x2e);
    FUN_0ca4ef40(6,0,0x2cc30ce0,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(int)(char)uRam201041c1);
    FUN_0ca4ef40(6,0,0x2cc30cf4,0x2cc30ae0,*(undefined4 *)(param_1 + 8),bRam201041c6);
    FUN_0ca4ef40(6,0,0x2cc30d08,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(int)uRam201041c1._1_1_);
    FUN_0ca4ef40(6,0,0x2cc30d1c,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(int)sRam201041c4);
    break;
  case 3:
    uVar4 = (uint)*(char *)(param_2 + 0x29);
    uRam201041c1 = CONCAT11(uRam201041c1._1_1_,*(char *)(param_2 + 0x29));
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30ce0;
    goto LAB_0c5671f6;
  case 4:
    bRam201041c6 = *(byte *)(param_2 + 0x2e);
    uVar4 = (uint)bRam201041c6;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30cf4;
    goto LAB_0c5671f6;
  case 5:
    uVar4 = (uint)*(char *)(param_2 + 0x2a);
    uRam201041c1 = CONCAT11(*(char *)(param_2 + 0x2a),(undefined1)uRam201041c1);
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d08;
    goto LAB_0c5671f6;
  case 6:
    sRam201041c4 = *(short *)(param_2 + 0x2c);
    uVar4 = (uint)sRam201041c4;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d1c;
    goto LAB_0c5671f6;
  case 7:
    cRam201041c7 = *(char *)(param_2 + 0x2f);
    bRam201041c8 = *(byte *)(param_2 + 0x30);
    FUN_0ca4ef40(6,0,0x2cc30d30,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(int)cRam201041c7);
    FUN_0ca4ef40(6,0,0x2cc30d44,0x2cc30ae0,*(undefined4 *)(param_1 + 8),bRam201041c8);
    break;
  case 8:
    cRam201041c7 = *(char *)(param_2 + 0x2f);
    uVar4 = (uint)cRam201041c7;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d30;
    goto LAB_0c5671f6;
  case 9:
    bRam201041c8 = *(byte *)(param_2 + 0x30);
    uVar4 = (uint)bRam201041c8;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d44;
    goto LAB_0c5671f6;
  case 10:
    uRam201041c9 = *(undefined2 *)(param_2 + 0x31);
    FUN_0ca4ef40(6,0,0x2cc30d58,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(char)uRam201041c9);
    break;
  case 0xb:
    uVar4 = (uint)*(byte *)(param_2 + 0x31);
    uRam201041c9 = CONCAT11(uRam201041c9._1_1_,*(byte *)(param_2 + 0x31));
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d58;
    goto LAB_0c5671f6;
  case 0xc:
    uRam201041c9 = CONCAT11(*(undefined1 *)(param_2 + 0x32),(undefined1)uRam201041c9);
    break;
  case 0xd:
    uRam201041cb = *(ushort *)(param_2 + 0x33);
    FUN_0ca4ef40(6,0,0x2cc30e64,0x2cc30ae0,*(undefined4 *)(param_1 + 8),(char)uRam201041cb,
                 uRam201041cb >> 8);
    break;
  case 0xe:
    uVar4 = (uint)*(byte *)(param_2 + 0x33);
    uRam201041cb = CONCAT11(uRam201041cb._1_1_,*(byte *)(param_2 + 0x33));
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d94;
    goto LAB_0c5671f6;
  case 0xf:
    uVar4 = (uint)*(byte *)(param_2 + 0x34);
    uRam201041cb = CONCAT11(*(byte *)(param_2 + 0x34),(undefined1)uRam201041cb);
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30da8;
    goto LAB_0c5671f6;
  case 0x10:
    bRam201041cd = *(byte *)(param_2 + 0x35);
    uVar4 = (uint)bRam201041cd;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d6c;
    goto LAB_0c5671f6;
  case 0x12:
    uRam201041da = *(undefined1 *)(param_2 + 0x42);
    uRam201041dc = *(uint *)(param_2 + 0x44);
    uRam201041d4 = *(undefined1 *)(param_2 + 0x3c);
    uRam201041d6 = *(uint *)(param_2 + 0x3e);
    FUN_0ca4ef40(6,0,0x2cc30dd4,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam201041da);
    FUN_0ca4ef40(6,0,0x2cc30dec,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam201041dc & 0xffff);
    FUN_0ca4ef40(6,0,0x2cc30e04,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam201041dc >> 0x10);
    FUN_0ca4ef40(6,0,0x2cc30e1c,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam201041d4);
    FUN_0ca4ef40(6,0,0x2cc30e34,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam201041d6 & 0xffff);
    FUN_0ca4ef40(6,0,0x2cc30e4c,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam201041d6 >> 0x10);
    break;
  case 0x13:
    uRam201041e0 = *(undefined1 *)(param_2 + 0x48);
    break;
  case 0x16:
    bRam201041e4 = *(byte *)(param_2 + 0x4c);
    uVar4 = (uint)bRam201041e4;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30e80;
    goto LAB_0c5671f6;
  case 0x17:
    bRam201041e5 = *(byte *)(param_2 + 0x4d);
    uVar4 = (uint)bRam201041e5;
    uRam201041b8 = *(undefined4 *)(param_2 + 0x20);
    FUN_0ca4ef40(6,0,0x2cc30d30,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uVar4);
    uVar17 = FUN_0ca9d35c(uRam201041b8);
    FUN_0ca4ef40(6,0,0x2cc30ed8,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uVar4,uVar17);
    break;
  case 0x18:
    uRam201041e8 = *(undefined4 *)(param_2 + 0x50);
    uRam201041ec = *(ushort *)(param_2 + 0x54);
    uVar4 = (uint)uRam201041ec;
    if (uVar4 != 0) {
      iVar14 = 0x201041a4;
      iVar15 = 0;
      do {
        uVar1 = *(undefined4 *)(param_2 + 0x56 + iVar15 * 8);
        *(undefined4 *)(iVar14 + 0x4e) = *(undefined4 *)(param_2 + 0x56 + iVar15 * 8 + 4);
        *(undefined4 *)(iVar14 + 0x4a) = uVar1;
        FUN_0ca4ef40(6,0,0x2cc30eec,0x2cc30ae0,*(undefined4 *)(param_1 + 8),
                     *(undefined1 *)(iVar14 + 0x4a),*(undefined1 *)(iVar14 + 0x4b));
        uVar4 = (uint)uRam201041ec;
        iVar15 = iVar15 + 1;
        iVar14 = iVar14 + 8;
      } while (iVar15 < (int)uVar4);
    }
    FUN_0ca4ef40(6,0,0x2cc30f14,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam201041e8,uVar4);
    break;
  case 0x19:
    uRam20104200 = *(undefined4 *)(param_2 + 0x68);
    uRam20104208 = *(uint *)(param_2 + 0x70);
    uRam20104204 = *(undefined4 *)(param_2 + 0x6c);
    FUN_0ca4ef40(6,0,0x2cc30f44,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam20104200,uRam20104204,
                 uRam20104208 & 0xff,uRam20104208 >> 8 & 0xff);
    break;
  case 0x1a:
    FUN_0ca4ef40(6,0,0x2cc30f80,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam20104214,uRam2010420c,
                 uRam20104210);
    uRam2010420c = *(undefined4 *)(param_2 + 0x74);
    uRam20104214 = *(undefined1 *)(param_2 + 0x7c);
    uRam20104210 = *(undefined4 *)(param_2 + 0x78);
    uRam20104218 = *(undefined4 *)(param_2 + 0x80);
    break;
  case 0x1b:
    bRam201041e1 = *(byte *)(param_2 + 0x49);
    uVar4 = (uint)bRam201041e1;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30dbc;
    goto LAB_0c5671f6;
  case 0x1c:
    uRam201041e2 = *(undefined1 *)(param_2 + 0x4a);
    break;
  case 0x1d:
    bRam2010421c = *(byte *)(param_2 + 0x84);
    uVar4 = (uint)bRam2010421c;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar6 = 0x2cc30d80;
LAB_0c5671f6:
    FUN_0ca4ef40(6,0,uVar6,0x2cc30ae0,uVar1,uVar4);
  }
  FUN_0ca4ef40(6,0,0x2cc30fb0,0x2cc30ae0,*(undefined4 *)(param_1 + 8));
  func_0x0c596e18(auStack_f8,0,200);
  uStack_30 = 0xffffffff;
  uStack_2c = 0x1fffffff;
  uStack_f0 = *(undefined1 *)(param_2 + 8);
  auStack_f8[0] = 7;
  func_0x0c595e30(auStack_ec,0x201041a4,0x7c);
  FUN_0c287554(*(undefined4 *)(param_1 + 0x10),auStack_f8,uRam2cdbc2a0);
  func_0x0c596e18(auStack_1c0,0,200);
  uStack_1b8 = (uint)*(byte *)(param_2 + 8);
  auStack_1c0[0] = 7;
  FUN_0c566ce0(*(undefined4 *)(param_1 + 4),auStack_1c0);
  return;
}


