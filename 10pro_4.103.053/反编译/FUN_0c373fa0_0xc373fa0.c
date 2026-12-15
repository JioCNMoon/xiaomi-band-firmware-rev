// FUN_0c373fa0 @ 0xc373fa0  (thumb)

undefined4 FUN_0c373fa0(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  byte bVar10;
  int iStack_2c;
  
  if (param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_2 == '\x01') {
    iVar4 = iRam20103264;
    if ((iRam20103264 == 0) && (iVar4 = FUN_0c373c40(), iVar4 == 0)) {
      return 0xffffffff;
    }
    if (param_2[1] != '\0') {
      iVar4 = iVar4 + 0x1008;
      FUN_0c2799f4(iVar4);
      bVar10 = 0;
      pcVar9 = param_2 + 8;
      iVar2 = iRam20103264;
      if (iRam20103264 == 0) goto LAB_0c37412c;
      do {
        iVar1 = FUN_0c370e70(pcVar9);
        for (piVar8 = *(int **)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8);
            piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          iVar2 = func_0x0c597140(piVar8[2],pcVar9);
          if (iVar2 == 0) {
            for (piVar5 = (int *)piVar8[3]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
              if (param_1 == piVar5[1]) {
                FUN_0ca4ef40(6,0,0x2cc07988,0x2cda2558,0x75,param_1);
                goto LAB_0c374104;
              }
            }
            puVar3 = (undefined4 *)ps_record_2(1,8);
            if (puVar3 == (undefined4 *)0x0) goto LAB_0c374104;
            puVar3[1] = param_1;
            *puVar3 = 0;
            if (piVar8[3] != 0) {
              *(undefined4 **)piVar8[4] = puVar3;
              piVar8[4] = (int)puVar3;
              goto LAB_0c374104;
            }
            piVar8[3] = (int)puVar3;
            piVar8[4] = (int)puVar3;
            goto LAB_0c374104;
          }
        }
        do {
          if (iRam20103264 == 0) {
            iStack_2c = FUN_0c373c40();
            if (iStack_2c != 0) {
              iVar2 = iRam20103264;
              if ((iRam20103264 != 0) || (iVar2 = FUN_0c373c40(), iVar2 != 0)) goto LAB_0c374140;
              goto LAB_0c3741c4;
            }
          }
          else {
            iStack_2c = iRam20103264;
            iVar2 = iRam20103264;
LAB_0c374140:
            iVar1 = FUN_0c370e70(pcVar9);
            for (piVar8 = *(int **)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8);
                piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
              iVar2 = func_0x0c597140(piVar8[2],pcVar9);
              if (iVar2 == 0) goto LAB_0c374168;
            }
LAB_0c3741c4:
            piVar8 = (int *)ps_record_2(1,0x14);
            if (piVar8 != (int *)0x0) {
              iVar2 = FUN_0ca4e878(pcVar9);
              piVar8[2] = iVar2;
              if (iVar2 == 0) {
                FUN_0ca57f88(piVar8);
              }
              else {
                piVar8[3] = 0;
                piVar8[4] = 0;
                iVar2 = FUN_0c370e70(pcVar9);
                piVar8[1] = 0;
                uVar7 = (uint)(iVar2 * 0x61c88647) >> 0x18;
                iVar2 = *(int *)(iStack_2c + uVar7 * 8);
                *piVar8 = iVar2;
                if (iVar2 == 0) {
                  *(int **)(iStack_2c + uVar7 * 8) = piVar8;
                  *(int **)(iStack_2c + uVar7 * 8 + 4) = piVar8;
                }
                else {
                  *(int **)(iVar2 + 4) = piVar8;
                  *(int **)(iStack_2c + uVar7 * 8) = piVar8;
                }
LAB_0c374168:
                puVar3 = (undefined4 *)ps_record_2(1,8);
                if (puVar3 != (undefined4 *)0x0) {
                  puVar3[1] = param_1;
                  *puVar3 = 0;
                  if (piVar8[3] == 0) {
                    piVar8[3] = (int)puVar3;
                  }
                  else {
                    *(undefined4 **)piVar8[4] = puVar3;
                  }
                  piVar8[4] = (int)puVar3;
                }
              }
            }
          }
LAB_0c374104:
          FUN_0c279a10(iVar4);
          bVar10 = bVar10 + 1;
          pcVar9 = pcVar9 + 4;
          if ((byte)param_2[1] <= bVar10) {
            return 0;
          }
          FUN_0c2799f4(iVar4);
          iVar2 = iRam20103264;
          if (iRam20103264 != 0) break;
LAB_0c37412c:
          iVar2 = FUN_0c373c40();
        } while (iVar2 == 0);
      } while( true );
    }
  }
  else if (*param_2 == '\x02') {
    iVar4 = iRam20103264;
    if ((iRam20103264 == 0) && (iVar4 = FUN_0c373c40(), iVar4 == 0)) {
      return 0xffffffff;
    }
    if (param_2[1] != '\0') {
      bVar10 = 0;
      pcVar9 = param_2 + 8;
      do {
        FUN_0c2799f4(iVar4 + 0x1008);
        iVar2 = iRam20103264;
        if ((iRam20103264 != 0) || (iVar2 = FUN_0c373c40(), iVar2 != 0)) {
          iVar1 = FUN_0c370e70(pcVar9);
          for (piVar8 = *(int **)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8);
              piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            iVar2 = func_0x0c597140(piVar8[2],pcVar9);
            if (iVar2 == 0) {
              FUN_0c373b8c(param_1,piVar8);
              if ((piVar8[3] == 0) &&
                 ((iVar2 = iRam20103264, iRam20103264 != 0 || (iVar2 = FUN_0c373c40(), iVar2 != 0)))
                 ) {
                iVar1 = FUN_0c370e70(piVar8[2]);
                iVar6 = *piVar8;
                piVar5 = (int *)piVar8[1];
                if (piVar5 == (int *)0x0) {
                  *(int *)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8) = iVar6;
                  if (iVar6 == 0) goto LAB_0c374236;
LAB_0c374074:
                  *(int **)(iVar6 + 4) = piVar5;
                }
                else {
                  *piVar5 = iVar6;
                  if (iVar6 != 0) goto LAB_0c374074;
LAB_0c374236:
                  *(int **)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8 + 4) = piVar5;
                }
                FUN_0ca57f88(piVar8[2]);
                FUN_0ca57f88(piVar8);
              }
              break;
            }
          }
        }
        FUN_0c279a10(iVar4 + 0x1008);
        bVar10 = bVar10 + 1;
        pcVar9 = pcVar9 + 4;
      } while (bVar10 < (byte)param_2[1]);
    }
  }
  return 0;
}


