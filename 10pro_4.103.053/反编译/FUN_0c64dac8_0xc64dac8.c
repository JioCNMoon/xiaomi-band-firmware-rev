// FUN_0c64dac8 @ 0xc64dac8  (thumb)

/* WARNING: Possible PIC construction at 0x0c64d69e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c64d77e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c64d7e6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c64d782) */
/* WARNING: Removing unreachable block (ram,0x0c64d6a2) */
/* WARNING: Removing unreachable block (ram,0x0c64d7ea) */
/* WARNING: Removing unreachable block (ram,0x0c64d4a4) */
/* WARNING: Removing unreachable block (ram,0x0c64d56c) */

void FUN_0c64dac8(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (((puRam20106bbc == (undefined4 *)0x0) ||
      (cVar4 = func_0x0c596428(param_2), puVar3 = puRam20106bbc,
      *(char *)(puRam20106bbc + 8) == cVar4)) ||
     (pcVar1 = (char *)((int)puRam20106bbc + 0x22), *(char *)(puRam20106bbc + 8) = cVar4,
     *pcVar1 == '\0')) {
    return;
  }
  func_0x0c5972e8(*puVar3);
  puVar3 = puRam20106bbc;
  cVar4 = *(char *)(puRam20106bbc + 8);
  puRam20106bbc[5] = 0;
  puVar3[6] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[1] = 0;
  *(undefined1 *)((int)puVar3 + 0x21) = 0;
  if (cVar4 == '\0') {
    uVar5 = func_0x0c595bb0(*puRam20106bbc);
    func_0x0c597388();
    func_0x0c596248(uVar5,0x150,0x200007d1);
    func_0x0c596cf0(uVar5,0x10);
    func_0x0c597290(uVar5,2,0);
    uVar6 = func_0x0c5965a8(uVar5);
    func_0x0c5963e8(uVar6,0x2cc49884);
    func_0x0c597290(uVar6,2,0,0x4b);
    iVar7 = func_0x0c597170(uVar5);
    func_0x0c5964c0(iVar7,0x144);
    func_0x0c596ca0(iVar7,0);
    FUN_0c909364(iVar7,0x2011a0e8,0xff,0);
    uVar5 = FUN_0ca41974(0x2cc54334);
  }
  else {
    if (cVar4 == '\x02') {
      uVar6 = *puRam20106bbc;
      uVar5 = FUN_0ca41974(0x2cc54298);
      uVar5 = FUN_0c5f96d8(uVar6,uVar5,0,0);
      FUN_0c5f9860(uVar5,0xffffff);
      puVar3 = puRam20106bbc;
      uVar5 = FUN_0c87e950(*puRam20106bbc);
      puVar2 = puRam20106bbc;
      puVar3[1] = uVar5;
      func_0x0c597290(puVar2[1],2,0,0x38);
      FUN_0c87e98c(puRam20106bbc[1],0x2cdca204,1);
      FUN_0c87ec34(puRam20106bbc[1],0xc64d265,0);
      func_0x0c596cf0(puRam20106bbc[1],1);
      puVar3 = puRam20106bbc;
      uVar5 = FUN_0c87e950(*puRam20106bbc);
      puVar2 = puRam20106bbc;
      puVar3[2] = uVar5;
      func_0x0c597290(puVar2[2],2,0,0x38);
      FUN_0c87e98c(puRam20106bbc[2],0x2cdca1d8,1);
      FUN_0c87ec34(puRam20106bbc[2],0,0);
      func_0x0c596cf0(puRam20106bbc[2],1);
      puVar3 = puRam20106bbc;
      uVar5 = FUN_0c87e950(*puRam20106bbc);
      puVar2 = puRam20106bbc;
      puVar3[3] = uVar5;
      func_0x0c597290(puVar2[3],2,0,0x38);
      FUN_0c87e98c(puRam20106bbc[3],0x2cdca1ac,1);
      FUN_0c87ec34(puRam20106bbc[3],0,0);
      func_0x0c596cf0(puRam20106bbc[3],1);
      puVar3 = puRam20106bbc;
      uVar5 = func_0x0c5965a8(uVar6);
      puVar2 = puRam20106bbc;
      puVar3[6] = uVar5;
      func_0x0c5963e8(puVar2[6],0x2cc54364);
      func_0x0c597290(puRam20106bbc[6],2,0,0x62);
      FUN_0ca41974(0x2cc542ac);
      FUN_0c64d3e8();
      func_0x0c5964c0(puRam20106bbc[5],0x13c);
      func_0x0c597290(puRam20106bbc[5],2,0,0x12a);
      uVar5 = FUN_0ca41974(0x2cc542bc);
      puVar3 = puRam20106bbc;
      if (puRam20106bbc == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc47070,0x2cc542e4);
      }
      else {
        iVar7 = puRam20106bbc[4];
        if (iVar7 == 0) {
          uVar6 = FUN_0c8753e0(*puRam20106bbc);
          puVar2 = puRam20106bbc;
          puVar3[4] = uVar6;
          func_0x0c597238(puVar2[4],100,0);
          func_0x0c596248(puRam20106bbc[4],0x148,0x58);
          func_0x0c597110(puRam20106bbc[4],0,0);
          func_0x0c597290(puRam20106bbc[4],5,0,0xfffffffc);
          uVar6 = func_0x0c597170(puRam20106bbc[4]);
          func_0x0c597290(uVar6,9,0);
          func_0x0c5964c0(uVar6,0x148);
          func_0x0c595b38(uVar6,2,0);
          func_0x0c596ca0(uVar6,3);
          FUN_0c909364(uVar6,0x20119f8c,0xff,0);
          iVar7 = puRam20106bbc[4];
        }
        func_0x0c5964a8(iVar7,0xc64db39);
        func_0x0c5964a8(puRam20106bbc[4],&UNK_0c64ddf9);
        func_0x0c5964a8(puRam20106bbc[4],&UNK_0c64dbed);
        func_0x0c5964a8(puRam20106bbc[4],0xc64d23d);
        func_0x0c5964d0(puRam20106bbc[4],0x1f1f1f,0);
        func_0x0c596cf0(puRam20106bbc[4],2);
        func_0x0c595e50(puRam20106bbc[4],0xc64db39,7,0);
        iVar7 = func_0x0c597210(puRam20106bbc[4],0);
        if (iVar7 != 0) goto SUB_0c595c20;
      }
      return;
    }
    uVar5 = func_0x0c595bb0(*puRam20106bbc);
    func_0x0c597388();
    func_0x0c596248(uVar5,0x150,0x200007d1);
    func_0x0c596cf0(uVar5,0x10);
    func_0x0c597290(uVar5,2,0);
    uVar6 = func_0x0c5965a8(uVar5);
    func_0x0c5963e8(uVar6,0x2cc4cdd0);
    func_0x0c597290(uVar6,2,0,0x4c);
    iVar7 = func_0x0c597170(uVar5);
    func_0x0c5964c0(iVar7,0x144);
    func_0x0c596ca0(iVar7,0);
    FUN_0c909364(iVar7,0x20119f8c,0xff,0);
    func_0x0c595b38(iVar7,2,0);
    uVar5 = FUN_0ca41974(0x2cc54304);
  }
SUB_0c595c20:
  (*(code *)0x1c075625)(iVar7,uVar5);
  return;
}


