// FUN_0c6e6fa0 @ 0xc6e6fa0  (thumb)

void FUN_0c6e6fa0(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  
  piVar5 = *(int **)(param_1 + 0xc);
  if (piVar5 != (int *)0x0) {
    if ((((char)piVar5[4000] != '\0') && ((char)piVar5[0xf90] != '\0')) &&
       (iVar3 = func_0x0c595db0(param_2), iVar3 != 0)) {
      piVar6 = piVar5 + 0xf90;
      iVar3 = func_0x0c597140(iVar3,piVar6);
      if (iVar3 != 0) {
        *(undefined1 *)(piVar5 + 4000) = 0;
        iVar3 = piVar5[1];
        if ((iVar3 != 0) && (piVar5[0xf7f] < piVar5[0xf7e])) {
          *(byte *)(piVar5 + 4000) = *(byte *)((int)piVar5 + piVar5[0xf7f] * 0x210 + 0x1a6) ^ 1;
          (**(code **)(iVar3 + 0xc))(iVar3,piVar6);
          FUN_0ca4ef40(6,0,0x2cc74048,0x2cc6f468,0x2cdd3dcc,piVar6);
        }
      }
    }
    iVar3 = *piVar5;
    if (iVar3 != 0) {
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
        return;
      }
      sVar2 = *(short *)(iVar3 + 2);
      iVar7 = *(int *)(iVar3 + 4);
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
            if (iVar7 == *(int *)(iVar3 + 4)) {
              if (*(char *)((int)piVar5 + 0xd) != '\0') {
                bVar1 = *(byte *)(piVar5 + 3);
                if ((bVar1 & 2) == 0) {
                  *(byte *)(piVar5 + 3) = bVar1 | 2;
                  if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar3 + 0x28) != (code *)0x0))
                  {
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
          if (((((iVar3 != 0) && (iVar4 = *piVar5, iVar4 != 0)) && (*(short *)(iVar3 + 2) == sVar2))
              && ((*(int *)(iVar3 + 4) == iVar7 && (*(char *)((int)piVar5 + 0xd) != '\0')))) &&
             (bVar1 = *(byte *)(piVar5 + 3), (bVar1 & 2) == 0)) {
            *(byte *)(piVar5 + 3) = bVar1 | 2;
            if ((bVar1 & 1) == 0) {
              FUN_0c8ac068(iVar4,1);
              pcVar8 = *(code **)(piVar5[1] + 0x28);
              if (pcVar8 == (code *)0x0) {
                FUN_0c8ac804(*piVar5);
              }
              else {
                (*pcVar8)(piVar5[1],*piVar5,piVar5[2],bVar1 & 1);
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
  }
  return;
}


