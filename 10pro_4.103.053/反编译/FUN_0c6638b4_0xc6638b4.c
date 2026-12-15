// FUN_0c6638b4 @ 0xc6638b4  (thumb)

void FUN_0c6638b4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uStack_44;
  
  puVar1 = (undefined4 *)func_0x0c596910(0x28);
  puRam20106e90 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0x44) = puVar1;
    uVar2 = FUN_0c661228();
    *puVar1 = uVar2;
    puVar1 = puRam20106e90;
    puVar8 = (undefined4 *)*puRam20106e90;
    if (puVar8 == (undefined4 *)0x0) {
      func_0x0c596b38();
      puRam20106e90 = puVar8;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    else {
      puRam20106e90[7] = 0x6030604;
      puVar1[5] = param_3;
      puVar1[8] = 0x2cc597d0;
      puVar1[9] = 0x2cc597e4;
      if (param_3 < 4) {
        puVar1 = (undefined4 *)(*(code *)puVar8[0x14])(puVar8,0,param_2);
        if ((puVar1 == (undefined4 *)0x0) || (iVar3 = func_0x0c595db0(*puVar1), iVar3 == 0)) {
          uStack_44 = 1;
        }
        else {
          uStack_44 = (uint)*(byte *)(iVar3 + puRam20106e90[5] + 4);
        }
        puRam20106e90[6] = uStack_44;
        uVar2 = FUN_0c5f96d8(param_2,0x2ccef414,1,0,0);
        FUN_0c5f9860(uVar2,0xffffff);
        uVar4 = FUN_0c909348(0x20119f74);
        func_0x0c595d58(uVar2,uVar4,0);
        uVar4 = FUN_0ca41974(0x2cc59434);
        FUN_0c5f97ec(uVar2,uVar4);
        iVar3 = func_0x0c597298(uVar2);
        if (iVar3 == 0) {
          func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcbc38,0x2cbda5e4);
        }
        else {
          iVar3 = func_0x0c596478();
          func_0x0c5973a8(uVar2,iVar3 + -1);
        }
        uVar4 = FUN_0c8a1478(param_2);
        (**(code **)(iRam200eade4 + 0x70))(param_1,uVar4);
        func_0x0c596248(uVar4,0x148,0xdf);
        uVar5 = FUN_0c909348(0x20119f08);
        func_0x0c595d58(uVar4,uVar5,0);
        func_0x0c5966a0(uVar4,0x4788ff,0);
        FUN_0c8a1654(uVar4,3);
        FUN_0c8a18c4(uVar4,0);
        FUN_0c8a1688(uVar4,1,0x14);
        if (uStack_44 != 1) {
          FUN_0c8a18d4(uVar4,uStack_44 - 1);
        }
        func_0x0c597290(uVar4,2,0,0x6c);
        func_0x0c595e50(uVar4,0xc663851,0xd,0);
        uVar5 = func_0x0c5965a8(param_2);
        iVar3 = 0;
        func_0x0c5963e8(uVar5,0x2cc597f8);
        func_0x0c596ac8(uVar5,uVar4,2,0,0);
        uVar5 = func_0x0c5965a8(param_2);
        func_0x0c5963e8(uVar5,0x2cc59820);
        func_0x0c596ac8(uVar5,uVar4,5,0,0);
        uVar5 = func_0x0c597170(param_2);
        func_0x0c5964c0(uVar5,0x148);
        func_0x0c595b38(uVar5,2,0);
        uVar6 = FUN_0c909348(0x20119f44);
        func_0x0c595d58(uVar5,uVar6,0);
        func_0x0c5966a0(uVar5,0x4788ff,0);
        uVar6 = FUN_0ca41974(0x2cc5984c);
        func_0x0c595c20(uVar5,uVar6);
        func_0x0c597290(uVar5,2,0,0x3e);
        uVar6 = func_0x0c597170(param_2);
        func_0x0c5964c0(uVar6,0x148);
        func_0x0c595b38(uVar6,2,0);
        uVar7 = FUN_0c909348(0x20119f5c);
        func_0x0c595d58(uVar6,uVar7,0);
        func_0x0c5966a0(uVar6,0x999999,0);
        if (puRam20106e90 == (undefined4 *)0x0) {
          iVar3 = 0;
        }
        else if ((uint)puRam20106e90[5] < 4) {
          iVar3 = uStack_44 * *(byte *)((int)puRam20106e90 + puRam20106e90[5] + 0x1c);
        }
        uVar7 = FUN_0ca41990(puRam20106e90[8],puRam20106e90[9],iVar3);
        func_0x0c5973b8(uVar6,uVar7,iVar3);
        func_0x0c597290(uVar6,2,0,0x15e);
        uVar7 = FUN_0c8753e0(param_2);
        FUN_0c90cda8();
        func_0x0c596248(uVar7,0xa0,0x58);
        func_0x0c597238(uVar7,100,0);
        func_0x0c5964d0(uVar7,0x4788ff,0);
        func_0x0c596f60(uVar7,0xff,0);
        FUN_0c875458(uVar7,0x2cc59860);
        func_0x0c597290(uVar7,5,0,0xfffffffc);
        func_0x0c595e50(uVar7,0xc663c0d,7,0);
        puVar1 = puRam20106e90;
        puRam20106e90[2] = uVar2;
        puVar1[3] = uVar6;
        puVar1[1] = uVar4;
        puVar1[4] = uVar5;
      }
    }
  }
  return;
}


