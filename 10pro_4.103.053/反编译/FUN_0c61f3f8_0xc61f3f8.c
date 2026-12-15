// FUN_0c61f3f8 @ 0xc61f3f8  (thumb)

/* WARNING: Possible PIC construction at 0x0c895704: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c895734: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c895708) */
/* WARNING: Removing unreachable block (ram,0x0c8958be) */
/* WARNING: Removing unreachable block (ram,0x0c895710) */
/* WARNING: Removing unreachable block (ram,0x0c895738) */
/* WARNING: Removing unreachable block (ram,0x0c895822) */

void FUN_0c61f3f8(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar2 = func_0x0c597408();
  if ((iVar2 == 0) || (iVar2 = *(int *)(iVar2 + 4), iVar2 == 0)) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0xad) << 0x1f)) {
    func_0x0c596c78(2,0x2ccc21c8,0x5cc,0x2cdfaa88,0x2ccc2224);
    return;
  }
  iVar10 = *(int *)(iVar2 + 0x80);
  iVar3 = func_0x0c596478();
  if (iVar3 == 0) {
    if ((-1 < (int)((uint)*(byte *)(iVar2 + 0x95) << 0x1e)) || (*(int *)(iVar2 + 0x98) != 2))
    goto LAB_0c895806;
  }
  else {
    iVar6 = 0;
    iVar9 = 0;
    do {
      iVar4 = func_0x0c597210(iVar2,iVar6);
      iVar5 = func_0x0c596168(iVar4,0x2cdfad60);
      iVar6 = iVar6 + 1;
      iVar8 = iVar9;
      if ((iVar5 != 0) && (iVar8 = iVar4, iVar10 == iVar4)) goto LAB_0c8956c0;
      iVar9 = iVar8;
    } while (iVar3 != iVar6);
    iVar9 = 0;
LAB_0c8956c0:
    if ((-1 < (int)((uint)*(byte *)(iVar2 + 0x95) << 0x1e)) || (*(int *)(iVar2 + 0x98) != 2)) {
LAB_0c8956c8:
      if (iVar9 == 0) goto LAB_0c895806;
LAB_0c8956d0:
      func_0x0c595e18(iVar2);
      uVar7 = (uint)*(byte *)(iVar2 + 0x97);
      if (uVar7 != 0) {
        if (*(char *)(iVar2 + 0x94) != '\0') {
          *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) | 0x10;
          func_0x0c5960e0(iVar9,1);
          *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) & 0xef;
          return;
        }
        bVar1 = *(byte *)(iVar2 + 0x95);
        uVar7 = 0;
        if (((bVar1 & 2) == 0) && (uVar7 = bVar1 & 1, (bVar1 & 1) != 0)) {
          (*(code *)0x1c02d331)(iVar2,0xf);
          return;
        }
      }
      *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) | 0x10;
      func_0x0c5960e0(iVar9,1);
      *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) & 0xef | (byte)((uVar7 & 1) << 4);
      return;
    }
    if (iVar9 != 0) goto LAB_0c8956d0;
  }
  iVar3 = func_0x0c596478(iVar2);
  iVar10 = 0;
  do {
    if ((iVar3 == iVar10) || (iVar9 = func_0x0c597210(iVar2,iVar10), iVar9 == 0)) {
      iVar9 = 0;
      break;
    }
    iVar6 = func_0x0c596168(iVar9,0x2cdfad60);
    iVar10 = iVar10 + 1;
  } while (iVar6 == 0);
  iVar10 = *(int *)(iVar2 + 0x98);
  iVar3 = func_0x0c596478(iVar2);
  if (iVar3 != 0) {
    iVar6 = 0;
    iVar8 = 0;
    do {
      iVar4 = func_0x0c597210(iVar2,iVar6);
      if (iVar4 == 0) break;
      iVar5 = func_0x0c596168(iVar4,0x2cdfad60);
      if (iVar5 != 0) {
        if (iVar10 + -1 == iVar8) goto LAB_0c8957c4;
        iVar8 = iVar8 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != iVar3);
  }
  iVar4 = 0;
LAB_0c8957c4:
  FUN_0c88fd44(iVar4,iVar9);
  iVar10 = *(int *)(iVar2 + 0x80);
  iVar3 = func_0x0c596478(iVar2);
  if (iVar3 != 0) {
    iVar6 = 0;
    iVar9 = 0;
    do {
      iVar4 = func_0x0c597210(iVar2,iVar6);
      iVar5 = func_0x0c596168(iVar4,0x2cdfad60);
      iVar8 = iVar9;
      if ((iVar5 != 0) && (iVar8 = iVar4, iVar10 == iVar4)) goto LAB_0c8956c8;
      iVar6 = iVar6 + 1;
      iVar9 = iVar8;
    } while (iVar3 != iVar6);
  }
LAB_0c895806:
  FUN_0ca4ef40(3,0,0x2ccc2340,0x2ccbe4d8,0x2cdfaa6c);
  return;
}


