// FUN_0c808354 @ 0xc808354  (thumb)

void FUN_0c808354(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  
  iVar7 = *(int *)(param_1 + 0xc);
  if ((iVar7 == 0) || (iVar4 = func_0x0c596428(param_2), iVar4 < 0)) {
    return;
  }
  *(int *)(iVar7 + 0x20) = iVar4;
  FUN_0ca4ef40(6,0,0x2ccab3f0,0x2ccaadec,0x2cdeaa30,iVar4);
  if (*(char *)(iVar7 + 0x24) == '\0') {
    if (iVar7 == 0) {
      return;
    }
    if (*(int *)(iVar7 + 0x20) == 0) {
      FUN_0c875458(*(undefined4 *)(iVar7 + 0x14),0x2ccab398);
      func_0x0c597290(*(undefined4 *)(iVar7 + 0x14),5,0,0xffffffe8);
      if (*(int *)(iVar7 + 0x18) != 0) {
        func_0x0c596cf0(*(int *)(iVar7 + 0x18),1);
      }
      if (((*(int *)(iVar7 + 0x10) != 0) &&
          ((int)(uint)(*(int *)(iVar7 + 0x40) == 0) <= *(int *)(iVar7 + 0x44))) &&
         (puVar3 = (undefined4 *)FUN_0ca52fa8(iVar7 + 0x40), puVar3 != (undefined4 *)0x0)) {
        func_0x0c5973b8(*(undefined4 *)(iVar7 + 0x10),0x2cbef4ac,puVar3[2],puVar3[1],*puVar3);
      }
    }
    else {
      if (*(int *)(iVar7 + 0x20) == 1) {
        uVar6 = 0x2ccab3c4;
      }
      else {
        uVar6 = 0x2ccab398;
      }
      FUN_0c875458(*(undefined4 *)(iVar7 + 0x14),uVar6);
      func_0x0c597290(*(undefined4 *)(iVar7 + 0x14),6,0xfffffffc,0xffffffe8);
      if (*(int *)(iVar7 + 0x18) != 0) {
        func_0x0c5964b8(*(int *)(iVar7 + 0x18),1);
      }
    }
    iVar7 = *(int *)(iVar7 + 4);
    if (iVar7 == 0) {
      return;
    }
    goto FUN_0c8abdb0;
  }
  if (iVar7 == 0) {
    return;
  }
  piVar8 = (int *)(iVar7 + 0x24);
  if (*(int *)(iVar7 + 0x20) == 0) {
    do {
      piVar8 = piVar8 + 1;
      if (*piVar8 != 0) {
        func_0x0c5964b8(*piVar8,1);
      }
    } while (piVar8 != (int *)(iVar7 + 0x3c));
    if (*(int *)(iVar7 + 0x10) != 0) {
      func_0x0c596cf0(*(int *)(iVar7 + 0x10),1);
    }
    if (*(int *)(iVar7 + 0x14) != 0) {
      func_0x0c596cf0(*(int *)(iVar7 + 0x14),1);
    }
    if (*(int *)(iVar7 + 0x18) == 0) goto LAB_0c8082e8;
    func_0x0c596cf0(*(int *)(iVar7 + 0x18),1);
    iVar7 = *(int *)(iVar7 + 4);
  }
  else {
    do {
      piVar8 = piVar8 + 1;
      if (*piVar8 != 0) {
        func_0x0c596cf0(*piVar8,1);
      }
    } while (piVar8 != (int *)(iVar7 + 0x3c));
    if (*(int *)(iVar7 + 0x10) != 0) {
      func_0x0c5964b8(*(int *)(iVar7 + 0x10),1);
    }
    if (*(int *)(iVar7 + 0x14) != 0) {
      func_0x0c5964b8(*(int *)(iVar7 + 0x14),1);
    }
    if (*(int *)(iVar7 + 0x18) != 0) {
      func_0x0c5964b8(*(int *)(iVar7 + 0x18),1);
    }
    if (*(int *)(iVar7 + 0x20) == 1) {
      uVar6 = 0x2ccab3c4;
    }
    else {
      uVar6 = 0x2ccab398;
    }
    FUN_0c875458(*(undefined4 *)(iVar7 + 0x14),uVar6);
    func_0x0c597290(*(undefined4 *)(iVar7 + 0x14),6,0xfffffffc,0xffffffe8);
LAB_0c8082e8:
    iVar7 = *(int *)(iVar7 + 4);
  }
  if (iVar7 == 0) {
    return;
  }
FUN_0c8abdb0:
  if (iVar7 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
    return;
  }
  sVar2 = *(short *)(iVar7 + 2);
  iVar4 = *(int *)(iVar7 + 4);
  iVar7 = norflash_calib_seq_pattern_valid_4();
  piVar8 = (int *)func_0x0c597308(0x20116f48);
  if (piVar8 != (int *)0x0) {
    if (iVar7 == 2) {
      do {
        while (((iVar7 = piVar8[1], iVar7 == 0 || (*piVar8 == 0)) ||
               (*(short *)(iVar7 + 2) != sVar2))) {
LAB_0c8ac1aa:
          piVar8 = (int *)func_0x0c597628(0x20116f48,piVar8);
          if (piVar8 == (int *)0x0) {
            return;
          }
        }
        if (iVar4 == *(int *)(iVar7 + 4)) {
          if (*(char *)((int)piVar8 + 0xd) != '\0') {
            bVar1 = *(byte *)(piVar8 + 3);
            if ((bVar1 & 2) == 0) {
              *(byte *)(piVar8 + 3) = bVar1 | 2;
              if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar7 + 0x28) != (code *)0x0)) {
                (**(code **)(iVar7 + 0x28))(iVar7,*piVar8,piVar8[2]);
              }
              *(byte *)(piVar8 + 3) = *(byte *)(piVar8 + 3) & 0xfd;
            }
          }
          goto LAB_0c8ac1aa;
        }
        piVar8 = (int *)func_0x0c597628(0x20116f48,piVar8);
        if (piVar8 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    do {
      iVar7 = piVar8[1];
      if (((((iVar7 != 0) && (iVar5 = *piVar8, iVar5 != 0)) && (*(short *)(iVar7 + 2) == sVar2)) &&
          ((*(int *)(iVar7 + 4) == iVar4 && (*(char *)((int)piVar8 + 0xd) != '\0')))) &&
         (bVar1 = *(byte *)(piVar8 + 3), (bVar1 & 2) == 0)) {
        *(byte *)(piVar8 + 3) = bVar1 | 2;
        if ((bVar1 & 1) == 0) {
          FUN_0c8ac068(iVar5,1);
          pcVar9 = *(code **)(piVar8[1] + 0x28);
          if (pcVar9 == (code *)0x0) {
            FUN_0c8ac804(*piVar8);
          }
          else {
            (*pcVar9)(piVar8[1],*piVar8,piVar8[2],bVar1 & 1);
            FUN_0c8ac804(*piVar8);
          }
          FUN_0c8ac068(*piVar8,0);
        }
        else {
          if (*(code **)(iVar7 + 0x28) != (code *)0x0) {
            (**(code **)(iVar7 + 0x28))(iVar7,iVar5,piVar8[2]);
            iVar5 = *piVar8;
          }
          FUN_0c8ac804(iVar5);
        }
        *(byte *)(piVar8 + 3) = *(byte *)(piVar8 + 3) & 0xfd;
      }
      piVar8 = (int *)func_0x0c597628(0x20116f48,piVar8);
    } while (piVar8 != (int *)0x0);
  }
  return;
}


