// FUN_0c895670 @ 0xc895670  (thumb)

/* WARNING: Possible PIC construction at 0x0c895704: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c895734: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c895708) */
/* WARNING: Removing unreachable block (ram,0x0c8958be) */
/* WARNING: Removing unreachable block (ram,0x0c895710) */
/* WARNING: Removing unreachable block (ram,0x0c895738) */

void FUN_0c895670(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
    func_0x0c596c78(2,0x2ccc21c8,0x5cc,0x2cdfaa88,0x2ccc2224);
    return;
  }
  iVar9 = *(int *)(param_1 + 0x80);
  iVar2 = func_0x0c596478();
  if (iVar2 == 0) {
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) || (*(int *)(param_1 + 0x98) != 2))
    goto LAB_0c895806;
LAB_0c895748:
    iVar2 = func_0x0c596478(param_1);
    iVar9 = 0;
    do {
      if ((iVar2 == iVar9) || (iVar8 = func_0x0c597210(param_1,iVar9), iVar8 == 0)) {
        iVar8 = 0;
        break;
      }
      iVar5 = func_0x0c596168(iVar8,0x2cdfad60);
      iVar9 = iVar9 + 1;
    } while (iVar5 == 0);
    iVar9 = *(int *)(param_1 + 0x98);
    iVar2 = func_0x0c596478(param_1);
    if (iVar2 != 0) {
      iVar5 = 0;
      iVar7 = 0;
      do {
        iVar3 = func_0x0c597210(param_1,iVar5);
        if (iVar3 == 0) break;
        iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
        if (iVar4 != 0) {
          if (iVar9 + -1 == iVar7) goto LAB_0c8957c4;
          iVar7 = iVar7 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar2);
    }
    iVar3 = 0;
LAB_0c8957c4:
    FUN_0c88fd44(iVar3,iVar8);
    iVar9 = *(int *)(param_1 + 0x80);
    iVar2 = func_0x0c596478(param_1);
    if (iVar2 != 0) {
      iVar5 = 0;
      iVar8 = 0;
      do {
        iVar3 = func_0x0c597210(param_1,iVar5);
        iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
        iVar7 = iVar8;
        if ((iVar4 != 0) && (iVar7 = iVar3, iVar9 == iVar3)) goto LAB_0c8956c8;
        iVar5 = iVar5 + 1;
        iVar8 = iVar7;
      } while (iVar2 != iVar5);
    }
LAB_0c895806:
    FUN_0ca4ef40(3,0,0x2ccc2340,0x2ccbe4d8,0x2cdfaa6c);
    return;
  }
  iVar5 = 0;
  iVar8 = 0;
  do {
    iVar3 = func_0x0c597210(param_1,iVar5);
    iVar4 = func_0x0c596168(iVar3,0x2cdfad60);
    iVar5 = iVar5 + 1;
    iVar7 = iVar8;
    if ((iVar4 != 0) && (iVar7 = iVar3, iVar9 == iVar3)) goto LAB_0c8956c0;
    iVar8 = iVar7;
  } while (iVar2 != iVar5);
  iVar8 = 0;
LAB_0c8956c0:
  if (((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) && (*(int *)(param_1 + 0x98) == 2)) {
    if (iVar8 == 0) goto LAB_0c895748;
  }
  else {
LAB_0c8956c8:
    if (iVar8 == 0) goto LAB_0c895806;
  }
  func_0x0c595e18(param_1);
  uVar6 = (uint)*(byte *)(param_1 + 0x97);
  if (uVar6 != 0) {
    if (*(char *)(param_1 + 0x94) != '\0') {
      if (param_2 != 0) {
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x10;
        func_0x0c5960e0(iVar8,param_2);
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xef;
        return;
      }
      goto LAB_0c895822;
    }
    bVar1 = *(byte *)(param_1 + 0x95);
    uVar6 = 0;
    if (((bVar1 & 2) == 0) && (uVar6 = bVar1 & 1, (bVar1 & 1) != 0)) {
      (*(code *)0x1c02d331)(param_1,0xf);
      return;
    }
  }
  if (param_2 != 0) {
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x10;
    func_0x0c5960e0(iVar8,param_2);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xef | (byte)((uVar6 & 1) << 4);
    return;
  }
LAB_0c895822:
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
  func_0x0c5960e0(iVar8,param_2);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7 | (byte)((param_2 & 1) << 3);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x20;
  func_0x0c596a48(param_1,9,0);
  func_0x0c596a48(param_1,0xd,0);
  FUN_0c895534(param_1);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xdf;
  return;
}


