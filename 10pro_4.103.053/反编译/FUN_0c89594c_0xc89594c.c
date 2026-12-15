// FUN_0c89594c @ 0xc89594c  (thumb)

/* WARNING: Possible PIC construction at 0x0c8959ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c895a1c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8959f0) */
/* WARNING: Removing unreachable block (ram,0x0c895bb0) */
/* WARNING: Removing unreachable block (ram,0x0c8959f8) */
/* WARNING: Removing unreachable block (ram,0x0c895a20) */

void FUN_0c89594c(int param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
    func_0x0c596c78(2,0x2ccc21c8,0x5f0,0x2cdfaa50,0x2ccc2224);
    return;
  }
  iVar10 = *(int *)(param_1 + 0x80);
  iVar3 = func_0x0c596478();
  if (iVar3 == 0) {
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) || (*(int *)(param_1 + 0x98) != 2))
    goto LAB_0c895af8;
LAB_0c895a2e:
    iVar3 = func_0x0c596478(param_1);
    iVar10 = 0;
    do {
      if ((iVar10 == iVar3) || (iVar8 = func_0x0c597210(param_1,iVar10), iVar8 == 0)) {
        iVar8 = 0;
        break;
      }
      iVar5 = func_0x0c596168(iVar8,0x2cdfad60);
      iVar10 = iVar10 + 1;
    } while (iVar5 == 0);
    iVar10 = *(int *)(param_1 + 0x98);
    iVar3 = func_0x0c596478(param_1);
    if (iVar3 != 0) {
      iVar5 = 0;
      iVar4 = 0;
      do {
        iVar7 = func_0x0c597210(param_1,iVar5);
        if (iVar7 == 0) break;
        iVar6 = func_0x0c596168(iVar7,0x2cdfad60);
        if (iVar6 != 0) {
          if (iVar4 == iVar10 + -1) goto LAB_0c895aaa;
          iVar4 = iVar4 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar3);
    }
    iVar7 = 0;
LAB_0c895aaa:
    FUN_0c88fd44(iVar8,iVar7);
    iVar10 = *(int *)(param_1 + 0x80);
    iVar3 = func_0x0c596478(param_1);
    if (iVar3 != 0) {
      iVar8 = 0;
      bVar2 = false;
      do {
        iVar4 = func_0x0c597210(param_1,iVar8);
        iVar5 = func_0x0c596168(iVar4,0x2cdfad60);
        if (iVar5 != 0) {
          if (bVar2) goto LAB_0c8959ae;
          bVar2 = iVar10 == iVar4;
        }
        iVar8 = iVar8 + 1;
      } while (iVar3 != iVar8);
    }
LAB_0c895af8:
    FUN_0ca4ef40(3,0,0x2ccc235c,0x2ccbe4d8,0x2cdfaa34);
    return;
  }
  iVar8 = 0;
  bVar2 = false;
  do {
    iVar4 = func_0x0c597210(param_1,iVar8);
    iVar5 = func_0x0c596168(iVar4,0x2cdfad60);
    iVar8 = iVar8 + 1;
    if (iVar5 != 0) {
      if (bVar2) goto LAB_0c8959a6;
      bVar2 = iVar10 == iVar4;
    }
  } while (iVar8 != iVar3);
  iVar4 = 0;
LAB_0c8959a6:
  if (((int)((uint)*(byte *)(param_1 + 0x95) << 0x1e) < 0) && (*(int *)(param_1 + 0x98) == 2)) {
    if (iVar4 == 0) goto LAB_0c895a2e;
  }
  else {
LAB_0c8959ae:
    if (iVar4 == 0) goto LAB_0c895af8;
  }
  func_0x0c595e18(param_1);
  uVar9 = (uint)*(byte *)(param_1 + 0x97);
  if (uVar9 != 0) {
    if (*(char *)(param_1 + 0x94) != '\0') {
      if (param_2 != 0) {
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x10;
        func_0x0c5960e0(iVar4,param_2);
        *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xef;
        return;
      }
      goto LAB_0c895b14;
    }
    bVar1 = *(byte *)(param_1 + 0x95);
    uVar9 = 0;
    if (((bVar1 & 2) == 0) && (uVar9 = bVar1 & 1, (bVar1 & 1) != 0)) {
      (*(code *)0x1c02d331)(param_1,0xf);
      return;
    }
  }
  if (param_2 != 0) {
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x10;
    func_0x0c5960e0(iVar4,param_2);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xef | (byte)((uVar9 & 1) << 4);
    return;
  }
LAB_0c895b14:
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
  func_0x0c5960e0(iVar4,param_2);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7 | (byte)((param_2 & 1) << 3);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x20;
  func_0x0c596a48(param_1,9,0);
  func_0x0c596a48(param_1,0xd,0);
  FUN_0c895534(param_1);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xdf;
  return;
}


