// __cdc__ @ 0xc65169b  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c651216) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdc__(void)

{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int unaff_r9;
  
  uVar3 = func_0x0c64eae0(*(undefined2 *)(unaff_r7 + 0x80));
  uVar1 = *(undefined1 *)(unaff_r7 + 0x82);
  *(undefined2 *)(unaff_r9 + 7) = uVar3;
  *(undefined1 *)(unaff_r9 + 9) = uVar1;
  uVar3 = func_0x0c64eae0(*(undefined2 *)(unaff_r7 + 0x84));
  *(undefined2 *)(unaff_r9 + 10) = uVar3;
  uVar3 = func_0x0c64eae0(*(undefined2 *)(unaff_r7 + 0x86));
  sVar2 = *(short *)(unaff_r7 + 0x86);
  *(undefined2 *)(unaff_r9 + 0xc) = uVar3;
  if (sVar2 == 0) {
    *(short *)(unaff_r9 + 4) = *(short *)(unaff_r9 + 4) + 7;
  }
  else {
    func_0x0c595e30(unaff_r7 + 0xe6,*(undefined4 *)(unaff_r7 + 0x88));
    *(short *)(unaff_r9 + 4) = *(short *)(unaff_r9 + 4) + *(short *)(unaff_r7 + 0x86) + 7;
  }
  func_0x0ca4ef40(6,0,_LAB_0c65144c,_LAB_0c651448);
  sVar2 = *(short *)(unaff_r9 + 4);
  if ((ushort)(sVar2 + 6U) < 0x208) {
    *(undefined1 *)(unaff_r9 + 6) = 1;
    uVar3 = func_0x0c64eae0(sVar2 + 3);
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
      puVar7 = *(undefined4 **)(unaff_r4 + 8);
      *puVar7 = uVar4;
      puVar7[1] = uVar6;
      uVar3 = *(undefined2 *)(unaff_r5 + 2);
      *(undefined1 *)((int)puVar7 + 10) = 1;
      *(undefined2 *)(puVar7 + 2) = uVar3;
      if ((sVar2 == -6) || (iVar5 = func_0x0c65109c(), 0 < iVar5)) {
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


