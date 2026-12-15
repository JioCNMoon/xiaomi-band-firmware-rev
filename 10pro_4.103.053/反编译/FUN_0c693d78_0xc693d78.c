// FUN_0c693d78 @ 0xc693d78  (thumb)

void FUN_0c693d78(int param_1)

{
  byte bVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc63478,0x2cc61a9c,0x2cdce8f8);
  }
  else {
    iVar5 = *(int *)(param_1 + 0xc);
    if ((((iVar5 != 0) && (*(int *)(iVar5 + 0x98) != 0)) && (*(char *)(iVar5 + 0x9c) != '\0')) &&
       (*(int *)(iVar5 + 0x94) == param_1)) {
      FUN_0ca4ef40(6,0,0x2cc63490,0x2cc61a9c,0x2cdce8f8);
      iVar5 = *(int *)(iVar5 + 0x98);
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
        return;
      }
      sVar2 = *(short *)(iVar5 + 2);
      iVar6 = *(int *)(iVar5 + 4);
      iVar5 = norflash_calib_seq_pattern_valid_4();
      piVar3 = (int *)func_0x0c597308(0x20116f48);
      if (piVar3 != (int *)0x0) {
        if (iVar5 == 2) {
          do {
            while (((iVar5 = piVar3[1], iVar5 == 0 || (*piVar3 == 0)) ||
                   (*(short *)(iVar5 + 2) != sVar2))) {
LAB_0c8ac1aa:
              piVar3 = (int *)func_0x0c597628(0x20116f48,piVar3);
              if (piVar3 == (int *)0x0) {
                return;
              }
            }
            if (iVar6 == *(int *)(iVar5 + 4)) {
              if (*(char *)((int)piVar3 + 0xd) != '\0') {
                bVar1 = *(byte *)(piVar3 + 3);
                if ((bVar1 & 2) == 0) {
                  *(byte *)(piVar3 + 3) = bVar1 | 2;
                  if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar5 + 0x28) != (code *)0x0))
                  {
                    (**(code **)(iVar5 + 0x28))(iVar5,*piVar3,piVar3[2]);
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
          iVar5 = piVar3[1];
          if (((((iVar5 != 0) && (iVar4 = *piVar3, iVar4 != 0)) && (*(short *)(iVar5 + 2) == sVar2))
              && ((*(int *)(iVar5 + 4) == iVar6 && (*(char *)((int)piVar3 + 0xd) != '\0')))) &&
             (bVar1 = *(byte *)(piVar3 + 3), (bVar1 & 2) == 0)) {
            *(byte *)(piVar3 + 3) = bVar1 | 2;
            if ((bVar1 & 1) == 0) {
              FUN_0c8ac068(iVar4,1);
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
              if (*(code **)(iVar5 + 0x28) != (code *)0x0) {
                (**(code **)(iVar5 + 0x28))(iVar5,iVar4,piVar3[2]);
                iVar4 = *piVar3;
              }
              FUN_0c8ac804(iVar4);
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


