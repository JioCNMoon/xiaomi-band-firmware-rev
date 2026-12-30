// FUN_0c542968 @ 0xc542968  (thumb)

undefined4 FUN_0c542968(undefined4 param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_0c13097c(param_1,0x2cc2b850);
  uVar2 = FUN_0c12bcd8();
  if (uVar2 < 0x11) {
    iVar3 = FUN_0c543448();
    iVar1 = (short)uVar2 * 0x20;
    uVar4 = *(undefined4 *)(iVar1 + 0x200d9f9c);
    uVar5 = *(undefined4 *)(iVar1 + 0x200d9fa0);
    uVar6 = *(undefined4 *)(iVar1 + 0x200d9fa4);
    *(undefined4 *)(iVar3 + 0x20c) = *(undefined4 *)(iVar1 + 0x200d9f98);
    *(undefined4 *)(iVar3 + 0x210) = uVar4;
    *(undefined4 *)(iVar3 + 0x214) = uVar5;
    *(undefined4 *)(iVar3 + 0x218) = uVar6;
    uVar4 = *(undefined4 *)(iVar1 + 0x200d9fac);
    uVar5 = *(undefined4 *)(iVar1 + 0x200d9fb0);
    uVar6 = *(undefined4 *)(iVar1 + 0x200d9fb4);
    *(undefined4 *)(iVar3 + 0x21c) = *(undefined4 *)(iVar1 + 0x200d9fa8);
    *(undefined4 *)(iVar3 + 0x220) = uVar4;
    *(undefined4 *)(iVar3 + 0x228) = uVar6;
    *(undefined4 *)(iVar3 + 0x224) = uVar5;
    FUN_0c13097c(0,0x2cc2b850);
    uVar2 = FUN_0c12bcd8();
    if (uVar2 < 5) {
      iVar3 = FUN_0c543448();
      iVar1 = (short)uVar2 * 0x20;
      uVar4 = *(undefined4 *)(iVar1 + 0x200d9efc);
      uVar5 = *(undefined4 *)(iVar1 + 0x200d9f00);
      uVar6 = *(undefined4 *)(iVar1 + 0x200d9f04);
      *(undefined4 *)(iVar3 + 0x22c) = *(undefined4 *)(iVar1 + 0x200d9ef8);
      *(undefined4 *)(iVar3 + 0x230) = uVar4;
      *(undefined4 *)(iVar3 + 0x234) = uVar5;
      *(undefined4 *)(iVar3 + 0x238) = uVar6;
      uVar4 = *(undefined4 *)(iVar1 + 0x200d9f0c);
      uVar5 = *(undefined4 *)(iVar1 + 0x200d9f10);
      uVar6 = *(undefined4 *)(iVar1 + 0x200d9f14);
      *(undefined4 *)(iVar3 + 0x23c) = *(undefined4 *)(iVar1 + 0x200d9f08);
      *(undefined4 *)(iVar3 + 0x240) = uVar4;
      *(undefined4 *)(iVar3 + 0x244) = uVar5;
      *(undefined4 *)(iVar3 + 0x248) = uVar6;
      return 1;
    }
  }
  return 0;
}


