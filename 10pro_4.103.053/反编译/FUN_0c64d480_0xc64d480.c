// FUN_0c64d480 @ 0xc64d480  (thumb)

void FUN_0c64d480(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = puRam20106bbc;
  if (puRam20106bbc == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc542e4,0x2cdca158);
    return;
  }
  iVar4 = puRam20106bbc[4];
  if (param_4 == 0) {
    if (iVar4 != 0) goto LAB_0c64d4a8;
    uVar3 = FUN_0c8753e0(*puRam20106bbc);
    puVar2 = puRam20106bbc;
    puVar1[4] = uVar3;
    func_0x0c597238(puVar2[4],100,0);
    func_0x0c596248(puRam20106bbc[4],0x148,0x58);
    func_0x0c597110(puRam20106bbc[4],0,0);
    func_0x0c597290(puRam20106bbc[4],5,0,0xfffffffc);
  }
  else {
    if (iVar4 != 0) goto LAB_0c64d4a8;
    uVar3 = FUN_0c8753e0(*(undefined4 *)(param_4 + 4));
    puVar2 = puRam20106bbc;
    puVar1[4] = uVar3;
    func_0x0c597238(puVar2[4],100,0);
    func_0x0c596248(puRam20106bbc[4],0x148,0x58);
    func_0x0c597110(puRam20106bbc[4],0,0);
    func_0x0c596ac8(puRam20106bbc[4],param_4,0xe,0,0x46);
  }
  uVar3 = func_0x0c597170(puRam20106bbc[4]);
  func_0x0c597290(uVar3,9,0);
  func_0x0c5964c0(uVar3,0x148);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c596ca0(uVar3,3);
  FUN_0c909364(uVar3,0x20119f8c,0xff,0);
  iVar4 = puRam20106bbc[4];
LAB_0c64d4a8:
  func_0x0c5964a8(iVar4,&UNK_0c64db39);
  func_0x0c5964a8(puRam20106bbc[4],&UNK_0c64ddf9);
  func_0x0c5964a8(puRam20106bbc[4],&UNK_0c64dbed);
  func_0x0c5964a8(puRam20106bbc[4],0xc64d23d);
  func_0x0c5964d0(puRam20106bbc[4],param_2,0);
  func_0x0c596cf0(puRam20106bbc[4],2);
  func_0x0c595e50(puRam20106bbc[4],param_3,7,0);
  iVar4 = func_0x0c597210(puRam20106bbc[4],0);
  if (iVar4 == 0) {
    return;
  }
  (*(code *)0x1c075625)(iVar4,param_1);
  return;
}


