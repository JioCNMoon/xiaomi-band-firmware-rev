// FUN_0c37721c @ 0xc37721c  (thumb)

void FUN_0c37721c(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 uStack_28;
  
  uVar2 = uRam2010a12c;
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    uVar5 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x2c) = uVar5;
    if (uVar2 == 0) {
      uVar2 = FUN_0c689664(0x6c);
      if (uVar2 != 0) {
        FUN_0c36d428(uVar2,0x2cb71868);
      }
      uRam2010a12c = uVar2;
      if (piRam2010a1ec == (int *)0x0) {
        piVar4 = (int *)0x2010a1ec;
        piVar13 = piVar4;
      }
      else {
        uVar9 = piRam2010a1ec[4];
        piVar13 = (int *)0x2010a1ec;
        bVar14 = uVar9 <= uVar2;
        piVar4 = piRam2010a1ec;
        if (bVar14) goto LAB_0c377450;
        while (piVar10 = (int *)*piVar4, piVar13 = piVar4, piVar10 != (int *)0x0) {
          while( true ) {
            uVar9 = piVar10[4];
            bVar14 = uVar9 <= uVar2;
            piVar4 = piVar10;
            if (!bVar14) break;
LAB_0c377450:
            if (!bVar14 || uVar2 == uVar9) {
              if (*piVar13 == 0) goto LAB_0c377462;
              uVar5 = *(undefined4 *)(param_1 + 0x2c);
              goto LAB_0c37723e;
            }
            piVar10 = (int *)piVar4[1];
            piVar13 = piVar4 + 1;
            if (piVar10 == (int *)0x0) {
              piVar13 = piVar4 + 1;
              goto LAB_0c377462;
            }
          }
        }
      }
LAB_0c377462:
      piVar10 = (int *)FUN_0c689664(0x14);
      piVar10[4] = uVar2;
      *piVar10 = 0;
      piVar10[1] = 0;
      piVar10[2] = (int)piVar4;
      *piVar13 = (int)piVar10;
      piVar4 = piRam2010a1ec;
      piVar11 = (int *)*piRam2010a1e8;
      if (piVar11 != (int *)0x0) {
        piVar10 = (int *)*piVar13;
        piRam2010a1e8 = piVar11;
      }
      bVar14 = piRam2010a1ec == piVar10;
      if (bVar14) {
        piVar11 = (int *)0x1;
      }
      uVar8 = SUB41(piVar11,0);
      if (!bVar14) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar10 + 3) = uVar8;
      if (!bVar14) {
        do {
          piVar13 = (int *)piVar10[2];
          if ((char)piVar13[3] != '\0') break;
          piVar12 = (int *)piVar13[2];
          piVar11 = (int *)*piVar12;
          if (piVar13 == piVar11) {
            piVar11 = (int *)piVar12[1];
            if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
              if ((int *)*piVar13 != piVar10) {
                piVar4 = (int *)piVar13[1];
                iVar3 = *piVar4;
                piVar13[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar13;
                  piVar12 = (int *)piVar13[2];
                }
                piVar4[2] = (int)piVar12;
                piVar10 = (int *)*piVar12;
                if (piVar13 == piVar10) {
                  *piVar12 = (int)piVar4;
                }
                if (piVar13 != piVar10) {
                  piVar12[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar13;
                piVar13[2] = (int)piVar4;
                piVar13 = piVar4;
              }
              piVar4 = (int *)piVar13[2];
              *(undefined1 *)(piVar13 + 3) = 1;
              *(undefined1 *)(piVar4 + 3) = 0;
              iVar6 = *piVar4;
              iVar3 = *(int *)(iVar6 + 4);
              *piVar4 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar4;
              }
              piVar10 = (int *)piVar4[2];
              *(int **)(iVar6 + 8) = piVar10;
              piVar13 = (int *)*piVar10;
              if (piVar4 == piVar13) {
                *piVar10 = iVar6;
              }
              if (piVar4 != piVar13) {
                piVar10[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar4;
              piVar4[2] = iVar6;
              break;
            }
          }
          else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            piVar4 = (int *)*piVar13;
            if (piVar10 == piVar4) {
              iVar3 = piVar4[1];
              *piVar13 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar13;
                piVar12 = (int *)piVar13[2];
              }
              piVar4[2] = (int)piVar12;
              piVar10 = (int *)*piVar12;
              if (piVar13 == piVar10) {
                *piVar12 = (int)piVar4;
              }
              if (piVar13 != piVar10) {
                piVar12[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar13;
              piVar13[2] = (int)piVar4;
              piVar12 = (int *)piVar4[2];
              piVar13 = piVar4;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            piVar4 = (int *)piVar12[1];
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar3 = *piVar4;
            piVar12[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            puVar7 = (undefined4 *)piVar12[2];
            piVar4[2] = (int)puVar7;
            piVar13 = (int *)*puVar7;
            if (piVar13 == piVar12) {
              *puVar7 = piVar4;
            }
            if (piVar13 != piVar12) {
              puVar7[1] = piVar4;
            }
            *piVar4 = (int)piVar12;
            piVar12[2] = (int)piVar4;
            break;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar4 == piVar12;
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar10 = piVar12;
        } while (piVar4 != piVar12);
      }
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
      iRam2010a1f0 = iRam2010a1f0 + 1;
      uVar2 = uRam2010a12c;
    }
LAB_0c37723e:
    FUN_0c36d984(uVar2,0x1d,uVar5);
    FUN_0c130d20(3,0x2cb72efc,0x2cb72c78,*(undefined4 *)(param_1 + 0x2c));
    if ((cRam2010a1e4 != '\0') && (*(char *)(param_1 + 0x38) == '\0')) {
      store_demo(param_1,0x2cd112fc,0,0,1);
      FUN_0c130d20(7,0x2cb72ca0,0x2cb72c78);
      *(undefined1 *)(param_1 + 0x38) = 1;
    }
  }
  else if (cVar1 == '\x02') {
    FUN_0c130d20(3,0x2cb72f14,0x2cb72c78);
    if (*(char *)(param_1 + 0x38) != '\0') {
      demostrate(param_1,0x2cd112fc,0,1);
      FUN_0c130d20(7,0x2cb72f24,0x2cb72c78);
      *(undefined1 *)(param_1 + 0x38) = 0;
    }
    if (iRam2010a741 == 0 && iRam2010a745 == 0) {
      func_0x0c4c8980(&uStack_e8,0,200);
      uStack_28 = 0xe;
      uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
      uStack_e0 = CONCAT22(uStack_e0._2_2_,0x605);
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x30),&uStack_e8,uRam2cd11308);
      FUN_0c3767d0(param_1);
    }
    else {
      uStack_f0 = 0;
      uStack_ec = 0;
      uStack_f4 = 0;
      uRam2010a740 = 1;
      iVar3 = FUN_0c376e00(param_1,&uStack_f4);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb72f34,0x2cb72c78);
      }
      else {
        if (cRam2010a704 != '\0') {
          FUN_0c130d20(6,0x2cb72f48,0x2cb72c78);
          FUN_0c377000(param_1,&uStack_f4);
        }
        func_0x0c4c8980(&uStack_e8,0,200);
        uStack_28 = 0xe;
        uStack_e0 = CONCAT22(uStack_e0._2_2_,0x605);
        uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
        FUN_0c2297a0(*(undefined4 *)(param_1 + 0x30),&uStack_e8,uRam2cd11308);
        FUN_0c3767d0(param_1);
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
      if ((int)(uStack_f4 << 0x1f) < 0) {
        FUN_0c688864(uStack_ec,uStack_f4 & 0xfffffffe);
      }
    }
  }
  else if (cVar1 == '\x01') {
    FUN_0c130d20(3,0x2cb72f58,0x2cb72c78,param_2[8]);
    if (iRam2010a741 == 0) {
      iRam2010a741 = *(int *)(param_2 + 0x10);
    }
    iRam2010a745 = *(int *)(param_2 + 0x14);
    iVar3 = param_1 + 0xe;
    FUN_0c5fd294(iVar3,0,1);
    FUN_0c5fd294(iVar3,1);
    iRam2010a709 = (uint)*(ushort *)(param_2 + 0x1c) * 0x3c;
    iRam2010a70d = (uint)*(ushort *)(param_2 + 0x1a) * 0x3c;
    cRam2010a708 = param_2[0x1e];
    uRam2010a711 = *(undefined4 *)(param_2 + 0x20);
    uRam2010a715 = *(undefined4 *)(param_2 + 0x28);
    FUN_0c130d20(3,0x2cb72f70,0x2cb72c78,iRam2010a70d,uRam2010a711,uRam2010a715,iRam2010a709,
                 cRam2010a708);
    if (cRam2010a15b == '\0') {
      FUN_0c5fd294(iVar3,5,0);
      FUN_0c5fd294(iVar3,4,0);
      FUN_0c5fd294(iVar3,3,0);
      FUN_0c130d20(6,0x2cb72fbc,0x2cb72c78);
    }
    else {
      FUN_0c5fd294(iVar3,5,1);
      FUN_0c5fd294(iVar3,4,1);
      FUN_0c5fd294(iVar3,3,1);
      FUN_0c130d20(6,0x2cb72fa4,0x2cb72c78);
    }
    FUN_0c5fd294(iVar3,6,1);
    FUN_0c5fd294(iVar3,7,1);
    if (cRam2010a1e4 == '\0') {
      FUN_0c5fd294(iVar3,8,0);
      FUN_0c5fd294(iVar3,9,0);
      FUN_0c5fd294(iVar3,10,0);
      FUN_0c5fd294(iVar3,0xb,0);
      FUN_0c5fd294(iVar3,0xc,0);
      FUN_0c5fd294(iVar3,0xd,0);
      FUN_0c5fd294(iVar3,0xe,0);
      FUN_0c5fd294(iVar3,0xf,0);
      FUN_0c5fd294(iVar3,0x10,0);
      FUN_0c5fd294(iVar3,0x11,0);
      FUN_0c5fd294(iVar3,0x12,0);
    }
    else {
      FUN_0c5fd294(iVar3,8,1);
      FUN_0c5fd294(iVar3,9,1);
      FUN_0c5fd294(iVar3,10,1);
      FUN_0c5fd294(iVar3,0xb,1);
      FUN_0c5fd294(iVar3,0xc,1);
      FUN_0c5fd294(iVar3,0xd,1);
      FUN_0c5fd294(iVar3,0xe,1);
      FUN_0c5fd294(iVar3,0xf,1);
      FUN_0c5fd294(iVar3,0x10,1);
      FUN_0c5fd294(iVar3,0x11,1);
      FUN_0c5fd294(iVar3,0x12,1);
    }
    uVar2 = *(uint *)(param_1 + 0x34);
    uRam2010a740 = 0;
    *(uint *)(param_1 + 0x34) = uVar2 | 2;
    *(char *)(param_1 + 0x39) = param_2[8];
    if ((cRam2010a1e4 == '\0') || ((int)(uVar2 << 0x1f) < 0)) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_e0 = 0;
      iVar3 = FUN_0c376e00(param_1,&uStack_e8);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb72ed4,0x2cb72c78);
      }
      else if (cRam2010a704 != '\0') {
        FUN_0c130d20(6,0x2cb72ee8,0x2cb72c78);
        FUN_0c377000(param_1,&uStack_e8);
      }
      if ((int)(uStack_e8 << 0x1f) < 0) {
        FUN_0c688864(uStack_e0,uStack_e8 & 0xfffffffe);
      }
    }
    else if (*(int *)(param_1 + 0x3c) == 0) {
      uVar5 = FUN_0c360f10(param_1,1,2000,0,0,0,1,0);
      *(undefined4 *)(param_1 + 0x3c) = uVar5;
    }
  }
  return;
}


