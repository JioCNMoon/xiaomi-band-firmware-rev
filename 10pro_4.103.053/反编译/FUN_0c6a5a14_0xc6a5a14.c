// FUN_0c6a5a14 @ 0xc6a5a14  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8ac1e0) */

void FUN_0c6a5a14(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  
  iVar7 = *(int *)(param_1 + 0xc);
  if (((iVar7 != 0) && (piVar4 = (int *)func_0x0c595db0(param_2), piVar4 != (int *)0x0)) &&
     (uVar6 = (uint)*(byte *)(piVar4 + 3), uVar6 != 0)) {
    if ((*(uint *)(iVar7 + 0xc) == uVar6) && (*(int *)(iVar7 + 0x10) == *piVar4)) {
      return;
    }
    *(uint *)(iVar7 + 0xc) = uVar6;
    *(int *)(iVar7 + 0x10) = *piVar4;
    iVar3 = iRam2cdcf96c;
    sVar2 = sRam2cdcf96a;
    if (*(char *)(iVar7 + 4) != '\0') {
      iVar7 = norflash_calib_seq_pattern_valid_4();
      piVar4 = (int *)func_0x0c597308(0x20116f48);
      if (piVar4 != (int *)0x0) {
        if (iVar7 == 2) {
          do {
            while (((iVar7 = piVar4[1], iVar7 != 0 && (*piVar4 != 0)) &&
                   (*(short *)(iVar7 + 2) == sVar2))) {
              if (iVar3 == *(int *)(iVar7 + 4)) {
                if (*(char *)((int)piVar4 + 0xd) != '\0') {
                  bVar1 = *(byte *)(piVar4 + 3);
                  if ((bVar1 & 2) == 0) {
                    *(byte *)(piVar4 + 3) = bVar1 | 2;
                    if (((int)((uint)bVar1 << 0x1f) < 0) &&
                       (*(code **)(iVar7 + 0x28) != (code *)0x0)) {
                      (**(code **)(iVar7 + 0x28))(iVar7,*piVar4,piVar4[2]);
                    }
                    *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xfd;
                  }
                }
                break;
              }
              piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
              if (piVar4 == (int *)0x0) {
                return;
              }
            }
            piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
          } while (piVar4 != (int *)0x0);
        }
        else {
          do {
            iVar7 = piVar4[1];
            if (((((iVar7 != 0) && (iVar5 = *piVar4, iVar5 != 0)) &&
                 (*(short *)(iVar7 + 2) == sVar2)) &&
                ((*(int *)(iVar7 + 4) == iVar3 && (*(char *)((int)piVar4 + 0xd) != '\0')))) &&
               (bVar1 = *(byte *)(piVar4 + 3), (bVar1 & 2) == 0)) {
              *(byte *)(piVar4 + 3) = bVar1 | 2;
              if ((bVar1 & 1) == 0) {
                FUN_0c8ac068(iVar5,1);
                pcVar8 = *(code **)(piVar4[1] + 0x28);
                if (pcVar8 == (code *)0x0) {
                  FUN_0c8ac804(*piVar4);
                }
                else {
                  (*pcVar8)(piVar4[1],*piVar4,piVar4[2],bVar1 & 1);
                  FUN_0c8ac804(*piVar4);
                }
                FUN_0c8ac068(*piVar4,0);
              }
              else {
                if (*(code **)(iVar7 + 0x28) != (code *)0x0) {
                  (**(code **)(iVar7 + 0x28))(iVar7,iVar5,piVar4[2]);
                  iVar5 = *piVar4;
                }
                FUN_0c8ac804(iVar5);
              }
              *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xfd;
            }
            piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
          } while (piVar4 != (int *)0x0);
        }
      }
      return;
    }
  }
  return;
}


