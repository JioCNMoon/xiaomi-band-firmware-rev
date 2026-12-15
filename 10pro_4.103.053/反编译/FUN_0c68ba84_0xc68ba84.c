// FUN_0c68ba84 @ 0xc68ba84  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8ac1e0) */

void FUN_0c68ba84(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  
  iVar5 = *(int *)(param_1 + 0x48);
  if (iVar5 == 0) {
    iVar5 = func_0x0c596910(0x14);
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc5b010,0x2cc606bc,0x2cdce324);
      return;
    }
    *(int *)(param_1 + 0x48) = iVar5;
  }
  *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
  piVar6 = *(int **)(param_1 + 0x48);
  if (piVar6 == (int *)0x0) goto LAB_0c68bad0;
  iVar5 = *piVar6;
  if (iVar5 == 0) {
    iVar5 = FUN_0c685d2c();
    *piVar6 = iVar5;
    if (iVar5 != 0) goto joined_r0x0c68bae8;
  }
  else {
joined_r0x0c68bae8:
    if ((param_2 != 0) && (*(char *)((int)piVar6 + 5) == '\0')) {
      (**(code **)(iVar5 + 0x40))(iVar5,0xc68b3dd,param_2,piVar6);
      iVar5 = (**(code **)(*piVar6 + 0x48))();
      if (iVar5 != 0) {
        func_0x0c5977a8(iVar5,0xc68b73d,piVar6);
      }
      iVar5 = *piVar6;
      *(undefined1 *)((int)piVar6 + 5) = 1;
    }
  }
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  *(char *)(piVar6 + 1) = (char)iVar5;
LAB_0c68bad0:
  iVar5 = iRam2cdce348;
  sVar2 = sRam2cdce346;
  iVar3 = norflash_calib_seq_pattern_valid_4();
  piVar6 = (int *)func_0x0c597308(0x20116f48);
  if (piVar6 != (int *)0x0) {
    if (iVar3 == 2) {
      do {
        while (((iVar3 = piVar6[1], iVar3 != 0 && (*piVar6 != 0)) &&
               (*(short *)(iVar3 + 2) == sVar2))) {
          if (iVar5 == *(int *)(iVar3 + 4)) {
            if (*(char *)((int)piVar6 + 0xd) != '\0') {
              bVar1 = *(byte *)(piVar6 + 3);
              if ((bVar1 & 2) == 0) {
                *(byte *)(piVar6 + 3) = bVar1 | 2;
                if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar3 + 0x28) != (code *)0x0)) {
                  (**(code **)(iVar3 + 0x28))(iVar3,*piVar6,piVar6[2]);
                }
                *(byte *)(piVar6 + 3) = *(byte *)(piVar6 + 3) & 0xfd;
              }
            }
            break;
          }
          piVar6 = (int *)func_0x0c597628(0x20116f48,piVar6);
          if (piVar6 == (int *)0x0) {
            return;
          }
        }
        piVar6 = (int *)func_0x0c597628(0x20116f48,piVar6);
      } while (piVar6 != (int *)0x0);
    }
    else {
      do {
        iVar3 = piVar6[1];
        if (((iVar3 != 0) && (iVar4 = *piVar6, iVar4 != 0)) &&
           ((*(short *)(iVar3 + 2) == sVar2 &&
            (((*(int *)(iVar3 + 4) == iVar5 && (*(char *)((int)piVar6 + 0xd) != '\0')) &&
             (bVar1 = *(byte *)(piVar6 + 3), (bVar1 & 2) == 0)))))) {
          *(byte *)(piVar6 + 3) = bVar1 | 2;
          if ((bVar1 & 1) == 0) {
            FUN_0c8ac068(iVar4,1);
            pcVar7 = *(code **)(piVar6[1] + 0x28);
            if (pcVar7 == (code *)0x0) {
              FUN_0c8ac804(*piVar6);
            }
            else {
              (*pcVar7)(piVar6[1],*piVar6,piVar6[2],bVar1 & 1);
              FUN_0c8ac804(*piVar6);
            }
            FUN_0c8ac068(*piVar6,0);
          }
          else {
            if (*(code **)(iVar3 + 0x28) != (code *)0x0) {
              (**(code **)(iVar3 + 0x28))(iVar3,iVar4,piVar6[2]);
              iVar4 = *piVar6;
            }
            FUN_0c8ac804(iVar4);
          }
          *(byte *)(piVar6 + 3) = *(byte *)(piVar6 + 3) & 0xfd;
        }
        piVar6 = (int *)func_0x0c597628(0x20116f48,piVar6);
      } while (piVar6 != (int *)0x0);
    }
  }
  return;
}


