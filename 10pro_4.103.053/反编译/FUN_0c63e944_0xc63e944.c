// FUN_0c63e944 @ 0xc63e944  (thumb)

void FUN_0c63e944(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  
  piVar6 = *(int **)(param_1 + 0xc);
  if (((piVar6 != (int *)0x0) && (piVar6[8] != 0)) && (iVar3 = func_0x0c596428(param_2), iVar3 != 0)
     ) {
    iVar3 = piVar6[8];
    uVar4 = FUN_0c909348(0x2011a418);
    func_0x0c595d58(iVar3,uVar4,0);
    iVar3 = *piVar6;
    if (iVar3 != 0) {
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
        return;
      }
      sVar2 = *(short *)(iVar3 + 2);
      iVar7 = *(int *)(iVar3 + 4);
      iVar3 = norflash_calib_seq_pattern_valid_4();
      piVar6 = (int *)func_0x0c597308(0x20116f48);
      if (piVar6 != (int *)0x0) {
        if (iVar3 == 2) {
          do {
            while (((iVar3 = piVar6[1], iVar3 == 0 || (*piVar6 == 0)) ||
                   (*(short *)(iVar3 + 2) != sVar2))) {
LAB_0c8ac1aa:
              piVar6 = (int *)func_0x0c597628(0x20116f48,piVar6);
              if (piVar6 == (int *)0x0) {
                return;
              }
            }
            if (iVar7 == *(int *)(iVar3 + 4)) {
              if (*(char *)((int)piVar6 + 0xd) != '\0') {
                bVar1 = *(byte *)(piVar6 + 3);
                if ((bVar1 & 2) == 0) {
                  *(byte *)(piVar6 + 3) = bVar1 | 2;
                  if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar3 + 0x28) != (code *)0x0))
                  {
                    (**(code **)(iVar3 + 0x28))(iVar3,*piVar6,piVar6[2]);
                  }
                  *(byte *)(piVar6 + 3) = *(byte *)(piVar6 + 3) & 0xfd;
                }
              }
              goto LAB_0c8ac1aa;
            }
            piVar6 = (int *)func_0x0c597628(0x20116f48,piVar6);
            if (piVar6 == (int *)0x0) {
              return;
            }
          } while( true );
        }
        do {
          iVar3 = piVar6[1];
          if (((((iVar3 != 0) && (iVar5 = *piVar6, iVar5 != 0)) && (*(short *)(iVar3 + 2) == sVar2))
              && ((*(int *)(iVar3 + 4) == iVar7 && (*(char *)((int)piVar6 + 0xd) != '\0')))) &&
             (bVar1 = *(byte *)(piVar6 + 3), (bVar1 & 2) == 0)) {
            *(byte *)(piVar6 + 3) = bVar1 | 2;
            if ((bVar1 & 1) == 0) {
              FUN_0c8ac068(iVar5,1);
              pcVar8 = *(code **)(piVar6[1] + 0x28);
              if (pcVar8 == (code *)0x0) {
                FUN_0c8ac804(*piVar6);
              }
              else {
                (*pcVar8)(piVar6[1],*piVar6,piVar6[2],bVar1 & 1);
                FUN_0c8ac804(*piVar6);
              }
              FUN_0c8ac068(*piVar6,0);
            }
            else {
              if (*(code **)(iVar3 + 0x28) != (code *)0x0) {
                (**(code **)(iVar3 + 0x28))(iVar3,iVar5,piVar6[2]);
                iVar5 = *piVar6;
              }
              FUN_0c8ac804(iVar5);
            }
            *(byte *)(piVar6 + 3) = *(byte *)(piVar6 + 3) & 0xfd;
          }
          piVar6 = (int *)func_0x0c597628(0x20116f48,piVar6);
        } while (piVar6 != (int *)0x0);
      }
      return;
    }
  }
  return;
}


