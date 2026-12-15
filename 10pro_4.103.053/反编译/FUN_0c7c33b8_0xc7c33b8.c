// FUN_0c7c33b8 @ 0xc7c33b8  (thumb)

void FUN_0c7c33b8(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 == 0) {
    return;
  }
  uVar3 = func_0x0c595db0(param_2);
  iVar4 = *(int *)(iVar7 + 8);
  *(undefined4 *)(iVar7 + 0xc) = uVar3;
  *(undefined1 *)(iVar7 + 0x10) = 1;
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
    return;
  }
  sVar2 = *(short *)(iVar4 + 2);
  iVar4 = *(int *)(iVar4 + 4);
  iVar7 = norflash_calib_seq_pattern_valid_4();
  piVar5 = (int *)func_0x0c597308(0x20116f48);
  if (piVar5 != (int *)0x0) {
    if (iVar7 == 2) {
      do {
        while (((iVar7 = piVar5[1], iVar7 == 0 || (*piVar5 == 0)) ||
               (*(short *)(iVar7 + 2) != sVar2))) {
LAB_0c8ac1aa:
          piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
          if (piVar5 == (int *)0x0) {
            return;
          }
        }
        if (iVar4 == *(int *)(iVar7 + 4)) {
          if (*(char *)((int)piVar5 + 0xd) != '\0') {
            bVar1 = *(byte *)(piVar5 + 3);
            if ((bVar1 & 2) == 0) {
              *(byte *)(piVar5 + 3) = bVar1 | 2;
              if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar7 + 0x28) != (code *)0x0)) {
                (**(code **)(iVar7 + 0x28))(iVar7,*piVar5,piVar5[2]);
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
      iVar7 = piVar5[1];
      if (((iVar7 != 0) && (iVar6 = *piVar5, iVar6 != 0)) &&
         ((*(short *)(iVar7 + 2) == sVar2 &&
          (((*(int *)(iVar7 + 4) == iVar4 && (*(char *)((int)piVar5 + 0xd) != '\0')) &&
           (bVar1 = *(byte *)(piVar5 + 3), (bVar1 & 2) == 0)))))) {
        *(byte *)(piVar5 + 3) = bVar1 | 2;
        if ((bVar1 & 1) == 0) {
          FUN_0c8ac068(iVar6,1);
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
          if (*(code **)(iVar7 + 0x28) != (code *)0x0) {
            (**(code **)(iVar7 + 0x28))(iVar7,iVar6,piVar5[2]);
            iVar6 = *piVar5;
          }
          FUN_0c8ac804(iVar6);
        }
        *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
      }
      piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
    } while (piVar5 != (int *)0x0);
  }
  return;
}


