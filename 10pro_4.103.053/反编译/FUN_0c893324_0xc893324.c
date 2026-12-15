// FUN_0c893324 @ 0xc893324  (thumb)

/* WARNING: Possible PIC construction at 0x0c8933bc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8933c0) */

void FUN_0c893324(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char cVar11;
  char cVar12;
  
  if (*(int *)(param_1 + 0x80) == 0) {
    FUN_0ca4ef40(3,0,0x2ccc1b7c,0x2ccbe4d8,0x2cdfacec);
  }
  else {
    iVar3 = func_0x0c596de8();
    iVar4 = func_0x0c596fa0(param_1);
    iVar5 = func_0x0c596de8(*(undefined4 *)(param_1 + 0x80));
    iVar6 = func_0x0c596fa0(*(undefined4 *)(param_1 + 0x80));
    cVar12 = *(char *)(param_1 + 0x94);
    cVar11 = cVar12;
    if (cVar12 == '\0') {
      iVar4 = *(int *)(*(int *)(param_1 + 0x80) + 0x1c) - *(int *)(param_1 + 0x1c);
      iVar3 = iVar3 - iVar5 >> 1;
      if (iVar4 - iVar3 < 0) {
        uVar10 = 1;
        cVar11 = '\x01';
      }
      else {
        if (iVar4 == iVar3) goto LAB_0c893382;
        uVar10 = 2;
        cVar12 = '\x01';
      }
    }
    else {
      if (cVar12 != '\x01') goto LAB_0c893382;
      iVar5 = *(int *)(*(int *)(param_1 + 0x80) + 0x20) - *(int *)(param_1 + 0x20);
      iVar3 = iVar4 - iVar6 >> 1;
      if (iVar5 - iVar3 < 0) {
        uVar10 = 4;
      }
      else {
        if (iVar5 == iVar3) goto LAB_0c893382;
        uVar10 = 8;
        cVar12 = '\0';
        cVar11 = '\0';
      }
    }
    iVar3 = FUN_0c88fdfc(param_1,uVar10);
    if (0x3fff < iVar3) {
      cVar2 = func_0x0c596100(param_1,0,0x27);
      if (cVar2 != '\x01') {
        cVar12 = cVar11;
      }
      if (cVar12 == '\0') {
        iVar4 = *(int *)(param_1 + 0x80);
        iVar3 = func_0x0c596478(param_1);
        if (iVar3 != 0) {
          iVar5 = 0;
          iVar6 = 0;
          do {
            iVar7 = func_0x0c597210(param_1,iVar5);
            iVar8 = func_0x0c596168(iVar7,0x2cdfad60);
            iVar9 = iVar6;
            if ((iVar8 != 0) && (iVar9 = iVar7, iVar4 == iVar7)) goto joined_r0x0c89353e;
            iVar5 = iVar5 + 1;
            iVar6 = iVar9;
          } while (iVar3 != iVar5);
        }
      }
      else {
        iVar4 = *(int *)(param_1 + 0x80);
        iVar3 = func_0x0c596478(param_1);
        if (iVar3 != 0) {
          iVar5 = 0;
          bVar1 = false;
          do {
            iVar6 = func_0x0c597210(param_1,iVar5);
            iVar9 = func_0x0c596168(iVar6,0x2cdfad60);
            if (iVar9 != 0) {
              if (bVar1) goto joined_r0x0c89353e;
              bVar1 = iVar4 == iVar6;
            }
            iVar5 = iVar5 + 1;
          } while (iVar3 != iVar5);
        }
      }
    }
  }
  goto LAB_0c893382;
joined_r0x0c89353e:
  if (iVar6 != 0) goto LAB_0c893394;
LAB_0c893382:
  iVar3 = *(int *)(*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x84) * 4);
  if (((iVar3 == 0) || (iVar6 = *(int *)(iVar3 + 0x30), iVar6 == 0)) &&
     (iVar6 = *(int *)(param_1 + 0x80), iVar6 == 0)) {
    return;
  }
LAB_0c893394:
  func_0x0c595e18(param_1);
  if (*(char *)(param_1 + 0x97) == '\0') {
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x10;
    func_0x0c5960e0(iVar6,1);
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xef;
    return;
  }
  if (((*(char *)(param_1 + 0x94) == '\0') && ((*(byte *)(param_1 + 0x95) & 2) == 0)) &&
     ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1f) < 0)) {
    (*(code *)0x1c02d331)(param_1,0xf);
    return;
  }
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 0x10;
  func_0x0c5960e0(iVar6,1);
  *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xef;
  return;
}


