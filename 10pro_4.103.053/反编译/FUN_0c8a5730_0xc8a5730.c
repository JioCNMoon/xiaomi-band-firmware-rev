// FUN_0c8a5730 @ 0xc8a5730  (thumb)

void FUN_0c8a5730(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  
  if ((param_2 == param_1) || (param_1 != 2)) {
    return;
  }
  piVar6 = piRam20116d04;
  if (piRam20116d04 != (int *)0x20116d04) {
    do {
      piVar1 = piVar6 + 6;
      piVar4 = (int *)*piVar1;
      piVar5 = (int *)*piVar4;
      if (piVar4 == piVar1) goto LAB_0c8a57d8;
      do {
        FUN_0c280a18(piVar4 + 2);
        piVar3 = (int *)piVar4[1];
        *(int **)(*piVar4 + 4) = piVar3;
        *piVar3 = *piVar4;
        *piVar4 = 0;
        piVar4[1] = 0;
        FUN_0c278508(piVar4 + 2,0xc8a4fd9);
        iVar2 = piVar6[5] + -1;
        if (((piVar6[5] != 0) && (piVar6[5] = iVar2, iVar2 < 1)) && (piVar6[8] != 0)) {
          iVar2 = norflash_calib_seq_pattern_valid_4();
          if ((iVar2 == 2) && (*(char *)((int)piVar6 + 0xf) != '\0')) {
            FUN_0c8daab8(0x2ccc3c64);
          }
          FUN_0c8d9c34(piVar6[8]);
        }
        bVar7 = piVar5 != piVar1;
        piVar4 = piVar5;
        piVar5 = (int *)*piVar5;
      } while (bVar7);
      iVar2 = piVar6[5];
      while (0 < iVar2) {
        do {
          iVar2 = iVar2 + -1;
          piVar6[5] = iVar2;
        } while (iVar2 != 0);
        if (piVar6[8] == 0) break;
        iVar2 = norflash_calib_seq_pattern_valid_4();
        if ((iVar2 == 2) && (*(char *)((int)piVar6 + 0xf) != '\0')) {
          FUN_0c8daab8(0x2ccc3c64);
        }
        FUN_0c8d9c34(piVar6[8]);
LAB_0c8a57d8:
        iVar2 = piVar6[5];
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x20116d04);
  }
  return;
}


