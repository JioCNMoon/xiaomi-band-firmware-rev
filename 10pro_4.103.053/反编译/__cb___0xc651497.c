// __cb__ @ 0xc651497  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c651216) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cb__(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  uint uVar8;
  int unaff_r9;
  undefined4 *puVar9;
  
  puVar9 = (undefined4 *)(unaff_r7 + 0xdf);
  *puVar9 = *(undefined4 *)(unaff_r7 + 0x80);
  *(undefined4 *)(unaff_r7 + 0xe3) = *(undefined4 *)(unaff_r7 + 0x84);
  uVar3 = func_0x0c64eae0(*(undefined2 *)(unaff_r7 + 0x88),*(undefined4 *)(unaff_r7 + 0x84),param_3,
                          unaff_r7 + 0x88);
  sVar1 = *(short *)(unaff_r7 + 0x88);
  *(undefined2 *)(unaff_r9 + 0xf) = uVar3;
  if (sVar1 == 0) {
    uVar8 = 0xc;
    uVar7 = 10;
  }
  else {
    func_0x0c595e30(unaff_r7 + 0xe9,*(undefined4 *)(unaff_r7 + 0x8c));
    uVar8 = (uint)(ushort)(*(short *)(unaff_r7 + 0x88) + 0xc);
    uVar7 = (uint)(ushort)(*(short *)(unaff_r7 + 0x88) + 10);
  }
  uVar3 = func_0x0c64eae0(*(undefined2 *)(unaff_r7 + 0x90));
  sVar1 = *(short *)(unaff_r7 + 0x90);
  *(undefined2 *)((int)puVar9 + uVar7) = uVar3;
  if (sVar1 != 0) {
    func_0x0c595e30((int)puVar9 + uVar8,*(undefined4 *)(unaff_r7 + 0x94));
    uVar8 = *(ushort *)(unaff_r7 + 0x90) + uVar8 & 0xffff;
  }
  uVar3 = func_0x0c64eae0(*(undefined2 *)(unaff_r7 + 0x98));
  sVar1 = *(short *)(unaff_r7 + 0x98);
  *(undefined2 *)((int)puVar9 + uVar8) = uVar3;
  sVar2 = (short)(uVar8 + 2);
  if (sVar1 == 0) {
    *(short *)(unaff_r9 + 4) = sVar2 + *(short *)(unaff_r9 + 4);
  }
  else {
    func_0x0c595e30((int)puVar9 + (uVar8 + 2 & 0xffff),*(undefined4 *)(unaff_r7 + 0x9c));
    *(short *)(unaff_r9 + 4) = *(short *)(unaff_r9 + 4) + *(short *)(unaff_r7 + 0x98) + sVar2;
  }
  func_0x0ca4ef40(6,0,_LAB_0c65144c,_LAB_0c651448);
  sVar1 = *(short *)(unaff_r9 + 4);
  if ((ushort)(sVar1 + 6U) < 0x208) {
    *(undefined1 *)(unaff_r9 + 6) = 1;
    uVar3 = func_0x0c64eae0(sVar1 + 3);
    *(undefined2 *)(unaff_r9 + 1) = uVar3;
    uVar3 = func_0x0c64eae0(*(undefined2 *)(unaff_r9 + 4));
    *(undefined2 *)(unaff_r9 + 4) = uVar3;
    if (unaff_r4 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c651a94,_DAT_0c651a90);
    }
    else {
      uVar6 = unaff_r5[1];
      uVar4 = *unaff_r5;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
      *(undefined2 *)(unaff_r7 + 0x24) = *(undefined2 *)(unaff_r5 + 2);
      puVar9 = *(undefined4 **)(unaff_r4 + 8);
      *puVar9 = uVar4;
      puVar9[1] = uVar6;
      uVar3 = *(undefined2 *)(unaff_r5 + 2);
      *(undefined1 *)((int)puVar9 + 10) = 1;
      *(undefined2 *)(puVar9 + 2) = uVar3;
      if ((sVar1 == -6) || (iVar5 = func_0x0c65109c(), 0 < iVar5)) {
        uVar4 = (**(code **)(unaff_r4 + 0xc))();
        return uVar4;
      }
      func_0x0ca4ef40(3,0,_DAT_0c651a98,_DAT_0c651a90);
    }
    uVar4 = 0xffffffff;
  }
  else {
    func_0x0ca4ef40(3,0,_DAT_0c651974,_DAT_0c651970);
    uVar4 = 2;
  }
  return uVar4;
}


