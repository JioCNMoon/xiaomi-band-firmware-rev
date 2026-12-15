// FUN_0c8083a8 @ 0xc8083a8  (thumb)

void FUN_0c8083a8(void)

{
  byte bVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 in_r3;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  
  piVar5 = (int *)func_0x0c597408();
  if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) {
    return;
  }
  FUN_0c807bc8();
  (**(code **)(*piVar5 + 0x18))();
  piVar5[8] = 0;
  if ((char)piVar5[9] == '\0') {
    if (piVar5 == (int *)0x0) {
      return;
    }
    if (piVar5[8] == 0) {
      FUN_0c875458(piVar5[5],0x2ccab398,0,in_r3);
      func_0x0c597290(piVar5[5],5,0,0xffffffe8);
      if (piVar5[6] != 0) {
        func_0x0c596cf0(piVar5[6],1);
      }
      if (((piVar5[4] != 0) && ((int)(uint)(piVar5[0x10] == 0) <= piVar5[0x11])) &&
         (puVar3 = (undefined4 *)FUN_0ca52fa8(piVar5 + 0x10), puVar3 != (undefined4 *)0x0)) {
        func_0x0c5973b8(piVar5[4],0x2cbef4ac,puVar3[2],puVar3[1],*puVar3);
      }
    }
    else {
      if (piVar5[8] == 1) {
        uVar7 = 0x2ccab3c4;
      }
      else {
        uVar7 = 0x2ccab398;
      }
      FUN_0c875458(piVar5[5],uVar7,0,in_r3);
      func_0x0c597290(piVar5[5],6,0xfffffffc,0xffffffe8);
      if (piVar5[6] != 0) {
        func_0x0c5964b8(piVar5[6],1);
      }
    }
    iVar4 = piVar5[1];
    if (iVar4 == 0) {
      return;
    }
    goto FUN_0c8abdb0;
  }
  if (piVar5 == (int *)0x0) {
    return;
  }
  piVar8 = piVar5 + 9;
  if (piVar5[8] == 0) {
    do {
      piVar8 = piVar8 + 1;
      if (*piVar8 != 0) {
        func_0x0c5964b8(*piVar8,1);
      }
    } while (piVar8 != piVar5 + 0xf);
    if (piVar5[4] != 0) {
      func_0x0c596cf0(piVar5[4],1);
    }
    if (piVar5[5] != 0) {
      func_0x0c596cf0(piVar5[5],1);
    }
    if (piVar5[6] == 0) goto LAB_0c8082e8;
    func_0x0c596cf0(piVar5[6],1);
    iVar4 = piVar5[1];
  }
  else {
    do {
      piVar8 = piVar8 + 1;
      if (*piVar8 != 0) {
        func_0x0c596cf0(*piVar8,1);
      }
    } while (piVar8 != piVar5 + 0xf);
    if (piVar5[4] != 0) {
      func_0x0c5964b8(piVar5[4],1);
    }
    if (piVar5[5] != 0) {
      func_0x0c5964b8(piVar5[5],1);
    }
    if (piVar5[6] != 0) {
      func_0x0c5964b8(piVar5[6],1);
    }
    if (piVar5[8] == 1) {
      uVar7 = 0x2ccab3c4;
    }
    else {
      uVar7 = 0x2ccab398;
    }
    FUN_0c875458(piVar5[5],uVar7);
    func_0x0c597290(piVar5[5],6,0xfffffffc,0xffffffe8);
LAB_0c8082e8:
    iVar4 = piVar5[1];
  }
  if (iVar4 == 0) {
    return;
  }
FUN_0c8abdb0:
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc532c,0x2ccc51d4,0x2cdfbd14);
    return;
  }
  sVar2 = *(short *)(iVar4 + 2);
  iVar9 = *(int *)(iVar4 + 4);
  iVar4 = norflash_calib_seq_pattern_valid_4();
  piVar5 = (int *)func_0x0c597308(0x20116f48);
  if (piVar5 != (int *)0x0) {
    if (iVar4 == 2) {
      do {
        while (((iVar4 = piVar5[1], iVar4 == 0 || (*piVar5 == 0)) ||
               (*(short *)(iVar4 + 2) != sVar2))) {
LAB_0c8ac1aa:
          piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
          if (piVar5 == (int *)0x0) {
            return;
          }
        }
        if (iVar9 == *(int *)(iVar4 + 4)) {
          if (*(char *)((int)piVar5 + 0xd) != '\0') {
            bVar1 = *(byte *)(piVar5 + 3);
            if ((bVar1 & 2) == 0) {
              *(byte *)(piVar5 + 3) = bVar1 | 2;
              if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar4 + 0x28) != (code *)0x0)) {
                (**(code **)(iVar4 + 0x28))(iVar4,*piVar5,piVar5[2]);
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
      iVar4 = piVar5[1];
      if (((((iVar4 != 0) && (iVar6 = *piVar5, iVar6 != 0)) && (*(short *)(iVar4 + 2) == sVar2)) &&
          ((*(int *)(iVar4 + 4) == iVar9 && (*(char *)((int)piVar5 + 0xd) != '\0')))) &&
         (bVar1 = *(byte *)(piVar5 + 3), (bVar1 & 2) == 0)) {
        *(byte *)(piVar5 + 3) = bVar1 | 2;
        if ((bVar1 & 1) == 0) {
          FUN_0c8ac068(iVar6,1);
          pcVar10 = *(code **)(piVar5[1] + 0x28);
          if (pcVar10 == (code *)0x0) {
            FUN_0c8ac804(*piVar5);
          }
          else {
            (*pcVar10)(piVar5[1],*piVar5,piVar5[2],bVar1 & 1);
            FUN_0c8ac804(*piVar5);
          }
          FUN_0c8ac068(*piVar5,0);
        }
        else {
          if (*(code **)(iVar4 + 0x28) != (code *)0x0) {
            (**(code **)(iVar4 + 0x28))(iVar4,iVar6,piVar5[2]);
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


