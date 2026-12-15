// panel_register_5 @ 0xc84fcc4  (thumb)

void panel_register_5(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca3f5c,0x2ccbb310,0x2cdefe34);
    return;
  }
  iRam20116568 = FUN_0c84db44();
  if (iRam20116568 != 0) {
    puRam20116564 = (undefined4 *)func_0x0c596910(0x24);
    if (puRam20116564 != (undefined4 *)0x0) {
      uVar2 = func_0x0c5965a8(param_2);
      *puRam20116564 = uVar2;
      func_0x0c597290(uVar2,9,0);
      func_0x0c5963e8(uVar2,0x2ccb6570);
      func_0x0c597238(uVar2,0x30,0);
      uVar2 = func_0x0c5965a8(param_2);
      puRam20116564[1] = uVar2;
      func_0x0c597290(uVar2,2,0,8);
      func_0x0c5963e8(uVar2,0x2ccbc724);
      uVar2 = func_0x0c597170(param_2);
      puRam20116564[2] = uVar2;
      FUN_0c909364(uVar2,0x20119f5c,0xff,0);
      func_0x0c595b38(uVar2,2,0);
      func_0x0c5966a0(uVar2,0xffffff,0);
      func_0x0c5964c0(uVar2,0x148);
      func_0x0c597290(uVar2,2,0,0x4c);
      uVar3 = FUN_0ca41974(0x2ccbc6c8);
      func_0x0c595c20(uVar2,uVar3);
      uVar2 = func_0x0c597170(param_2);
      puRam20116564[3] = uVar2;
      FUN_0c909364(uVar2,0x2011a124,0xcc,0);
      func_0x0c595b38(uVar2,2,0);
      func_0x0c5966a0(uVar2,0xffffff,0);
      func_0x0c5964c0(uVar2,0x148);
      func_0x0c596ca0(uVar2,0);
      func_0x0c595c20(uVar2,0x2cbd9654);
      func_0x0c597290(uVar2,2,0,0xa1);
      uVar2 = func_0x0c5965a8(param_2);
      puRam20116564[4] = uVar2;
      func_0x0c597290(uVar2,2,0,0x108);
      func_0x0c5963e8(uVar2,0x2ccbc754);
      uVar2 = func_0x0c5965a8(param_2);
      puRam20116564[5] = uVar2;
      func_0x0c5963e8(uVar2,0x2ccbc780);
      func_0x0c596cf0(uVar2,1);
      uVar2 = func_0x0c5965a8(param_2);
      puRam20116564[6] = uVar2;
      func_0x0c5963e8(uVar2,0x2ccb8890);
      func_0x0c596cf0(uVar2,1);
      uVar2 = func_0x0c597170(param_2);
      puRam20116564[7] = uVar2;
      func_0x0c597700(uVar2,0);
      FUN_0c909364(uVar2,0x2011a0a0,0xe5,0);
      func_0x0c595b38(uVar2,2,0);
      func_0x0c5966a0(uVar2,0xffffff,0);
      func_0x0c597290(uVar2,1,0x3a,0x18e);
      func_0x0c595c20(uVar2,0x2ccbb6a0);
      uVar2 = func_0x0c597170(param_2);
      puRam20116564[8] = uVar2;
      func_0x0c597700(uVar2,0);
      FUN_0c909364(uVar2,0x2011a0a0,0xe5,0);
      func_0x0c595b38(uVar2,2,0);
      func_0x0c5966a0(uVar2,0xffffff,0);
      func_0x0c597290(uVar2,3,0xffffffc6,0x18e);
      func_0x0c595c20(uVar2,0x2ccbb6a0);
      iVar1 = iRam20116568;
      *(int *)(param_2 + 0x18) = iRam20116568;
      *(int *)(param_1 + 0x48) = iVar1;
      iVar4 = *(int *)(iVar1 + 0x418);
      if (iVar4 != 0) {
        *(undefined1 *)(iVar1 + 0x414) = 1;
        (**(code **)(iVar4 + 100))(iVar4,0xc84fb9d,param_2);
        *(undefined1 *)(iRam20116568 + 0x414) = 0;
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccbc708,0x2ccbb310,0x2cdefe34);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccbc4e0,0x2ccbb310,0x2cdefe34);
  return;
}


