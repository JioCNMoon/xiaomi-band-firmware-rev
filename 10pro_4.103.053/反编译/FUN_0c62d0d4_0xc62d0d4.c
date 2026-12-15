// FUN_0c62d0d4 @ 0xc62d0d4  (thumb)

int FUN_0c62d0d4(int param_1,code *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  undefined4 uVar13;
  bool bVar14;
  
  iVar2 = FUN_0c62cf78();
  piVar1 = piRam201065c8;
  if (iVar2 == 0) {
    iVar2 = FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc783c);
    return iVar2;
  }
  if (piRam201065c8 == (int *)0x0) {
    return iVar2;
  }
  iVar3 = FUN_0c62cf8c(0);
  if (iVar3 == 0) {
    puVar5 = (undefined4 *)ps_record_2(1,0x8c);
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_0ca4ecfc(puVar5 + 2,iVar2 + 1,0x80);
    puVar5[0x22] = param_1;
    iVar2 = piVar1[1];
    *puVar5 = piVar1;
    puVar5[1] = iVar2;
    *(undefined4 **)piVar1[1] = puVar5;
    piVar12 = (int *)*piVar1;
    piVar1[1] = (int)puVar5;
    if (piVar1 != piVar12) {
      uVar7 = 0;
      piVar10 = piVar12;
      do {
        piVar10 = (int *)*piVar10;
        uVar7 = uVar7 + 1;
      } while (piVar1 != piVar10);
      if ((uint)piVar1[2] < uVar7) {
        piVar10 = (int *)piVar12[1];
        *(int **)(*piVar12 + 4) = piVar10;
        *piVar10 = *piVar12;
        *piVar12 = 0;
        piVar12[1] = 0;
        if (param_2 != (code *)0x0) {
          (*param_2)(piVar12 + 2,piVar12[0x22]);
        }
        FUN_0ca57f88(piVar12);
      }
    }
    iVar2 = FUN_0ca53f70(piVar1[3],0);
    if ((iVar2 != 0) && (iVar2 = FUN_0c9136f0(piVar1[3]), iVar2 == 0)) {
      return 0;
    }
    puVar4 = (uint *)FUN_0ca46f2c(piVar1[3],0x2cc4e8cc);
    if (puVar4 == (uint *)0x0) {
      return 0;
    }
    for (piVar12 = (int *)*piVar1; piVar1 != piVar12; piVar12 = (int *)*piVar12) {
      FUN_0ca47704(piVar12 + 2,0x84,1,puVar4);
    }
  }
  else {
    if (*(int *)(iVar3 + 0x88) == param_1) {
      return iVar3;
    }
    *(int *)(iVar3 + 0x88) = param_1;
    iVar2 = FUN_0ca53f70(piVar1[3],0);
    if ((iVar2 != 0) && (iVar2 = FUN_0c9136f0(piVar1[3]), iVar2 == 0)) {
      return 0;
    }
    puVar4 = (uint *)FUN_0ca46f2c(piVar1[3],0x2cc4e8cc);
    if (puVar4 == (uint *)0x0) {
      return 0;
    }
    for (piVar12 = (int *)*piVar1; piVar1 != piVar12; piVar12 = (int *)*piVar12) {
      FUN_0ca47704(piVar12 + 2,0x84,1,puVar4);
    }
  }
  if (puVar4 == (uint *)0x0) {
    uVar13 = 0x16;
  }
  else {
    iVar2 = FUN_0ca479c0();
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar13 = *puVar5;
    puVar6 = (uint *)FUN_0ca47eb0(0);
    if (((puVar4 != puVar6) && (puVar6 = (uint *)FUN_0ca47eb0(1), puVar4 != puVar6)) &&
       (puVar6 = (uint *)FUN_0ca47eb0(2), puVar4 != puVar6)) {
      puVar6 = (uint *)FUN_0ca47e90();
      uVar8 = *(uint *)(iRam200b8060 + 0x34);
      uVar7 = *puVar6;
      while( true ) {
        bVar14 = uVar7 == 0x7fffffff;
        if ((bVar14) && (bVar14 = (bool)hasExclusiveAccess(puVar6), bVar14)) {
          *puVar6 = uVar8;
        }
        if (((bVar14) || (uVar7 = FUN_0ca67ca8(puVar6), -1 < (int)uVar7)) ||
           ((uVar7 != 0xfffffffc && (uVar7 != 0xffffff83)))) break;
        uVar8 = *(uint *)(iRam200b8060 + 0x34);
        uVar7 = *puVar6;
      }
      puVar9 = (uint *)puVar6[0x67];
      if (puVar9 != (uint *)0x0) {
        if (puVar9 != puVar4) {
          uVar7 = 0;
          puVar11 = (uint *)*puVar9;
          do {
            if (puVar11 == puVar4) {
              if (puVar6[0x67] != 0) {
                if (puVar4 == (uint *)puVar6[0x68]) {
                  uVar8 = 0;
                }
                else {
                  uVar8 = *puVar4;
                }
                if (puVar4 == (uint *)puVar6[0x68]) {
                  puVar6[0x68] = (uint)puVar9;
                }
                *puVar9 = uVar8;
                *puVar4 = 0;
                puVar11 = (uint *)*puVar9;
                goto joined_r0x0ca47084;
              }
            }
            else {
joined_r0x0ca47084:
              if (puVar11 == (uint *)0x0) goto LAB_0ca470ca;
            }
            puVar9 = puVar11;
            puVar11 = (uint *)*puVar11;
          } while( true );
        }
        puVar6[0x67] = *puVar4;
        if ((uint *)puVar6[0x68] == puVar4) {
          puVar6[0x68] = 0;
        }
        else {
          *puVar4 = 0;
        }
      }
LAB_0ca470ca:
      puVar6[0x69] = puVar6[0x69] - 1;
      ExclusiveAccess(puVar6);
      bVar14 = *puVar6 != (*puVar6 & 0x7fffffff);
      if (!bVar14) {
        *puVar6 = 0x7fffffff;
        uVar7 = 0;
      }
      if (bVar14 || uVar7 != 0) {
        FUN_0ca67ffc(puVar6);
      }
      if ((code *)puVar4[9] == (code *)0x0) {
        iVar3 = FUN_0ca2661c(puVar4[10]);
      }
      else {
        iVar3 = (*(code *)puVar4[9])();
      }
      if (iVar2 == 0) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar13 = *puVar5;
        iVar2 = iVar3;
      }
      FUN_0ca4284c(puVar4 + 1);
      if ((puVar4[0xb] != 0) && (-1 < (int)((uint)*(byte *)((int)puVar4 + 0x7e) << 0x1c))) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(puVar4);
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  puVar5 = (undefined4 *)FUN_0ca40254();
  *puVar5 = uVar13;
  return -1;
}


