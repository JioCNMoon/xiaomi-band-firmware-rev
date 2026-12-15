// FUN_0c7b5b80 @ 0xc7b5b80  (thumb)

undefined4 FUN_0c7b5b80(undefined4 param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  int iVar9;
  bool bVar10;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  uint uStack_24;
  
  uVar1 = FUN_0c76ba24(2);
  uVar3 = FUN_0c76ba24(0xb);
  uVar3 = uVar3 & 0xff;
  bVar10 = uVar3 != 0;
  if (bVar10) {
    uVar3 = uVar3 - 1;
  }
  if (bVar10) {
    uVar3 = uVar3 & 0xffff;
  }
  uStack_34 = 0;
  FUN_0c76e0cc(uVar1,&uStack_34);
  iVar4 = FUN_0c77eb38(&uStack_34);
  if ((iVar4 == 0) || (*(byte *)(iVar4 + 8) <= uVar3)) {
    FUN_0ca4ef40(3,0,0x2cc8ccbc,0x2cc93848,0x2cde4ed8,uVar1);
  }
  else {
    uStack_2c = 0;
    iStack_28 = 0;
    uStack_30 = 0;
    uStack_24 = 0;
    iVar5 = FUN_0c773b54(*(undefined1 *)(iVar4 + uVar3 * 0xc + 0xc),&uStack_30);
    if (iStack_28 != 0) {
      func_0x0c596b38(iStack_28);
    }
    if (iVar5 != 0) {
      uVar3 = uStack_24 & 0xffff;
      iVar5 = FUN_0c5f480c();
      if (iVar5 == 0) {
        iVar5 = 200;
      }
      uVar2 = FUN_0c76ba24(0x11);
      uVar6 = (uint)uVar2;
      if (uVar6 == 0) {
        uVar6 = 0x3c;
      }
      iVar9 = uVar3 * (iVar5 - uVar6) + 0x32;
      uVar3 = uStack_24 >> 0x10;
      iVar5 = FUN_0c5f480c(uVar6,extraout_r1,iVar9 * 0x51eb851f);
      if (iVar5 == 0) {
        iVar5 = 200;
      }
      uVar2 = FUN_0c76ba24(0x11);
      uVar7 = (uint)uVar2;
      if (uVar7 == 0) {
        uVar7 = 0x3c;
      }
      uVar3 = uVar7 + (int)(uVar3 * (iVar5 - uVar7) + 0x32) / 100 & 0xffff;
      uVar8 = FUN_0ca41990(0x2cc9bad0,0x2cc9bac0,uVar3);
      func_0x0c5973b8(param_1,uVar8,uVar6 + iVar9 / 100 & 0xffff,uVar3);
    }
  }
  FUN_0c77ea48(iVar4);
  return 0;
}


