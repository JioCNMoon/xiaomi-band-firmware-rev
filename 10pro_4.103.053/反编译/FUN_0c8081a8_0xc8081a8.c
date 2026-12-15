// FUN_0c8081a8 @ 0xc8081a8  (thumb)

void FUN_0c8081a8(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_0c875458(*(undefined4 *)(param_1 + 0x14),0x2ccab398);
    func_0x0c597290(*(undefined4 *)(param_1 + 0x14),5,0,0xffffffe8);
    if (*(int *)(param_1 + 0x18) != 0) {
      func_0x0c596cf0(*(int *)(param_1 + 0x18),1);
    }
    if (((*(int *)(param_1 + 0x10) != 0) &&
        ((int)(uint)(*(int *)(param_1 + 0x40) == 0) <= *(int *)(param_1 + 0x44))) &&
       (puVar4 = (undefined4 *)FUN_0ca52fa8(param_1 + 0x40), puVar4 != (undefined4 *)0x0)) {
      func_0x0c5973b8(*(undefined4 *)(param_1 + 0x10),0x2cbef4ac,puVar4[2],puVar4[1],*puVar4);
    }
  }
  else {
    if (*(int *)(param_1 + 0x20) == 1) {
      uVar7 = 0x2ccab3c4;
    }
    else {
      uVar7 = 0x2ccab398;
    }
    FUN_0c875458(*(undefined4 *)(param_1 + 0x14),uVar7);
    func_0x0c597290(*(undefined4 *)(param_1 + 0x14),6,0xfffffffc,0xffffffe8);
    if (*(int *)(param_1 + 0x18) != 0) {
      func_0x0c5964b8(*(int *)(param_1 + 0x18),1);
    }
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    return;
  }
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
    return;
  }
  sVar2 = *(short *)(iVar3 + 2);
  iVar8 = *(int *)(iVar3 + 4);
  iVar3 = norflash_calib_seq_pattern_valid_4();
  piVar5 = (int *)func_0x0c597308(0x20116f48);
  if (piVar5 != (int *)0x0) {
    if (iVar3 == 2) {
      do {
        while (((iVar3 = piVar5[1], iVar3 != 0 && (*piVar5 != 0)) &&
               (*(short *)(iVar3 + 2) == sVar2))) {
          if (iVar8 == *(int *)(iVar3 + 4)) {
            if (*(char *)((int)piVar5 + 0xd) != '\0') {
              bVar1 = *(byte *)(piVar5 + 3);
              if ((bVar1 & 2) == 0) {
                *(byte *)(piVar5 + 3) = bVar1 | 2;
                if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar3 + 0x28) != (code *)0x0)) {
                  (**(code **)(iVar3 + 0x28))(iVar3,*piVar5,piVar5[2]);
                }
                *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
              }
            }
            break;
          }
          piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
          if (piVar5 == (int *)0x0) {
            return;
          }
        }
        piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
      } while (piVar5 != (int *)0x0);
    }
    else {
      do {
        iVar3 = piVar5[1];
        if (((((iVar3 != 0) && (iVar6 = *piVar5, iVar6 != 0)) && (*(short *)(iVar3 + 2) == sVar2))
            && ((*(int *)(iVar3 + 4) == iVar8 && (*(char *)((int)piVar5 + 0xd) != '\0')))) &&
           (bVar1 = *(byte *)(piVar5 + 3), (bVar1 & 2) == 0)) {
          *(byte *)(piVar5 + 3) = bVar1 | 2;
          if ((bVar1 & 1) == 0) {
            FUN_0c8ac068(iVar6,1);
            pcVar9 = *(code **)(piVar5[1] + 0x28);
            if (pcVar9 == (code *)0x0) {
              FUN_0c8ac804(*piVar5);
            }
            else {
              (*pcVar9)(piVar5[1],*piVar5,piVar5[2],bVar1 & 1);
              FUN_0c8ac804(*piVar5);
            }
            FUN_0c8ac068(*piVar5,0);
          }
          else {
            if (*(code **)(iVar3 + 0x28) != (code *)0x0) {
              (**(code **)(iVar3 + 0x28))(iVar3,iVar6,piVar5[2]);
              iVar6 = *piVar5;
            }
            FUN_0c8ac804(iVar6);
          }
          *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
        }
        piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
      } while (piVar5 != (int *)0x0);
    }
  }
  return;
}


