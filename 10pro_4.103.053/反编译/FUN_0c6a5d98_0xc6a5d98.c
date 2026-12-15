// FUN_0c6a5d98 @ 0xc6a5d98  (thumb)

void FUN_0c6a5d98(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 == 0) {
    iVar3 = func_0x0c596910(0x1c);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc66614,0x2cc65e90,0x2cdcf948);
      return;
    }
    *(int *)(param_1 + 0x48) = iVar3;
  }
  *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
  piVar5 = *(int **)(param_1 + 0x48);
  if (piVar5 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc665f8,0x2cc65e90,0x2cdcf93c);
  }
  else {
    iVar3 = *piVar5;
    if (iVar3 == 0) {
      iVar3 = FUN_0c69b8c0();
      *piVar5 = iVar3;
      if ((iVar3 != 0) && (param_2 != 0)) {
        (**(code **)(iVar3 + 0xc))(iVar3,0xc6a5a15,param_2,piVar5);
        (**(code **)(*piVar5 + 0x14))(*piVar5,0xc6a5979,param_2,piVar5);
        iVar3 = *piVar5;
      }
    }
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *(char *)(piVar5 + 1) = (char)iVar3;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
    return;
  }
  sVar2 = *(short *)(param_1 + 2);
  iVar6 = *(int *)(param_1 + 4);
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
        if (iVar6 == *(int *)(iVar3 + 4)) {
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
      if (((iVar3 != 0) && (iVar4 = *piVar5, iVar4 != 0)) &&
         ((*(short *)(iVar3 + 2) == sVar2 &&
          (((*(int *)(iVar3 + 4) == iVar6 && (*(char *)((int)piVar5 + 0xd) != '\0')) &&
           (bVar1 = *(byte *)(piVar5 + 3), (bVar1 & 2) == 0)))))) {
        *(byte *)(piVar5 + 3) = bVar1 | 2;
        if ((bVar1 & 1) == 0) {
          FUN_0c8ac068(iVar4,1);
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
            (**(code **)(iVar3 + 0x28))(iVar3,iVar4,piVar5[2]);
            iVar4 = *piVar5;
          }
          FUN_0c8ac804(iVar4);
        }
        *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
      }
      piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
    } while (piVar5 != (int *)0x0);
  }
  return;
}


