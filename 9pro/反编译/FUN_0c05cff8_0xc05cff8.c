//  @ 0xc05cff8  (thumb)

undefined4 FUN_0c05cff8(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  
  uVar12 = 0;
  iVar11 = 0x55;
  *(undefined4 *)(iRam200b6750 + 0x44) = 0;
  do {
    iVar2 = (**(code **)(iRam200b6750 + 0x88))(uVar12 & 0xff,0x80);
    if (iVar2 < 0) {
      func_0x0c06b0e8(3,0x2c5dfcb2,0x2c5e2e6d);
      return 0xffffffff;
    }
    iVar2 = *(int *)(iRam200b6750 + 0x40);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c5dfcce,0x2c5e2e36);
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      if (uVar12 == 0xfe) {
        uVar6 = 0x6c;
      }
      else {
        uVar6 = 0x80;
      }
      uVar9 = 0;
      do {
        uVar13 = FUN_0c05c500(iVar2 + uVar9,uVar6);
        uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
        uVar9 = uVar9 + 4 & 0xffff;
        iVar3 = iVar3 + (int)uVar13;
      } while (uVar9 < uVar6);
    }
    iVar11 = iVar11 + iVar3;
    if (uVar12 == 0xfe) {
      iVar3 = FUN_0c05c500(iVar2 + 0x6c);
      if (iVar3 != iVar11) {
        uVar7 = 0x2c5dfcea;
LAB_0c05d06a:
        func_0x0c06b0e8(3,uVar7,0x2c5e2e6d,iVar11,iVar3);
        return 0xffffffff;
      }
      iVar8 = iVar2 + 0x68;
      iVar3 = FUN_0c05c500(iVar8);
      iVar10 = iVar2 + 100;
      iVar4 = FUN_0c05c500(iVar10);
      iVar5 = FUN_0c05c500(iVar2 + 0x60);
      iVar11 = FUN_0c05c500(iVar2 + 0x5c);
      iVar11 = iVar3 + iVar4 + iVar5 + iVar11;
      uVar13 = FUN_0c05c500(iVar2 + 0x7c);
      iVar2 = iRam200b6750;
      iVar3 = (int)uVar13;
      if (iVar3 != iVar11) {
        uVar7 = 0x2c5dfd1a;
        goto LAB_0c05d06a;
      }
      *(undefined1 *)(iRam200b6750 + 0x38) = 1;
      uVar7 = FUN_0c05c500((int)((ulonglong)uVar13 >> 0x20));
      *(undefined4 *)(iVar2 + 0x44) = uVar7;
      uVar6 = FUN_0c05c500(iVar10);
      *(uint *)(iVar2 + 0x50) = uVar6 >> 0x10;
      uVar7 = FUN_0c05c500(iVar8);
      *(undefined4 *)(iVar2 + 0x48) = uVar7;
      uVar1 = FUN_0c05c500(iVar10);
      *(uint *)(iVar2 + 0x4c) = (uint)uVar1;
    }
    uVar12 = uVar12 + 1;
    if (uVar12 == 0xff) {
      func_0x0c06b0e8(7,0x2c5dfd4a,0x2c5e2e6d,*(undefined1 *)(iRam200b6750 + 0x38));
      func_0x0c06b0e8(7,0x2c5dfd65,0x2c5e2e6d,*(undefined4 *)(iRam200b6750 + 0x44));
      func_0x0c06b0e8(7,0x2c5dfd88,0x2c5e2e6d,*(undefined4 *)(iRam200b6750 + 0x48));
      func_0x0c06b0e8(7,0x2c5dfdaa,0x2c5e2e6d,*(undefined4 *)(iRam200b6750 + 0x4c));
      func_0x0c06b0e8(7,0x2c5dfdcf,0x2c5e2e6d,*(undefined4 *)(iRam200b6750 + 0x50));
      return 0;
    }
  } while( true );
}


