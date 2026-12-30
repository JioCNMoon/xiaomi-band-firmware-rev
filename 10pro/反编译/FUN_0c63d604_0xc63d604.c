// FUN_0c63d604 @ 0xc63d604  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c63d810) */

void FUN_0c63d604(void)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  uVar13 = FUN_0c142174();
  iVar4 = (int)((ulonglong)uVar13 >> 0x20);
  uVar3 = (uint)uVar13;
  iVar6 = iVar4 * 3 + (uint)CARRY4(uVar3,uVar3) + (uint)CARRY4(uVar3 * 2,uVar3);
  uVar5 = iVar4 + iVar6 + (iVar6 * 0x20 | uVar3 * 3 >> 0x1b) + (uint)CARRY4(uVar3 * 3,uVar3 * 0x60)
                  + (uint)CARRY4(uVar3 * 99,uVar3);
  lVar1 = (ulonglong)(uVar3 * 100) * 0x8d4fdf3b;
  uVar12 = (int)((ulonglong)lVar1 >> 0x20) + (uint)(0x72b020c4 < (uint)lVar1) + 0x83126e97;
  lVar2 = (ulonglong)uVar5 * 0x8d4fdf3b + (ulonglong)CONCAT14(uVar12 < 0x83126e97,uVar12);
  lVar1 = (ulonglong)(uVar3 * 100) * 0x83126e97;
  uVar12 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar3 = uVar12 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar5 * 0x83126e97 + (ulonglong)CONCAT14(uVar3 < uVar12,uVar3);
  uVar3 = (uint)lVar1;
  uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar12 = uVar3 >> 9 | uVar5 * 0x800000;
  uVar9 = uVar5 >> 9;
  if ((bRam20125730 == 0) && ((uint)(uVar3 < 0x32200) <= -uVar5)) {
    uRam20125728 = uVar12 - 400;
    uRam2012572c = (uVar9 - 1) + (uint)(399 < uVar12);
    FUN_0c130d20(6,0x2cc0edd0,0,uRam2012572c,uVar12,uVar9,uRam20125728,uRam2012572c,400,0);
    bRam20125730 = bRam20125730 + 1;
joined_r0x0c63d73e:
    if (1 < bRam20125730) {
      bRam20125722 = bRam20125722 + 1;
      goto LAB_0c63d748;
    }
    if (bRam20125722 < 6) {
      uRam20125728 = uVar12;
      uRam2012572c = uVar9;
      return;
    }
  }
  else {
    uVar8 = uVar12 - uRam20125728;
    uVar10 = (uVar9 - uRam2012572c) - (uint)(uVar12 < uRam20125728);
    uVar7 = uVar8 - 400;
    uVar11 = (uVar10 - 1) + (uint)(399 < uVar8);
    uVar3 = uVar12;
    uVar5 = uVar9;
    uVar14 = uRam20125728;
    iVar6 = uRam2012572c;
    uVar15 = uVar8;
    uVar16 = uVar10;
    FUN_0c130d20(6,0x2cc0edd0,bRam20125730,uVar7,uVar12,uVar9,uRam20125728,uRam2012572c,uVar8,uVar10
                );
    if (uVar11 == 0 && (0x640 < uVar7) <= uVar11) {
      bRam20125730 = bRam20125730 + 1;
      if (uVar7 == 0 && uVar10 == 0) goto joined_r0x0c63d73e;
    }
    else {
      if (uVar10 == 0 && (2000 < uVar8) <= uVar10) goto joined_r0x0c63d73e;
      bRam20125730 = 0;
      FUN_0c130d20(6,0x2cc0ee0c,0x641,0,uVar3,uVar5,uVar14,iVar6,uVar15,uVar16);
    }
LAB_0c63d748:
    if (bRam20125722 < 6) goto LAB_0c63d74c;
  }
  bRam20125722 = 0;
  bRam20125730 = 0;
  FUN_0c130d20(6,0x2cc0ee38);
LAB_0c63d74c:
  if (bRam20125730 < 10) {
    uRam20125728 = uVar12;
    uRam2012572c = uVar9;
    return;
  }
  iVar6 = 0;
  FUN_0c124180(0x2cc0ee70,0x2d6);
  software_interrupt(0x3b);
  *(short *)(iVar6 + 0x18) = (short)iVar6;
  *(short *)(iVar6 + 0x18) = (short)iVar6;
  coprocessor_loadlong(0xc,in_cr2,0x312);
  coprocessor_function(0xc,3,6,in_cr2,in_cr8,in_cr0);
  coprocessor_function(0xc,0,6,in_cr2,in_cr12,in_cr0);
  coprocessor_function(0xc,7,6,in_cr2,in_cr0,in_cr0);
  if (cRam201070a8 != '\0') {
    FUN_0c130d20(6,0x2cc0eec0,0x2cd492cc,0x12);
    func_0x0c4c8798(0);
    uRam20125864 = 0x12;
    FUN_0c14a59c(1,0x20125830,&UNK_0c6ff85d,0,100);
    func_0x0c4c8798(&UNK_0c6fd7c9);
    return;
  }
  return;
}


