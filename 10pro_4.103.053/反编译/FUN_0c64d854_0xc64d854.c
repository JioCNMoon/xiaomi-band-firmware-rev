// FUN_0c64d854 @ 0xc64d854  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c64d4a4) */
/* WARNING: Removing unreachable block (ram,0x0c64d56c) */

void FUN_0c64d854(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = *puRam20106bbc;
  uVar3 = FUN_0ca41974(0x2cc54298);
  uVar3 = FUN_0c5f96d8(uVar5,uVar3,0,0,0);
  FUN_0c5f9860(uVar3,0xffffff);
  puVar2 = puRam20106bbc;
  uVar3 = FUN_0c87e950(*puRam20106bbc);
  puVar1 = puRam20106bbc;
  puVar2[1] = uVar3;
  func_0x0c597290(puVar1[1],2,0,0x38);
  FUN_0c87e98c(puRam20106bbc[1],0x2cdca204,1);
  FUN_0c87ec34(puRam20106bbc[1],0xc64d265,0);
  func_0x0c596cf0(puRam20106bbc[1],1);
  puVar2 = puRam20106bbc;
  uVar3 = FUN_0c87e950(*puRam20106bbc);
  puVar1 = puRam20106bbc;
  puVar2[2] = uVar3;
  func_0x0c597290(puVar1[2],2,0,0x38);
  FUN_0c87e98c(puRam20106bbc[2],0x2cdca1d8,1);
  FUN_0c87ec34(puRam20106bbc[2],0,0);
  func_0x0c596cf0(puRam20106bbc[2],1);
  puVar2 = puRam20106bbc;
  uVar3 = FUN_0c87e950(*puRam20106bbc);
  puVar1 = puRam20106bbc;
  puVar2[3] = uVar3;
  func_0x0c597290(puVar1[3],2,0,0x38);
  FUN_0c87e98c(puRam20106bbc[3],0x2cdca1ac,1);
  FUN_0c87ec34(puRam20106bbc[3],0,0);
  func_0x0c596cf0(puRam20106bbc[3],1);
  puVar2 = puRam20106bbc;
  uVar3 = func_0x0c5965a8(uVar5);
  puVar1 = puRam20106bbc;
  puVar2[6] = uVar3;
  func_0x0c5963e8(puVar1[6],0x2cc54364);
  func_0x0c597290(puRam20106bbc[6],2,0,0x62);
  FUN_0ca41974(0x2cc542ac);
  FUN_0c64d3e8();
  func_0x0c5964c0(puRam20106bbc[5],0x13c);
  func_0x0c597290(puRam20106bbc[5],2,0,0x12a);
  uVar3 = FUN_0ca41974(0x2cc542bc);
  puVar2 = puRam20106bbc;
  if (puRam20106bbc == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc542e4,0x2cdca158);
  }
  else {
    iVar4 = puRam20106bbc[4];
    if (iVar4 == 0) {
      uVar5 = FUN_0c8753e0(*puRam20106bbc);
      puVar1 = puRam20106bbc;
      puVar2[4] = uVar5;
      func_0x0c597238(puVar1[4],100,0);
      func_0x0c596248(puRam20106bbc[4],0x148,0x58);
      func_0x0c597110(puRam20106bbc[4],0,0);
      func_0x0c597290(puRam20106bbc[4],5,0,0xfffffffc);
      uVar5 = func_0x0c597170(puRam20106bbc[4]);
      func_0x0c597290(uVar5,9,0);
      func_0x0c5964c0(uVar5,0x148);
      func_0x0c595b38(uVar5,2,0);
      func_0x0c596ca0(uVar5,3);
      FUN_0c909364(uVar5,0x20119f8c,0xff,0);
      iVar4 = puRam20106bbc[4];
    }
    func_0x0c5964a8(iVar4,&UNK_0c64db39);
    func_0x0c5964a8(puRam20106bbc[4],&UNK_0c64ddf9);
    func_0x0c5964a8(puRam20106bbc[4],&UNK_0c64dbed);
    func_0x0c5964a8(puRam20106bbc[4],0xc64d23d);
    func_0x0c5964d0(puRam20106bbc[4],0x1f1f1f,0);
    func_0x0c596cf0(puRam20106bbc[4],2);
    func_0x0c595e50(puRam20106bbc[4],&UNK_0c64db39,7,0);
    iVar4 = func_0x0c597210(puRam20106bbc[4],0);
    if (iVar4 != 0) {
      (*(code *)0x1c075625)(iVar4,uVar3);
      return;
    }
  }
  return;
}


