// FUN_0c6e75e0 @ 0xc6e75e0  (thumb)

void FUN_0c6e75e0(undefined4 param_1,int *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  
  FUN_0ca4ef40(6,0,0x2cc7410c,0x2cc6f468,0x2cdd3de0);
  iVar3 = (**(code **)(param_2[1] + 0x24))(param_2[1],0xc6e6f81,param_1,param_2);
  param_2[2] = iVar3;
  iVar3 = (**(code **)(param_2[1] + 0x28))(param_2[1],0xc6e6f81,param_1,param_2);
  param_2[3] = iVar3;
  iVar3 = (**(code **)(param_2[1] + 0x2c))(param_2[1],0xc6e6fa1,param_1,param_2);
  param_2[4] = iVar3;
  iVar3 = (**(code **)(param_2[1] + 0x30))(param_2[1],0xc6e6f55,param_1,param_2);
  iVar4 = *param_2;
  param_2[5] = iVar3;
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
    return;
  }
  sVar2 = *(short *)(iVar4 + 2);
  iVar4 = *(int *)(iVar4 + 4);
  iVar3 = norflash_calib_seq_pattern_valid_4();
  piVar5 = (int *)func_0x0c597308(0x20116f48);
  if (piVar5 != (int *)0x0) {
    if (iVar3 == 2) {
      do {
        while (((iVar3 = piVar5[1], iVar3 == 0 || (*piVar5 == 0)) ||
               (*(short *)(iVar3 + 2) != sVar2))) {
LAB_0c8ac1aa:
          piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
          if (piVar5 == (int *)0x0) {
            return;
          }
        }
        if (iVar4 == *(int *)(iVar3 + 4)) {
          if (*(char *)((int)piVar5 + 0xd) != '\0') {
            bVar1 = *(byte *)(piVar5 + 3);
            if ((bVar1 & 2) == 0) {
              *(byte *)(piVar5 + 3) = bVar1 | 2;
              if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar3 + 0x28) != (code *)0x0)) {
                (**(code **)(iVar3 + 0x28))(iVar3,*piVar5,piVar5[2]);
              }
              *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
            }
          }
          goto LAB_0c8ac1aa;
        }
        piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
        if (piVar5 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    do {
      iVar3 = piVar5[1];
      if (((iVar3 != 0) && (iVar6 = *piVar5, iVar6 != 0)) &&
         ((*(short *)(iVar3 + 2) == sVar2 &&
          (((*(int *)(iVar3 + 4) == iVar4 && (*(char *)((int)piVar5 + 0xd) != '\0')) &&
           (bVar1 = *(byte *)(piVar5 + 3), (bVar1 & 2) == 0)))))) {
        *(byte *)(piVar5 + 3) = bVar1 | 2;
        if ((bVar1 & 1) == 0) {
          FUN_0c8ac068(iVar6,1);
          pcVar7 = *(code **)(piVar5[1] + 0x28);
          if (pcVar7 == (code *)0x0) {
            FUN_0c8ac804(*piVar5);
          }
          else {
            (*pcVar7)(piVar5[1],*piVar5,piVar5[2],bVar1 & 1);
            FUN_0c8ac804(*piVar5);
          }
          FUN_0c8ac068(*piVar5,0);
        }
        else {
          if (*(code **)(iVar3 + 0x28) != (code *)0x0) {
            (**(code **)(iVar3 + 0x28))(iVar3,iVar6,piVar5[2]);
            iVar6 = *piVar5;
          }
          FUN_0c8ac804(iVar6);
        }
        *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
      }
      piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
    } while (piVar5 != (int *)0x0);
  }
  return;
}


