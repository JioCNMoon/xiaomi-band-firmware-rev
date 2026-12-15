// quota_port_3 @ 0xc6a7378  (thumb)

void quota_port_3(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  
  if ((param_1 != 0) && (iVar6 = *(int *)(param_1 + 0xc), iVar6 != 0)) {
    iVar3 = func_0x0c595db0(param_2);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(undefined4 *)(iVar6 + 0x24) = 0;
      if ((*(char *)(iVar6 + 8) != '\0') && (iVar6 = *(int *)(iVar6 + 4), iVar6 != 0)) {
        if (iVar6 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
          return;
        }
        sVar2 = *(short *)(iVar6 + 2);
        iVar3 = *(int *)(iVar6 + 4);
        iVar6 = norflash_calib_seq_pattern_valid_4();
        piVar4 = (int *)func_0x0c597308(0x20116f48);
        if (piVar4 != (int *)0x0) {
          if (iVar6 == 2) {
            do {
              while (((iVar6 = piVar4[1], iVar6 == 0 || (*piVar4 == 0)) ||
                     (*(short *)(iVar6 + 2) != sVar2))) {
LAB_0c8ac1aa:
                piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
                if (piVar4 == (int *)0x0) {
                  return;
                }
              }
              if (iVar3 == *(int *)(iVar6 + 4)) {
                if (*(char *)((int)piVar4 + 0xd) != '\0') {
                  bVar1 = *(byte *)(piVar4 + 3);
                  if ((bVar1 & 2) == 0) {
                    *(byte *)(piVar4 + 3) = bVar1 | 2;
                    if (((int)((uint)bVar1 << 0x1f) < 0) &&
                       (*(code **)(iVar6 + 0x28) != (code *)0x0)) {
                      (**(code **)(iVar6 + 0x28))(iVar6,*piVar4,piVar4[2]);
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
            iVar6 = piVar4[1];
            if (((iVar6 != 0) && (iVar5 = *piVar4, iVar5 != 0)) &&
               ((*(short *)(iVar6 + 2) == sVar2 &&
                (((*(int *)(iVar6 + 4) == iVar3 && (*(char *)((int)piVar4 + 0xd) != '\0')) &&
                 (bVar1 = *(byte *)(piVar4 + 3), (bVar1 & 2) == 0)))))) {
              *(byte *)(piVar4 + 3) = bVar1 | 2;
              if ((bVar1 & 1) == 0) {
                FUN_0c8ac068(iVar5,1);
                pcVar7 = *(code **)(piVar4[1] + 0x28);
                if (pcVar7 == (code *)0x0) {
                  FUN_0c8ac804(*piVar4);
                }
                else {
                  (*pcVar7)(piVar4[1],*piVar4,piVar4[2],bVar1 & 1);
                  FUN_0c8ac804(*piVar4);
                }
                FUN_0c8ac068(*piVar4,0);
              }
              else {
                if (*(code **)(iVar6 + 0x28) != (code *)0x0) {
                  (**(code **)(iVar6 + 0x28))(iVar6,iVar5,piVar4[2]);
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
    }
    else {
      *(int *)(iVar6 + 0x20) = iVar3;
    }
  }
  return;
}


