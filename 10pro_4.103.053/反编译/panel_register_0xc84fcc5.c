// panel_register @ 0xc84fcc5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_register(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c84ffa0,_DAT_0c84ff9c,_DAT_0c84ff98);
    return;
  }
  iVar3 = func_0x0c84db44();
  piVar2 = _DAT_0c84ffac;
  *_DAT_0c84ffac = iVar3;
  if (iVar3 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c84ffa4,_DAT_0c84ff9c,_DAT_0c84ff98);
    return;
  }
  iVar3 = func_0x0c596910(0x24);
  piVar1 = _DAT_0c84ff64;
  *_DAT_0c84ff64 = iVar3;
  if (iVar3 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c84ffa8,_DAT_0c84ff9c,_DAT_0c84ff98);
    return;
  }
  uVar4 = func_0x0c5965a8(param_2);
  *(undefined4 *)*piVar1 = uVar4;
  func_0x0c597290(uVar4,9,0);
  func_0x0c5963e8(uVar4,_DAT_0c84ff68);
  func_0x0c597238(uVar4,0x30,0);
  uVar4 = func_0x0c5965a8(param_2);
  *(undefined4 *)(*piVar1 + 4) = uVar4;
  func_0x0c597290(uVar4,2,0,8);
  func_0x0c5963e8(uVar4,_DAT_0c84ff6c);
  uVar4 = func_0x0c597170(param_2);
  *(undefined4 *)(*piVar1 + 8) = uVar4;
  func_0x0c909364(uVar4,_DAT_0c84ff70,0xff,0);
  func_0x0c595b38(uVar4,2,0);
  func_0x0c5966a0(uVar4,0xffffff,0);
  func_0x0c5964c0(uVar4,0x148);
  func_0x0c597290(uVar4,2,0,0x4c);
  uVar5 = func_0x0ca41974(_DAT_0c84ff74);
  func_0x0c595c20(uVar4,uVar5);
  uVar4 = func_0x0c597170(param_2);
  *(undefined4 *)(*piVar1 + 0xc) = uVar4;
  func_0x0c909364(uVar4,_DAT_0c84ff78,0xcc,0);
  func_0x0c595b38(uVar4,2,0);
  func_0x0c5966a0(uVar4,0xffffff,0);
  func_0x0c5964c0(uVar4,0x148);
  func_0x0c596ca0(uVar4,0);
  func_0x0c595c20(uVar4,_DAT_0c84ff7c);
  func_0x0c597290(uVar4,2,0,0xa1);
  uVar4 = func_0x0c5965a8(param_2);
  *(undefined4 *)(*piVar1 + 0x10) = uVar4;
  func_0x0c597290(uVar4,2,0,0x108);
  func_0x0c5963e8(uVar4,_DAT_0c84ff80);
  uVar5 = func_0x0c5965a8(param_2);
  uVar4 = _DAT_0c84ff84;
  *(undefined4 *)(*piVar1 + 0x14) = uVar5;
  func_0x0c5963e8(uVar5,uVar4);
  func_0x0c596cf0(uVar5,1);
  uVar5 = func_0x0c5965a8(param_2);
  uVar4 = _DAT_0c84ff88;
  *(undefined4 *)(*piVar1 + 0x18) = uVar5;
  func_0x0c5963e8(uVar5,uVar4);
  func_0x0c596cf0(uVar5,1);
  uVar4 = func_0x0c597170(param_2);
  *(undefined4 *)(*piVar1 + 0x1c) = uVar4;
  func_0x0c597700(uVar4,0);
  func_0x0c909364(uVar4,_DAT_0c84ff8c,0xe5,0);
  func_0x0c595b38(uVar4,2,0);
  func_0x0c5966a0(uVar4,0xffffff,0);
  func_0x0c597290(uVar4,1,0x3a,0x18e);
  func_0x0c595c20(uVar4,_DAT_0c84ff90);
  uVar4 = func_0x0c597170(param_2);
  *(undefined4 *)(*piVar1 + 0x20) = uVar4;
  func_0x0c597700(uVar4,0);
  func_0x0c909364(uVar4,_DAT_0c84ff8c,0xe5,0);
  func_0x0c595b38(uVar4,2,0);
  func_0x0c5966a0(uVar4,0xffffff,0);
  func_0x0c597290(uVar4,3,0xffffffc6,0x18e);
  func_0x0c595c20(uVar4,_DAT_0c84ff90);
  iVar6 = *piVar2;
  *(int *)(param_2 + 0x18) = iVar6;
  *(int *)(param_1 + 0x48) = iVar6;
  iVar3 = *(int *)(iVar6 + 0x418);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar6 + 0x414) = 1;
    (**(code **)(iVar3 + 100))(iVar3,_DAT_0c84ff94,param_2);
    *(undefined1 *)(*piVar2 + 0x414) = 0;
  }
  return;
}


