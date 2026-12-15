// FUN_0c63e980 @ 0xc63e980  (thumb)

void FUN_0c63e980(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  
  piVar7 = *(int **)(param_1 + 0xc);
  if (piVar7 != (int *)0x0) {
    cVar3 = func_0x0c596428(param_2);
    if (cVar3 == '\x01') {
      func_0x0c596cf0(piVar7[9],1);
      func_0x0c596cf0(piVar7[10],1);
      func_0x0c5964b8(piVar7[0xc],1);
      func_0x0c5964b8(piVar7[0xb],1);
    }
    else if (cVar3 == '\x02') {
      func_0x0c596cf0(piVar7[9],1);
      func_0x0c596cf0(piVar7[0xb],1);
      func_0x0c5964b8(piVar7[0xc],1);
      func_0x0c5964b8(piVar7[10],1);
    }
    else if (cVar3 == '\0') {
      func_0x0c596cf0(piVar7[0xc],1);
      func_0x0c596cf0(piVar7[0xb],1);
      func_0x0c596cf0(piVar7[10],1);
      func_0x0c595f40(piVar7[10],0x80);
      func_0x0c5964b8(piVar7[9],1);
      iVar4 = piVar7[8];
      if (iVar4 != 0) {
        uVar5 = FUN_0c909348(0x2011a43c);
        func_0x0c595d58(iVar4,uVar5,0);
      }
    }
    iVar4 = *piVar7;
    if (iVar4 != 0) {
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
        return;
      }
      sVar2 = *(short *)(iVar4 + 2);
      iVar8 = *(int *)(iVar4 + 4);
      iVar4 = norflash_calib_seq_pattern_valid_4();
      piVar7 = (int *)func_0x0c597308(0x20116f48);
      if (piVar7 != (int *)0x0) {
        if (iVar4 == 2) {
          do {
            while (((iVar4 = piVar7[1], iVar4 == 0 || (*piVar7 == 0)) ||
                   (*(short *)(iVar4 + 2) != sVar2))) {
LAB_0c8ac1aa:
              piVar7 = (int *)func_0x0c597628(0x20116f48,piVar7);
              if (piVar7 == (int *)0x0) {
                return;
              }
            }
            if (iVar8 == *(int *)(iVar4 + 4)) {
              if (*(char *)((int)piVar7 + 0xd) != '\0') {
                bVar1 = *(byte *)(piVar7 + 3);
                if ((bVar1 & 2) == 0) {
                  *(byte *)(piVar7 + 3) = bVar1 | 2;
                  if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar4 + 0x28) != (code *)0x0))
                  {
                    (**(code **)(iVar4 + 0x28))(iVar4,*piVar7,piVar7[2]);
                  }
                  *(byte *)(piVar7 + 3) = *(byte *)(piVar7 + 3) & 0xfd;
                }
              }
              goto LAB_0c8ac1aa;
            }
            piVar7 = (int *)func_0x0c597628(0x20116f48,piVar7);
            if (piVar7 == (int *)0x0) {
              return;
            }
          } while( true );
        }
        do {
          iVar4 = piVar7[1];
          if (((iVar4 != 0) && (iVar6 = *piVar7, iVar6 != 0)) &&
             ((*(short *)(iVar4 + 2) == sVar2 &&
              (((*(int *)(iVar4 + 4) == iVar8 && (*(char *)((int)piVar7 + 0xd) != '\0')) &&
               (bVar1 = *(byte *)(piVar7 + 3), (bVar1 & 2) == 0)))))) {
            *(byte *)(piVar7 + 3) = bVar1 | 2;
            if ((bVar1 & 1) == 0) {
              FUN_0c8ac068(iVar6,1);
              pcVar9 = *(code **)(piVar7[1] + 0x28);
              if (pcVar9 == (code *)0x0) {
                FUN_0c8ac804(*piVar7);
              }
              else {
                (*pcVar9)(piVar7[1],*piVar7,piVar7[2],bVar1 & 1);
                FUN_0c8ac804(*piVar7);
              }
              FUN_0c8ac068(*piVar7,0);
            }
            else {
              if (*(code **)(iVar4 + 0x28) != (code *)0x0) {
                (**(code **)(iVar4 + 0x28))(iVar4,iVar6,piVar7[2]);
                iVar6 = *piVar7;
              }
              FUN_0c8ac804(iVar6);
            }
            *(byte *)(piVar7 + 3) = *(byte *)(piVar7 + 3) & 0xfd;
          }
          piVar7 = (int *)func_0x0c597628(0x20116f48,piVar7);
        } while (piVar7 != (int *)0x0);
      }
      return;
    }
  }
  return;
}


