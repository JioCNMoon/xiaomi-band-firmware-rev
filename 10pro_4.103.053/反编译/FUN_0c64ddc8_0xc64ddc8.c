// FUN_0c64ddc8 @ 0xc64ddc8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c64d4a4) */
/* WARNING: Removing unreachable block (ram,0x0c64d56c) */

void FUN_0c64ddc8(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (((puRam20106bbc == (undefined4 *)0x0) || (iVar6 = func_0x0c596428(param_2), iVar6 == 0)) ||
     (pcVar1 = (char *)((int)puRam20106bbc + 0x22), *(undefined1 *)((int)puRam20106bbc + 0x21) = 0,
     *pcVar1 == '\0')) {
    return;
  }
  if (puRam20106bbc == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc542e4,0x2cdca18c);
  }
  else if (puRam20106bbc[4] != 0) {
    if (puRam20106bbc[1] != 0) {
      FUN_0c87eda8();
      func_0x0c596cf0(puRam20106bbc[1],1);
    }
    if (puRam20106bbc[2] != 0) {
      FUN_0c87eda8();
      func_0x0c596cf0(puRam20106bbc[2],1);
    }
    if (puRam20106bbc[3] != 0) {
      FUN_0c87eb40(puRam20106bbc[3],0x2cdca1ac,0);
      func_0x0c5964b8(puRam20106bbc[3],1);
      FUN_0c87eca4(puRam20106bbc[3]);
    }
    FUN_0ca41974(0x2cc542e0);
    FUN_0c64d3e8();
    func_0x0c5964c0(puRam20106bbc[5],0x148);
    func_0x0c597290(puRam20106bbc[5],2,0,0x106);
    uVar5 = FUN_0ca41974(0x2cc542f0);
    puVar3 = puRam20106bbc;
    if (puRam20106bbc == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc47070,0x2cc542e4,0x2cdca158);
    }
    else {
      iVar6 = puRam20106bbc[4];
      if (iVar6 == 0) {
        uVar4 = FUN_0c8753e0(*puRam20106bbc);
        puVar2 = puRam20106bbc;
        puVar3[4] = uVar4;
        func_0x0c597238(puVar2[4],100,0);
        func_0x0c596248(puRam20106bbc[4],0x148,0x58);
        func_0x0c597110(puRam20106bbc[4],0,0);
        func_0x0c597290(puRam20106bbc[4],5,0,0xfffffffc);
        uVar4 = func_0x0c597170(puRam20106bbc[4]);
        func_0x0c597290(uVar4,9,0);
        func_0x0c5964c0(uVar4,0x148);
        func_0x0c595b38(uVar4,2,0);
        func_0x0c596ca0(uVar4,3);
        FUN_0c909364(uVar4,0x20119f8c,0xff,0);
        iVar6 = puRam20106bbc[4];
      }
      func_0x0c5964a8(iVar6,0xc64db39);
      func_0x0c5964a8(puRam20106bbc[4],0xc64ddf9);
      func_0x0c5964a8(puRam20106bbc[4],0xc64dbed);
      func_0x0c5964a8(puRam20106bbc[4],0xc64d23d);
      func_0x0c5964d0(puRam20106bbc[4],0x1f1f1f,0);
      func_0x0c596cf0(puRam20106bbc[4],2);
      func_0x0c595e50(puRam20106bbc[4],0xc64dbed,7,0);
      iVar6 = func_0x0c597210(puRam20106bbc[4],0);
      if (iVar6 != 0) {
        (*(code *)0x1c075625)(iVar6,uVar5);
        return;
      }
    }
    return;
  }
  return;
}


