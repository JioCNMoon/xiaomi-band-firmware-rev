// quota_host_3 @ 0xc6a73a8  (thumb)

void quota_host_3(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  
  if (param_1 == 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0xc);
  if ((((iVar6 != 0) && (*(int *)(iVar6 + 4) != 0)) && (*(char *)(iVar6 + 8) != '\0')) &&
     ((piVar3 = (int *)func_0x0c595db0(param_2), piVar3 != (int *)0x0 && ((char)piVar3[3] != '\0')))
     ) {
    *(char *)(iVar6 + 9) = (char)piVar3[3];
    if (*piVar3 != *(int *)(iVar6 + 0xc)) {
      iVar4 = *(int *)(iVar6 + 4);
      *(int *)(iVar6 + 0xc) = *piVar3;
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
        return;
      }
      sVar2 = *(short *)(iVar4 + 2);
      iVar4 = *(int *)(iVar4 + 4);
      iVar6 = norflash_calib_seq_pattern_valid_4();
      piVar3 = (int *)func_0x0c597308(0x20116f48);
      if (piVar3 != (int *)0x0) {
        if (iVar6 == 2) {
          do {
            while (((iVar6 = piVar3[1], iVar6 == 0 || (*piVar3 == 0)) ||
                   (*(short *)(iVar6 + 2) != sVar2))) {
LAB_0c8ac1aa:
              piVar3 = (int *)func_0x0c597628(0x20116f48,piVar3);
              if (piVar3 == (int *)0x0) {
                return;
              }
            }
            if (iVar4 == *(int *)(iVar6 + 4)) {
              if (*(char *)((int)piVar3 + 0xd) != '\0') {
                bVar1 = *(byte *)(piVar3 + 3);
                if ((bVar1 & 2) == 0) {
                  *(byte *)(piVar3 + 3) = bVar1 | 2;
                  if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar6 + 0x28) != (code *)0x0))
                  {
                    (**(code **)(iVar6 + 0x28))(iVar6,*piVar3,piVar3[2]);
                  }
                  *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) & 0xfd;
                }
              }
              goto LAB_0c8ac1aa;
            }
            piVar3 = (int *)func_0x0c597628(0x20116f48,piVar3);
            if (piVar3 == (int *)0x0) {
              return;
            }
          } while( true );
        }
        do {
          iVar6 = piVar3[1];
          if (((((iVar6 != 0) && (iVar5 = *piVar3, iVar5 != 0)) && (*(short *)(iVar6 + 2) == sVar2))
              && ((*(int *)(iVar6 + 4) == iVar4 && (*(char *)((int)piVar3 + 0xd) != '\0')))) &&
             (bVar1 = *(byte *)(piVar3 + 3), (bVar1 & 2) == 0)) {
            *(byte *)(piVar3 + 3) = bVar1 | 2;
            if ((bVar1 & 1) == 0) {
              FUN_0c8ac068(iVar5,1);
              pcVar7 = *(code **)(piVar3[1] + 0x28);
              if (pcVar7 == (code *)0x0) {
                FUN_0c8ac804(*piVar3);
              }
              else {
                (*pcVar7)(piVar3[1],*piVar3,piVar3[2],bVar1 & 1);
                FUN_0c8ac804(*piVar3);
              }
              FUN_0c8ac068(*piVar3,0);
            }
            else {
              if (*(code **)(iVar6 + 0x28) != (code *)0x0) {
                (**(code **)(iVar6 + 0x28))(iVar6,iVar5,piVar3[2]);
                iVar5 = *piVar3;
              }
              FUN_0c8ac804(iVar5);
            }
            *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) & 0xfd;
          }
          piVar3 = (int *)func_0x0c597628(0x20116f48,piVar3);
        } while (piVar3 != (int *)0x0);
      }
      return;
    }
  }
  return;
}


