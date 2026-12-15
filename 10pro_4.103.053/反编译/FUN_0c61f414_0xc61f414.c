// FUN_0c61f414 @ 0xc61f414  (thumb)

/* WARNING: Possible PIC construction at 0x0c8959ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c895a1c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8959f0) */
/* WARNING: Removing unreachable block (ram,0x0c895bb0) */
/* WARNING: Removing unreachable block (ram,0x0c8959f8) */
/* WARNING: Removing unreachable block (ram,0x0c895a20) */
/* WARNING: Removing unreachable block (ram,0x0c895b14) */

void FUN_0c61f414(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  iVar3 = func_0x0c597408();
  if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 4), iVar3 == 0)) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0xad) << 0x1f)) {
    func_0x0c596c78(2,0x2ccc21c8,0x5f0,0x2cdfaa50,0x2ccc2224);
    return;
  }
  iVar11 = *(int *)(iVar3 + 0x80);
  iVar4 = func_0x0c596478();
  if (iVar4 == 0) {
    if ((-1 < (int)((uint)*(byte *)(iVar3 + 0x95) << 0x1e)) || (*(int *)(iVar3 + 0x98) != 2))
    goto LAB_0c895af8;
  }
  else {
    iVar9 = 0;
    bVar2 = false;
    do {
      iVar5 = func_0x0c597210(iVar3,iVar9);
      iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
      iVar9 = iVar9 + 1;
      if (iVar6 != 0) {
        if (bVar2) goto LAB_0c8959a6;
        bVar2 = iVar11 == iVar5;
      }
    } while (iVar9 != iVar4);
    iVar5 = 0;
LAB_0c8959a6:
    if ((-1 < (int)((uint)*(byte *)(iVar3 + 0x95) << 0x1e)) || (*(int *)(iVar3 + 0x98) != 2)) {
LAB_0c8959ae:
      if (iVar5 == 0) goto LAB_0c895af8;
LAB_0c8959b4:
      func_0x0c595e18(iVar3);
      uVar10 = (uint)*(byte *)(iVar3 + 0x97);
      if (uVar10 != 0) {
        if (*(char *)(iVar3 + 0x94) != '\0') {
          *(byte *)(iVar3 + 0xad) = *(byte *)(iVar3 + 0xad) | 0x10;
          func_0x0c5960e0(iVar5,1);
          *(byte *)(iVar3 + 0xad) = *(byte *)(iVar3 + 0xad) & 0xef;
          return;
        }
        bVar1 = *(byte *)(iVar3 + 0x95);
        uVar10 = 0;
        if (((bVar1 & 2) == 0) && (uVar10 = bVar1 & 1, (bVar1 & 1) != 0)) {
          (*(code *)0x1c02d331)(iVar3,0xf);
          return;
        }
      }
      *(byte *)(iVar3 + 0xad) = *(byte *)(iVar3 + 0xad) | 0x10;
      func_0x0c5960e0(iVar5,1);
      *(byte *)(iVar3 + 0xad) = *(byte *)(iVar3 + 0xad) & 0xef | (byte)((uVar10 & 1) << 4);
      return;
    }
    if (iVar5 != 0) goto LAB_0c8959b4;
  }
  iVar4 = func_0x0c596478(iVar3);
  iVar11 = 0;
  do {
    if ((iVar11 == iVar4) || (iVar9 = func_0x0c597210(iVar3,iVar11), iVar9 == 0)) {
      iVar9 = 0;
      break;
    }
    iVar6 = func_0x0c596168(iVar9,0x2cdfad60);
    iVar11 = iVar11 + 1;
  } while (iVar6 == 0);
  iVar11 = *(int *)(iVar3 + 0x98);
  iVar4 = func_0x0c596478(iVar3);
  if (iVar4 != 0) {
    iVar6 = 0;
    iVar5 = 0;
    do {
      iVar8 = func_0x0c597210(iVar3,iVar6);
      if (iVar8 == 0) break;
      iVar7 = func_0x0c596168(iVar8,0x2cdfad60);
      if (iVar7 != 0) {
        if (iVar5 == iVar11 + -1) goto LAB_0c895aaa;
        iVar5 = iVar5 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != iVar4);
  }
  iVar8 = 0;
LAB_0c895aaa:
  FUN_0c88fd44(iVar9,iVar8);
  iVar11 = *(int *)(iVar3 + 0x80);
  iVar4 = func_0x0c596478(iVar3);
  if (iVar4 != 0) {
    iVar9 = 0;
    bVar2 = false;
    do {
      iVar5 = func_0x0c597210(iVar3,iVar9);
      iVar6 = func_0x0c596168(iVar5,0x2cdfad60);
      if (iVar6 != 0) {
        if (bVar2) goto LAB_0c8959ae;
        bVar2 = iVar11 == iVar5;
      }
      iVar9 = iVar9 + 1;
    } while (iVar4 != iVar9);
  }
LAB_0c895af8:
  FUN_0ca4ef40(3,0,0x2ccc235c,0x2ccbe4d8,0x2cdfaa34);
  return;
}


