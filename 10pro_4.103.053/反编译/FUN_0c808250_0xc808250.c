// FUN_0c808250 @ 0xc808250  (thumb)

void FUN_0c808250(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  
  if (param_1 == 0) {
    return;
  }
  piVar6 = (int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x20) == 0) {
    do {
      piVar6 = piVar6 + 1;
      if (*piVar6 != 0) {
        func_0x0c5964b8(*piVar6,1);
      }
    } while (piVar6 != (int *)(param_1 + 0x3c));
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c596cf0(*(int *)(param_1 + 0x10),1);
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      func_0x0c596cf0(*(int *)(param_1 + 0x14),1);
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      func_0x0c596cf0(*(int *)(param_1 + 0x18),1);
      iVar3 = *(int *)(param_1 + 4);
      goto joined_r0x0c808296;
    }
  }
  else {
    do {
      piVar6 = piVar6 + 1;
      if (*piVar6 != 0) {
        func_0x0c596cf0(*piVar6,1);
      }
    } while (piVar6 != (int *)(param_1 + 0x3c));
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c5964b8(*(int *)(param_1 + 0x10),1);
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      func_0x0c5964b8(*(int *)(param_1 + 0x14),1);
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      func_0x0c5964b8(*(int *)(param_1 + 0x18),1);
    }
    if (*(int *)(param_1 + 0x20) == 1) {
      uVar5 = 0x2ccab3c4;
    }
    else {
      uVar5 = 0x2ccab398;
    }
    FUN_0c875458(*(undefined4 *)(param_1 + 0x14),uVar5);
    func_0x0c597290(*(undefined4 *)(param_1 + 0x14),6,0xfffffffc,0xffffffe8);
  }
  iVar3 = *(int *)(param_1 + 4);
joined_r0x0c808296:
  if (iVar3 == 0) {
    return;
  }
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
              if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar3 + 0x28) != (code *)0x0)) {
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
      if (((iVar3 != 0) && (iVar4 = *piVar6, iVar4 != 0)) &&
         ((*(short *)(iVar3 + 2) == sVar2 &&
          (((*(int *)(iVar3 + 4) == iVar7 && (*(char *)((int)piVar6 + 0xd) != '\0')) &&
           (bVar1 = *(byte *)(piVar6 + 3), (bVar1 & 2) == 0)))))) {
        *(byte *)(piVar6 + 3) = bVar1 | 2;
        if ((bVar1 & 1) == 0) {
          FUN_0c8ac068(iVar4,1);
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
  return;
}


