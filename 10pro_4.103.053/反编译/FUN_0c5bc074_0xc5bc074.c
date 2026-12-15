// FUN_0c5bc074 @ 0xc5bc074  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5bbe00) */

void FUN_0c5bc074(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  float fVar13;
  int iVar14;
  undefined8 uVar15;
  
  if (*(char *)(param_1 + 0x178) != '\0') {
    *(undefined1 *)(param_1 + 0x178) = 0;
  }
  cVar6 = *(char *)(param_1 + 0x188);
  if (cVar6 != '\0') {
    cVar6 = '\0';
    *(undefined1 *)(param_1 + 0x188) = 0;
  }
  func_0x0c596e18(param_1 + 0x3c,0,0x33,cVar6,param_4);
  fVar13 = *(float *)(param_1 + 0x124);
  bVar12 = fVar13 == 100.0;
  *(undefined1 *)(param_1 + 0x51) = 0xff;
  *(undefined1 *)(param_1 + 0x55) = 0xff;
  *(undefined1 *)(param_1 + 0x69) = 0xff;
  iVar14 = (uint)(0.0 < fVar13) * (int)fVar13;
  *(char *)(param_1 + 0x71) =
       (0.0 < *(float *)(param_1 + 0x120)) * (char)(int)*(float *)(param_1 + 0x120);
  *(short *)(param_1 + 0x72) = (short)iVar14;
  if (!bVar12) {
    iVar14 = 1;
  }
  uVar1 = (undefined1)iVar14;
  if (bVar12) {
    uVar1 = 0;
  }
  *(undefined1 *)(param_1 + 0x74) = uVar1;
  if (bVar12) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 300);
  }
  *(undefined1 *)(param_1 + 0x75) = uVar1;
  iVar14 = (uint)(0.0 < *(float *)(param_1 + 0x134)) * (int)*(float *)(param_1 + 0x134);
  *(ushort *)(param_1 + 0x7a) =
       (ushort)(0.0 < *(float *)(param_1 + 0x138)) * (short)(int)*(float *)(param_1 + 0x138);
  *(ushort *)(param_1 + 0x76) =
       (ushort)(0.0 < *(float *)(param_1 + 0x130)) * (short)(int)*(float *)(param_1 + 0x130);
  *(char *)(param_1 + 0x6f) =
       (0.0 < *(float *)(param_1 + 0x118)) * (char)(int)*(float *)(param_1 + 0x118);
  *(char *)(param_1 + 0x70) =
       (0.0 < *(float *)(param_1 + 0x11c)) * (char)(int)*(float *)(param_1 + 0x11c);
  *(short *)(param_1 + 0x78) = (short)iVar14;
  func_0x0c596e18(param_1 + 0x110,0,0x38,iVar14,param_4);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x150);
  FUN_0c56197c();
  uVar15 = FUN_0c561990();
  iVar14 = (int)((ulonglong)uVar15 >> 0x20);
  uVar2 = (uint)uVar15;
  if (-iVar14 < (int)(uint)(*(uint *)(param_1 + 0x3c) < uVar2)) {
    uVar15 = CONCAT44(iVar14 - (uint)(uVar2 < 0x15180),uVar2 - 0x15180);
  }
  if (uRam20104198 == 0) {
    uVar2 = FUN_0c9c1e5c(0x98);
    if (uVar2 != 0) {
      FUN_0c55d7f8(uVar2,0x2cc2f334);
    }
    uRam20104198 = uVar2;
    if (piRam20104224 == (int *)0x0) {
      piVar3 = (int *)0x20104224;
      piVar11 = piVar3;
    }
    else {
      uVar10 = piRam20104224[4];
      piVar11 = (int *)0x20104224;
      bVar12 = uVar10 <= uVar2;
      piVar3 = piRam20104224;
      if (bVar12) goto LAB_0c5bbea4;
      while (piVar4 = (int *)*piVar3, piVar11 = piVar3, piVar4 != (int *)0x0) {
        while( true ) {
          uVar10 = piVar4[4];
          bVar12 = uVar10 <= uVar2;
          piVar3 = piVar4;
          if (!bVar12) break;
LAB_0c5bbea4:
          if (!bVar12 || uVar2 == uVar10) {
            if (*piVar11 == 0) goto LAB_0c5bbebe;
            goto LAB_0c5bbe2e;
          }
          piVar4 = (int *)piVar3[1];
          piVar11 = piVar3 + 1;
          if (piVar4 == (int *)0x0) {
            piVar11 = piVar3 + 1;
            goto LAB_0c5bbebe;
          }
        }
      }
    }
LAB_0c5bbebe:
    piVar4 = (int *)FUN_0c9c1e5c(0x14);
    piVar4[4] = uVar2;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = (int)piVar3;
    *piVar11 = (int)piVar4;
    piVar3 = piRam20104224;
    piVar7 = (int *)*piRam20104220;
    if (piVar7 != (int *)0x0) {
      piVar4 = (int *)*piVar11;
      piRam20104220 = piVar7;
    }
    bVar12 = piRam20104224 == piVar4;
    if (bVar12) {
      piVar7 = (int *)0x1;
    }
    uVar1 = SUB41(piVar7,0);
    if (!bVar12) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar1;
    if (!bVar12) {
      do {
        piVar11 = (int *)piVar4[2];
        if ((char)piVar11[3] != '\0') break;
        piVar8 = (int *)piVar11[2];
        piVar7 = (int *)*piVar8;
        if (piVar11 == piVar7) {
          piVar7 = (int *)piVar8[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if (piVar4 != (int *)*piVar11) {
              piVar3 = (int *)piVar11[1];
              iVar14 = *piVar3;
              piVar11[1] = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar11;
                piVar8 = (int *)piVar11[2];
              }
              piVar3[2] = (int)piVar8;
              piVar4 = (int *)*piVar8;
              if (piVar11 == piVar4) {
                *piVar8 = (int)piVar3;
              }
              if (piVar11 != piVar4) {
                piVar8[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar11;
              piVar11[2] = (int)piVar3;
              piVar8 = (int *)piVar3[2];
              piVar11 = piVar3;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar14 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar9 = *(int *)(iVar14 + 4);
            *piVar8 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar8;
            }
            piVar3 = (int *)piVar8[2];
            *(int **)(iVar14 + 8) = piVar3;
            piVar11 = (int *)*piVar3;
            if (piVar11 == piVar8) {
              *piVar3 = iVar14;
            }
            if (piVar11 != piVar8) {
              piVar3[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar8;
            piVar8[2] = iVar14;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          piVar3 = (int *)*piVar11;
          if (piVar4 == piVar3) {
            iVar14 = piVar3[1];
            *piVar11 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar11;
              piVar8 = (int *)piVar11[2];
            }
            piVar3[2] = (int)piVar8;
            piVar4 = (int *)*piVar8;
            if (piVar11 == piVar4) {
              *piVar8 = (int)piVar3;
            }
            if (piVar11 != piVar4) {
              piVar8[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar11;
            piVar11[2] = (int)piVar3;
            piVar8 = (int *)piVar3[2];
            piVar11 = piVar3;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar3 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar14 = *piVar3;
          piVar8[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar8;
          }
          puVar5 = (undefined4 *)piVar8[2];
          piVar3[2] = (int)puVar5;
          piVar11 = (int *)*puVar5;
          if (piVar11 == piVar8) {
            *puVar5 = piVar3;
          }
          if (piVar11 != piVar8) {
            puVar5[1] = piVar3;
          }
          *piVar3 = (int)piVar8;
          piVar8[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar3 == piVar8;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar4 = piVar8;
      } while (piVar3 != piVar8);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5bbe2e:
  uVar1 = FUN_0c55e90c(uRam20104198,0x19,0x22,uRam20104198,uVar15);
  uVar10 = (uint)uRam2ce0a7cc;
  *(undefined1 *)(param_1 + 0x47) = uVar1;
  uVar2 = FUN_0c287554(*(undefined4 *)(param_1 + 0xb8),param_1 + 0x3c,uVar10);
  if (uVar2 != uVar10) {
    FUN_0ca4ef40(3,0,0x2cc390ac,0x2cc37ff0,0xffffffff);
  }
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  return;
}


