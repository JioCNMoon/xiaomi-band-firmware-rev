// panel_register @ 0xc84f85d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_register(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_40;
  
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c84fb68,_DAT_0c84fb64,_DAT_0c84fb60);
    return;
  }
  iVar3 = func_0x0c84db44();
  piVar2 = _DAT_0c84fb70;
  *_DAT_0c84fb70 = iVar3;
  if (iVar3 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c84fb6c,_DAT_0c84fb64,_DAT_0c84fb60);
    return;
  }
  uStack_40 = CONCAT13(uStack_40._3_1_,0x220000);
  uStack_40 = CONCAT22(uStack_40._2_2_,0x2224);
  func_0x0c5964d0(param_2,uStack_40,0);
  func_0x0c596f60(param_2,0xff,0);
  func_0x0c597288(param_2,0);
  func_0x0c5964d0(param_2,0xffffff,0);
  func_0x0c596f60(param_2,0);
  func_0x0c596cf0(param_2,2);
  func_0x0c84dbe0(param_2);
  uVar4 = func_0x0c597170(param_2);
  puVar1 = _DAT_0c84fb3c;
  *_DAT_0c84fb3c = uVar4;
  func_0x0c596248(uVar4,0x84,0x20);
  func_0x0c597290(*puVar1,1,0x1c,0x12f);
  func_0x0c909364(*puVar1,_DAT_0c84fb40,0xcc,0);
  func_0x0c5966a0(*puVar1,0xffffff,0);
  func_0x0c595b38(*puVar1,2,0);
  func_0x0c5973b8(*puVar1,_DAT_0c84fb48,_DAT_0c84fb44);
  uVar4 = func_0x0c597170(param_2);
  puVar1[1] = uVar4;
  func_0x0c5964c0(uVar4,0x84);
  func_0x0c596ac8(puVar1[1],*puVar1,0xe,0,0);
  func_0x0c909364(puVar1[1],_DAT_0c84fb4c,0xff,0);
  func_0x0c5966a0(puVar1[1],0xffffff,0);
  func_0x0c595b38(puVar1[1],2,0);
  func_0x0c595c20(puVar1[1],_DAT_0c84fb50);
  uVar4 = func_0x0c597170(param_2);
  puVar1[2] = uVar4;
  func_0x0c596248(uVar4,0x84,0x20);
  func_0x0c597290(puVar1[2],1,0xb0,0x12f);
  func_0x0c909364(puVar1[2],_DAT_0c84fb40,0xcc,0);
  func_0x0c5966a0(puVar1[2],0xffffff,0);
  func_0x0c595b38(puVar1[2],2,0);
  func_0x0c5973b8(puVar1[2],_DAT_0c84fb48,_DAT_0c84fb54);
  uVar4 = func_0x0c597170(param_2);
  puVar1[3] = uVar4;
  func_0x0c5964c0(uVar4,0x84);
  func_0x0c596ac8(puVar1[3],puVar1[2],0xe,0,0);
  func_0x0c909364(puVar1[3],_DAT_0c84fb4c,0xff,0);
  func_0x0c5966a0(puVar1[3],0xffffff,0);
  func_0x0c595b38(puVar1[3],2,0);
  func_0x0c595c20(puVar1[3],_DAT_0c84fb50);
  uVar4 = func_0x0c5965a8(param_2);
  puVar1[4] = uVar4;
  func_0x0c596248(uVar4,0x20);
  func_0x0c5963e8(puVar1[4],_DAT_0c84fb58);
  func_0x0c597290(puVar1[4],1,0x4e,0x180);
  uVar4 = func_0x0c597170(param_2);
  puVar1[5] = uVar4;
  func_0x0c5964c0(uVar4,0x84);
  func_0x0c596ac8(puVar1[5],puVar1[4],0xe,0,0);
  func_0x0c909364(puVar1[5],_DAT_0c84fb4c,0xff,0);
  func_0x0c5966a0(puVar1[5],0xffffff,0);
  func_0x0c595b38(puVar1[5],2,0);
  func_0x0c595c20(puVar1[5],_DAT_0c84fb50);
  uVar4 = func_0x0c5965a8(param_2);
  puVar1[6] = uVar4;
  func_0x0c596248(uVar4,0x20);
  func_0x0c5963e8(puVar1[6],_DAT_0c84fb5c);
  func_0x0c597290(puVar1[6],1,0xe2,0x180);
  uVar4 = func_0x0c597170(param_2);
  puVar1[7] = uVar4;
  func_0x0c5964c0(uVar4,0x84);
  func_0x0c596ac8(puVar1[7],puVar1[6],0xe,0,0);
  func_0x0c909364(puVar1[7],_DAT_0c84fb4c,0xff,0);
  func_0x0c5966a0(puVar1[7],0xffffff,0);
  func_0x0c595b38(puVar1[7],2,0);
  func_0x0c595c20(puVar1[7],_DAT_0c84fb50);
  iVar3 = *piVar2;
  *(int *)(param_2 + 0x18) = iVar3;
  *(int *)(param_1 + 0x48) = iVar3;
  return;
}


