// FUN_0c5b53e8 @ 0xc5b53e8  (thumb)

void FUN_0c5b53e8(byte *param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  undefined1 auStack_80 [32];
  int iStack_60;
  int iStack_5c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uStack_30 = (uint)*param_1;
  if (param_2 != uStack_30) {
    uStack_30 = (uint)param_1[4];
    if (param_2 == uStack_30) {
      param_1 = param_1 + 4;
    }
    else {
      uStack_30 = (uint)param_1[8];
      if (param_2 != uStack_30) {
        uStack_30 = param_2;
        FUN_0ca4ef40(3,0,0x2cc3805c,0x2cc38010);
        return;
      }
      param_1 = param_1 + 8;
    }
  }
  param_1[3] = (byte)param_3;
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar13 = piVar5;
    }
    else {
      uVar3 = piRam20104224[4];
      piVar13 = (int *)0x20104224;
      bVar14 = uVar3 <= uVar4;
      piVar5 = piRam20104224;
      if (bVar14) goto LAB_0c5b54a4;
      while (piVar9 = (int *)*piVar5, piVar13 = piVar5, piVar9 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar9[4];
          bVar14 = uVar3 <= uVar4;
          piVar5 = piVar9;
          if (!bVar14) break;
LAB_0c5b54a4:
          if (!bVar14 || uVar4 == uVar3) {
            if (*piVar13 != 0) goto LAB_0c5b5596;
            goto LAB_0c5b54b4;
          }
          piVar9 = (int *)piVar5[1];
          piVar13 = piVar5 + 1;
          if (piVar9 == (int *)0x0) {
            piVar13 = piVar5 + 1;
            goto LAB_0c5b54b4;
          }
        }
      }
    }
LAB_0c5b54b4:
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    piVar9[4] = uVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar5;
    *piVar13 = (int)piVar9;
    piVar5 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar13;
      piRam20104220 = piVar10;
    }
    bVar14 = piRam20104224 == piVar9;
    if (bVar14) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar14) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar14) {
      do {
        piVar13 = (int *)piVar9[2];
        if ((char)piVar13[3] != '\0') break;
        piVar11 = (int *)piVar13[2];
        piVar10 = (int *)*piVar11;
        if (piVar13 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if (piVar9 != (int *)*piVar13) {
              piVar5 = (int *)piVar13[1];
              iVar2 = *piVar5;
              piVar13[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar13;
                piVar11 = (int *)piVar13[2];
              }
              piVar5[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar13 == piVar9) {
                *piVar11 = (int)piVar5;
              }
              if (piVar13 != piVar9) {
                piVar11[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar13;
              piVar13[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar13 = piVar5;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar2 = *(int *)(iVar12 + 4);
            *piVar11 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
            }
            piVar5 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar5;
            piVar13 = (int *)*piVar5;
            if (piVar13 == piVar11) {
              *piVar5 = iVar12;
            }
            if (piVar13 != piVar11) {
              piVar5[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          piVar5 = (int *)*piVar13;
          if (piVar9 == piVar5) {
            iVar2 = piVar5[1];
            *piVar13 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
              piVar11 = (int *)piVar13[2];
            }
            piVar5[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar13 == piVar9) {
              *piVar11 = (int)piVar5;
            }
            if (piVar13 != piVar9) {
              piVar11[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar13;
            piVar13[2] = (int)piVar5;
            piVar11 = (int *)piVar5[2];
            piVar13 = piVar5;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar5 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar2 = *piVar5;
          piVar11[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar5[2] = (int)puVar6;
          piVar13 = (int *)*puVar6;
          if (piVar13 == piVar11) {
            *puVar6 = piVar5;
          }
          if (piVar13 != piVar11) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar11;
          piVar11[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar5 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar5 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
LAB_0c5b5596:
    uStack_30 = (uint)*param_1;
  }
  uVar4 = uRam20104198;
  uStack_2c = param_3;
  FUN_0ca4ef40(6,0,0x2cc38258,0x2cc38010);
  FUN_0c55ead4(uVar4,param_1[2],param_3);
  bVar1 = param_1[1];
  uVar3 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_80,0,0x68);
  iVar2 = FUN_0ca29b30(*(undefined4 *)(uVar4 + 4),auStack_80);
  if ((iVar2 == 0) &&
     (((iStack_44 != *(int *)(uVar4 + 0x84) || iStack_48 != *(int *)(uVar4 + 0x80) ||
       (iStack_40 != *(int *)(uVar4 + 0x88))) ||
      (iStack_5c != *(int *)(uVar4 + 0x94) || iStack_60 != *(int *)(uVar4 + 0x90))))) {
    FUN_0c55d830(uVar4);
    *(int *)(uVar4 + 0x80) = iStack_48;
    *(int *)(uVar4 + 0x84) = iStack_44;
    *(int *)(uVar4 + 0x90) = iStack_60;
    *(int *)(uVar4 + 0x94) = iStack_5c;
    *(int *)(uVar4 + 0x88) = iStack_40;
  }
  switch(bVar1) {
  case 1:
    uVar8 = (uint)*(ushort *)(uVar4 + 8);
    break;
  case 2:
    uVar8 = (uint)*(byte *)(uVar4 + 10);
    break;
  case 3:
    uVar8 = (uint)*(byte *)(uVar4 + 0xb);
    break;
  case 4:
    uVar8 = (uint)*(byte *)(uVar4 + 0xc);
    break;
  case 5:
    uVar8 = (uint)*(byte *)(uVar4 + 0xd);
    break;
  case 6:
    uVar8 = (uint)*(byte *)(uVar4 + 0xe);
    break;
  case 7:
    uVar8 = (uint)*(byte *)(uVar4 + 0xf);
    break;
  case 8:
    uVar8 = *(uint *)(uVar4 + 0x14);
    break;
  case 9:
    uVar8 = (uint)*(byte *)(uVar4 + 0x18);
    break;
  case 10:
    uVar8 = *(uint *)(uVar4 + 0x1c);
    break;
  case 0xb:
    uVar8 = *(uint *)(uVar4 + 0x20);
    break;
  case 0xc:
    uVar8 = *(uint *)(uVar4 + 0x24);
    break;
  case 0xd:
    uVar8 = *(uint *)(uVar4 + 0x28);
    break;
  case 0xe:
    uVar8 = *(uint *)(uVar4 + 0x2c);
    break;
  case 0xf:
    uVar8 = *(uint *)(uVar4 + 0x30);
    break;
  case 0x10:
    uVar8 = *(uint *)(uVar4 + 0x34);
    break;
  case 0x11:
    uVar8 = *(uint *)(uVar4 + 0x38);
    break;
  case 0x12:
    uVar8 = *(uint *)(uVar4 + 0x3c);
    break;
  case 0x13:
    uVar8 = *(uint *)(uVar4 + 0x40);
    break;
  case 0x14:
    uVar8 = *(uint *)(uVar4 + 0x44);
    break;
  case 0x15:
    uVar8 = *(uint *)(uVar4 + 0x48);
    break;
  case 0x16:
    uVar8 = *(uint *)(uVar4 + 0x10);
    break;
  case 0x17:
    uVar8 = *(uint *)(uVar4 + 0x54);
    break;
  case 0x18:
    uVar8 = (uint)*(byte *)(uVar4 + 0x50);
    break;
  case 0x19:
    uVar8 = (uint)*(byte *)(uVar4 + 0x58);
    break;
  case 0x1a:
    uVar8 = *(uint *)(uVar4 + 0x5c);
    break;
  case 0x1b:
    uVar8 = *(uint *)(uVar4 + 0x60);
    break;
  case 0x1c:
    uVar8 = *(uint *)(uVar4 + 100);
    break;
  case 0x1d:
    uVar8 = *(uint *)(uVar4 + 0x68);
    break;
  case 0x1e:
    uVar8 = (uint)*(byte *)(uVar4 + 0x6c);
    break;
  case 0x1f:
    uVar8 = *(uint *)(uVar4 + 0x70);
    break;
  case 0x20:
    uVar8 = (uint)*(byte *)(uVar4 + 0x74);
    break;
  default:
    FUN_0ca4ef40(4,0,0x2cc2f738,0x2cc2ef2c,bVar1);
    uVar8 = 0;
    break;
  case 0x22:
    uVar8 = *(uint *)(uVar4 + 0x78);
  }
  if (uVar3 != uVar8) {
    FUN_0ca4ef40(6,0,0x2cc2f780,0x2cc2ef2c,bVar1,uVar3);
    FUN_0c55e674(uVar4,bVar1,uVar3);
    *(undefined1 *)(uVar4 + 0x7c) = 1;
  }
  return;
}


