// panel_register @ 0xc84f3d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_register(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_38;
  
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c84f5ac,_DAT_0c84f5a8,_DAT_0c84f5a4);
    return;
  }
  iVar1 = func_0x0c84db44();
  *_DAT_0c84f58c = iVar1;
  if (iVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c84f5b0,_DAT_0c84f5a8,_DAT_0c84f5a4);
    return;
  }
  uStack_38 = CONCAT13(uStack_38._3_1_,0x220000);
  uStack_38 = CONCAT22(uStack_38._2_2_,0x2224);
  func_0x0c5964d0(param_2,uStack_38,0);
  func_0x0c596f60(param_2,0xff,0);
  func_0x0c597288(param_2,0);
  func_0x0c5964d0(param_2,0xffffff,0);
  func_0x0c596f60(param_2,0);
  func_0x0c596cf0(param_2,2);
  func_0x0c595e50(param_2,_DAT_0c84f590,7,0);
  func_0x0c84dbe0(param_2);
  iVar1 = 0x137;
  puVar5 = _DAT_0c84f5b4;
  do {
    uVar2 = func_0x0c5965a8(param_2);
    puVar5[1] = uVar2;
    func_0x0c596248(uVar2,0x30,0x24);
    func_0x0c597290(uVar2,1,0x76,iVar1);
    func_0x0c5963e8(uVar2,_DAT_0c84f594);
    uVar3 = func_0x0c597170(param_2);
    *puVar5 = uVar3;
    func_0x0c596248(uVar3,0x60,0x24);
    func_0x0c596ac8(uVar3,uVar2,0x11,0,0);
    func_0x0c909364(uVar3,_DAT_0c84f598,0xcc,0);
    func_0x0c5966a0(uVar3,0xffffff,0);
    func_0x0c595b38(uVar3,1,0);
    uVar4 = func_0x0c597170(param_2);
    puVar5[2] = uVar4;
    func_0x0c596248(uVar4,0x94,0x24);
    func_0x0c596ac8(uVar4,uVar2,0x14,0,0);
    func_0x0c909364(uVar4,_DAT_0c84f598,0xcc,0);
    func_0x0c5966a0(uVar4,0xffffff,0);
    func_0x0c595b38(uVar4,3,0);
    func_0x0c595c20(uVar3,_DAT_0c84f59c);
    func_0x0c595c20(uVar4,_DAT_0c84f5a0);
    iVar1 = iVar1 + 0x30;
    puVar5 = puVar5 + 3;
  } while (iVar1 != 0x1c7);
  iVar1 = *_DAT_0c84f58c;
  *(int *)(param_2 + 0x18) = iVar1;
  *(int *)(param_1 + 0x48) = iVar1;
  return;
}


