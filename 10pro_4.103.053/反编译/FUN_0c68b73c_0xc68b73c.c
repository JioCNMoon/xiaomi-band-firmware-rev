// FUN_0c68b73c @ 0xc68b73c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8ac1e0) */

void FUN_0c68b73c(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  
  iVar3 = iRam2cdce348;
  sVar2 = sRam2cdce346;
  if ((*(int *)(param_1 + 0xc) == 0) || (*(char *)(*(int *)(param_1 + 0xc) + 4) == '\0')) {
    return;
  }
  iVar4 = norflash_calib_seq_pattern_valid_4();
  piVar5 = (int *)func_0x0c597308(0x20116f48);
  if (piVar5 != (int *)0x0) {
    if (iVar4 == 2) {
      do {
        while (((iVar4 = piVar5[1], iVar4 != 0 && (*piVar5 != 0)) &&
               (*(short *)(iVar4 + 2) == sVar2))) {
          if (iVar3 == *(int *)(iVar4 + 4)) {
            if (*(char *)((int)piVar5 + 0xd) != '\0') {
              bVar1 = *(byte *)(piVar5 + 3);
              if ((bVar1 & 2) == 0) {
                *(byte *)(piVar5 + 3) = bVar1 | 2;
                if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar4 + 0x28) != (code *)0x0)) {
                  (**(code **)(iVar4 + 0x28))(iVar4,*piVar5,piVar5[2]);
                }
                *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
              }
            }
            break;
          }
          piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
          if (piVar5 == (int *)0x0) {
            return;
          }
        }
        piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
      } while (piVar5 != (int *)0x0);
    }
    else {
      do {
        iVar4 = piVar5[1];
        if (((iVar4 != 0) && (iVar6 = *piVar5, iVar6 != 0)) &&
           ((*(short *)(iVar4 + 2) == sVar2 &&
            (((*(int *)(iVar4 + 4) == iVar3 && (*(char *)((int)piVar5 + 0xd) != '\0')) &&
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
            if (*(code **)(iVar4 + 0x28) != (code *)0x0) {
              (**(code **)(iVar4 + 0x28))(iVar4,iVar6,piVar5[2]);
              iVar6 = *piVar5;
            }
            FUN_0c8ac804(iVar6);
          }
          *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
        }
        piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
      } while (piVar5 != (int *)0x0);
    }
  }
  return;
}


