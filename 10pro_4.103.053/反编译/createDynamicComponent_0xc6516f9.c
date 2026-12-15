// createDynamicComponent @ 0xc6516f9  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c651216) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 createDynamicComponent(void)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  uint uVar9;
  int unaff_r9;
  int iVar10;
  undefined8 uVar11;
  
  uVar4 = func_0x0c64eae0(*(undefined2 *)(unaff_r7 + 0x80));
  *(undefined2 *)(unaff_r9 + 7) = uVar4;
  uVar11 = func_0x0c64eb40(*(undefined4 *)(unaff_r7 + 0x88),*(undefined4 *)(unaff_r7 + 0x8c));
  *(undefined8 *)(unaff_r7 + 0xe1) = uVar11;
  *(undefined4 *)(unaff_r7 + 0xe9) = *(undefined4 *)(unaff_r7 + 0x90);
  *(undefined4 *)(unaff_r7 + 0xed) = *(undefined4 *)(unaff_r7 + 0x94);
  *(undefined4 *)(unaff_r7 + 0xf1) = *(undefined4 *)(unaff_r7 + 0x98);
  *(undefined4 *)(unaff_r7 + 0xf5) = *(undefined4 *)(unaff_r7 + 0x9c);
  *(undefined4 *)(unaff_r7 + 0xf9) = *(undefined4 *)(unaff_r7 + 0xa0);
  *(undefined4 *)(unaff_r7 + 0x101) = *(undefined4 *)(unaff_r7 + 0xa8);
  *(undefined4 *)(unaff_r7 + 0xfd) = *(undefined4 *)(unaff_r7 + 0xa4);
  *(undefined4 *)(unaff_r7 + 0x105) = *(undefined4 *)(unaff_r7 + 0xac);
  uVar4 = func_0x0c64eae0(*(undefined2 *)(unaff_r7 + 0xb0));
  sVar2 = *(short *)(unaff_r7 + 0xb0);
  *(undefined2 *)(unaff_r9 + 0x31) = uVar4;
  if (sVar2 == 0) {
    uVar9 = 0x2e;
    uVar8 = 0x2c;
  }
  else {
    func_0x0c595e30(unaff_r7 + 0x10b,*(undefined4 *)(unaff_r7 + 0xb4));
    uVar9 = (uint)(ushort)(*(short *)(unaff_r7 + 0xb0) + 0x2e);
    uVar8 = (uint)(ushort)(*(short *)(unaff_r7 + 0xb0) + 0x2c);
  }
  uVar4 = func_0x0c64eae0(*(undefined2 *)(unaff_r7 + 0xb8));
  sVar2 = *(short *)(unaff_r7 + 0xb8);
  iVar10 = unaff_r7 + 0xdf;
  *(undefined2 *)(iVar10 + uVar8) = uVar4;
  if (sVar2 != 0) {
    func_0x0c595e30(iVar10 + uVar9,*(undefined4 *)(unaff_r7 + 0xbc));
    uVar9 = *(ushort *)(unaff_r7 + 0xb8) + uVar9 & 0xffff;
  }
  uVar4 = func_0x0c64eae0(*(undefined2 *)(unaff_r7 + 0xc0));
  sVar2 = *(short *)(unaff_r7 + 0xc0);
  *(undefined2 *)(iVar10 + uVar9) = uVar4;
  uVar8 = uVar9 + 2 & 0xffff;
  if (sVar2 != 0) {
    func_0x0c595e30(iVar10 + uVar8,*(undefined4 *)(unaff_r7 + 0xc4));
    uVar8 = *(ushort *)(unaff_r7 + 0xc0) + uVar8 & 0xffff;
  }
  uVar1 = *(undefined1 *)(unaff_r7 + 0xc9);
  *(undefined1 *)(iVar10 + uVar8) = *(undefined1 *)(unaff_r7 + 200);
  *(undefined1 *)(iVar10 + (uVar8 + 1 & 0xffff)) = uVar1;
  uVar4 = func_0x0c64eae0(*(undefined2 *)(unaff_r7 + 0xca));
  sVar2 = *(short *)(unaff_r7 + 0xca);
  *(undefined2 *)(iVar10 + (uVar8 + 2 & 0xffff)) = uVar4;
  uVar8 = uVar8 + 4 & 0xffff;
  if (sVar2 != 0) {
    func_0x0c595e30(iVar10 + uVar8,*(undefined4 *)(unaff_r7 + 0xcc));
    uVar8 = *(ushort *)(unaff_r7 + 0xca) + uVar8 & 0xffff;
  }
  uVar4 = func_0x0c64eae0(*(undefined2 *)(unaff_r7 + 0xd0));
  sVar2 = *(short *)(unaff_r7 + 0xd0);
  *(undefined2 *)(iVar10 + uVar8) = uVar4;
  sVar3 = (short)(uVar8 + 2);
  if (sVar2 == 0) {
    *(short *)(unaff_r9 + 4) = sVar3 + *(short *)(unaff_r9 + 4);
  }
  else {
    func_0x0c595e30(iVar10 + (uVar8 + 2 & 0xffff),*(undefined4 *)(unaff_r7 + 0xd4));
    *(short *)(unaff_r9 + 4) = *(short *)(unaff_r7 + 0xd0) + *(short *)(unaff_r9 + 4) + sVar3;
  }
  func_0x0ca4ef40(6,0,_LAB_0c65144c,_LAB_0c651448);
  sVar2 = *(short *)(unaff_r9 + 4);
  if ((ushort)(sVar2 + 6U) < 0x208) {
    *(undefined1 *)(unaff_r9 + 6) = 1;
    uVar4 = func_0x0c64eae0(sVar2 + 3);
    *(undefined2 *)(unaff_r9 + 1) = uVar4;
    uVar4 = func_0x0c64eae0(*(undefined2 *)(unaff_r9 + 4));
    *(undefined2 *)(unaff_r9 + 4) = uVar4;
    if (unaff_r4 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c651a94,_DAT_0c651a90);
    }
    else {
      uVar6 = unaff_r5[1];
      uVar5 = *unaff_r5;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
      *(undefined2 *)(unaff_r7 + 0x24) = *(undefined2 *)(unaff_r5 + 2);
      puVar7 = *(undefined4 **)(unaff_r4 + 8);
      *puVar7 = uVar5;
      puVar7[1] = uVar6;
      uVar4 = *(undefined2 *)(unaff_r5 + 2);
      *(undefined1 *)((int)puVar7 + 10) = 1;
      *(undefined2 *)(puVar7 + 2) = uVar4;
      if ((sVar2 == -6) || (iVar10 = func_0x0c65109c(), 0 < iVar10)) {
        uVar5 = (**(code **)(unaff_r4 + 0xc))();
        return uVar5;
      }
      func_0x0ca4ef40(3,0,_DAT_0c651a98,_DAT_0c651a90);
    }
    uVar5 = 0xffffffff;
  }
  else {
    func_0x0ca4ef40(3,0,_DAT_0c651974,_DAT_0c651970);
    uVar5 = 2;
  }
  return uVar5;
}


