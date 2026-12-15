// panel_register_3 @ 0xc84f3d4  (thumb)

void panel_register_3(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_38;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca3f5c,0x2ccbb310,0x2cdefd1c);
    return;
  }
  iRam20116534 = FUN_0c84db44();
  if (iRam20116534 != 0) {
    uStack_38 = CONCAT13(uStack_38._3_1_,0x220000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x2224);
    func_0x0c5964d0(param_2,uStack_38,0);
    func_0x0c596f60(param_2,0xff,0);
    func_0x0c597288(param_2,0);
    func_0x0c5964d0(param_2,0xffffff,0);
    func_0x0c596f60(param_2,0);
    func_0x0c596cf0(param_2,2);
    func_0x0c595e50(param_2,0xc84da0d,7,0);
    FUN_0c84dbe0(param_2);
    iVar5 = 0x137;
    puVar6 = (undefined4 *)0x20116510;
    do {
      uVar2 = func_0x0c5965a8(param_2);
      puVar6[1] = uVar2;
      func_0x0c596248(uVar2,0x30,0x24);
      func_0x0c597290(uVar2,1,0x76,iVar5);
      func_0x0c5963e8(uVar2,0x2ccbc438);
      uVar3 = func_0x0c597170(param_2);
      *puVar6 = uVar3;
      func_0x0c596248(uVar3,0x60,0x24);
      func_0x0c596ac8(uVar3,uVar2,0x11,0,0);
      FUN_0c909364(uVar3,0x2011a0a0,0xcc,0);
      func_0x0c5966a0(uVar3,0xffffff,0);
      func_0x0c595b38(uVar3,1,0);
      uVar4 = func_0x0c597170(param_2);
      puVar6[2] = uVar4;
      func_0x0c596248(uVar4,0x94,0x24);
      func_0x0c596ac8(uVar4,uVar2,0x14,0,0);
      FUN_0c909364(uVar4,0x2011a0a0,0xcc,0);
      func_0x0c5966a0(uVar4,0xffffff,0);
      func_0x0c595b38(uVar4,3,0);
      func_0x0c595c20(uVar3,0x2cbd9654);
      func_0x0c595c20(uVar4,0x2ccbb604);
      iVar1 = iRam20116534;
      iVar5 = iVar5 + 0x30;
      puVar6 = puVar6 + 3;
    } while (iVar5 != 0x1c7);
    *(int *)(param_2 + 0x18) = iRam20116534;
    *(int *)(param_1 + 0x48) = iVar1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccbc4e0,0x2ccbb310,0x2cdefd1c);
  return;
}


