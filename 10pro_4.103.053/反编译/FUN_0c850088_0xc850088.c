// FUN_0c850088 @ 0xc850088  (thumb)

void FUN_0c850088(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *unaff_r7;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 unaff_r10;
  code *pcVar13;
  undefined4 uVar14;
  
  if (param_1 == 0) {
    return;
  }
  uVar6 = unaff_r7[3];
  uVar7 = unaff_r7[4];
  uVar8 = unaff_r7[5];
  uVar11 = unaff_r7[7];
  uVar12 = unaff_r7[8];
  uVar14 = unaff_r7[9];
  unaff_r7[9] = unaff_r7[6];
  uVar10 = unaff_r7[9];
  unaff_r7[9] = uVar14;
  unaff_r7[8] = unaff_r10;
  unaff_r7[7] = uVar12;
  unaff_r7[6] = uVar11;
  unaff_r7[5] = uVar10;
  unaff_r7[4] = uVar8;
  unaff_r7[3] = uVar7;
  unaff_r7[2] = uVar6;
  if (param_1 == 0) {
    *unaff_r7 = 0x2cdfbd14;
    FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4);
    return;
  }
  sVar2 = *(short *)(param_1 + 2);
  iVar9 = *(int *)(param_1 + 4);
  iVar3 = norflash_calib_seq_pattern_valid_4();
  piVar4 = (int *)func_0x0c597308(0x20116f48);
  if (piVar4 != (int *)0x0) {
    if (iVar3 == 2) {
      do {
        while (((iVar3 = piVar4[1], iVar3 == 0 || (*piVar4 == 0)) ||
               (*(short *)(iVar3 + 2) != sVar2))) {
LAB_0c8ac1aa:
          piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
          if (piVar4 == (int *)0x0) {
            return;
          }
        }
        if (iVar9 == *(int *)(iVar3 + 4)) {
          if (*(char *)((int)piVar4 + 0xd) != '\0') {
            bVar1 = *(byte *)(piVar4 + 3);
            if ((bVar1 & 2) == 0) {
              *(byte *)(piVar4 + 3) = bVar1 | 2;
              if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar3 + 0x28) != (code *)0x0)) {
                (**(code **)(iVar3 + 0x28))(iVar3,*piVar4,piVar4[2]);
              }
              *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xfd;
            }
          }
          goto LAB_0c8ac1aa;
        }
        piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
        if (piVar4 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    do {
      iVar3 = piVar4[1];
      if (((iVar3 != 0) && (iVar5 = *piVar4, iVar5 != 0)) &&
         ((*(short *)(iVar3 + 2) == sVar2 &&
          (((*(int *)(iVar3 + 4) == iVar9 && (*(char *)((int)piVar4 + 0xd) != '\0')) &&
           (bVar1 = *(byte *)(piVar4 + 3), (bVar1 & 2) == 0)))))) {
        *(byte *)(piVar4 + 3) = bVar1 | 2;
        if ((bVar1 & 1) == 0) {
          FUN_0c8ac068(iVar5,1);
          pcVar13 = *(code **)(piVar4[1] + 0x28);
          if (pcVar13 == (code *)0x0) {
            FUN_0c8ac804(*piVar4);
          }
          else {
            (*pcVar13)(piVar4[1],*piVar4,piVar4[2],bVar1 & 1);
            FUN_0c8ac804(*piVar4);
          }
          FUN_0c8ac068(*piVar4,0);
        }
        else {
          if (*(code **)(iVar3 + 0x28) != (code *)0x0) {
            (**(code **)(iVar3 + 0x28))(iVar3,iVar5,piVar4[2]);
            iVar5 = *piVar4;
          }
          FUN_0c8ac804(iVar5);
        }
        *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xfd;
      }
      piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
    } while (piVar4 != (int *)0x0);
  }
  return;
}


