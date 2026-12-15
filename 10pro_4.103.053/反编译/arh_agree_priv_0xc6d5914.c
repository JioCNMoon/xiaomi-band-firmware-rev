// arh_agree_priv @ 0xc6d5914  (thumb)

void arh_agree_priv(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 != 0) {
    iVar3 = func_0x0c596428(param_2);
    *(int *)(iVar7 + 0xa8) = iVar3;
    *(bool *)(iVar7 + 0xa5) = iVar3 == 2;
    FUN_0ca4ef40(6,0,0x2cc6e714,0x2cc6dd74,0x2cdd2884,iVar3,iVar3 == 2,iVar3 - 2U < 3,
                 *(undefined1 *)(iVar7 + 0xa6));
    if (*(int *)(iVar7 + 0x18) != 0) {
      if (*(char *)(iVar7 + 0xa5) == '\0') {
        uVar6 = 0x2cc6e66c;
      }
      else {
        uVar6 = 0x2cc6e6e8;
      }
      func_0x0c5963e8(*(int *)(iVar7 + 0x18),uVar6);
    }
    if (((*(char *)(iVar7 + 0xa5) == '\0') && (*(char *)(iVar7 + 0xa4) != '\0')) &&
       (*(int *)(iVar7 + 0x24) != 0)) {
      func_0x0c5966b0(*(int *)(iVar7 + 0x24),0xc6d5409);
      *(undefined1 *)(iVar7 + 0xa4) = 0;
    }
    if (2 < iVar3 - 2U) {
      iVar3 = *(int *)(iVar7 + 0x10);
      if (iVar3 != 0) {
        uVar6 = FUN_0ca41974(0x2cc6e654);
        func_0x0c595c20(iVar3,uVar6);
      }
      iVar3 = *(int *)(iVar7 + 0x14);
      if (iVar3 != 0) {
        uVar6 = FUN_0ca41974(0x2cc6e63c);
        func_0x0c595c20(iVar3,uVar6);
      }
    }
    if ((*(char *)(iVar7 + 0xa6) == '\0') && (iVar7 = *(int *)(iVar7 + 4), iVar7 != 0)) {
      if (iVar7 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
        return;
      }
      sVar2 = *(short *)(iVar7 + 2);
      iVar3 = *(int *)(iVar7 + 4);
      iVar7 = norflash_calib_seq_pattern_valid_4();
      piVar4 = (int *)func_0x0c597308(0x20116f48);
      if (piVar4 != (int *)0x0) {
        if (iVar7 == 2) {
          do {
            while (((iVar7 = piVar4[1], iVar7 == 0 || (*piVar4 == 0)) ||
                   (*(short *)(iVar7 + 2) != sVar2))) {
LAB_0c8ac1aa:
              piVar4 = (int *)func_0x0c597628(0x20116f48,piVar4);
              if (piVar4 == (int *)0x0) {
                return;
              }
            }
            if (iVar3 == *(int *)(iVar7 + 4)) {
              if (*(char *)((int)piVar4 + 0xd) != '\0') {
                bVar1 = *(byte *)(piVar4 + 3);
                if ((bVar1 & 2) == 0) {
                  *(byte *)(piVar4 + 3) = bVar1 | 2;
                  if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar7 + 0x28) != (code *)0x0))
                  {
                    (**(code **)(iVar7 + 0x28))(iVar7,*piVar4,piVar4[2]);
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
          iVar7 = piVar4[1];
          if (((((iVar7 != 0) && (iVar5 = *piVar4, iVar5 != 0)) && (*(short *)(iVar7 + 2) == sVar2))
              && ((*(int *)(iVar7 + 4) == iVar3 && (*(char *)((int)piVar4 + 0xd) != '\0')))) &&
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
      return;
    }
  }
  return;
}


