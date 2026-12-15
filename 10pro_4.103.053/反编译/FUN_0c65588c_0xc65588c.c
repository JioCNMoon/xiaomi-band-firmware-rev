// FUN_0c65588c @ 0xc65588c  (thumb)

void FUN_0c65588c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_24;
  uint uStack_1c;
  
  if ((piRam20106c44 != (int *)0x0) &&
     (iVar7 = func_0x0c596428(param_2), piVar8 = piRam20106c44, iVar7 != 0)) {
    piVar1 = piRam20106c44 + 0x28;
    *(undefined1 *)((int)piRam20106c44 + 0xa5) = 1;
    if (*piVar1 != 0) {
      (**(code **)(*piVar1 + 0x10))();
      piVar8 = piRam20106c44;
    }
    if (piVar8[1] != 0) {
      func_0x0c597748();
      piVar8 = piRam20106c44;
      piRam20106c44[1] = 0;
    }
    if (*piVar8 != 0) {
      func_0x0c5972e8();
      if (*piRam20106c44 != 0) {
        uVar2 = func_0x0c595bb0();
        func_0x0c596248(uVar2,0x150,0x1e0);
        func_0x0c597290(uVar2,2,0);
        uStack_1c = uStack_1c & 0xff000000;
        func_0x0c5964d0(uVar2,uStack_1c,0);
        func_0x0c597288(uVar2,0,0);
        func_0x0c597238(uVar2,0,0);
        func_0x0c596078(uVar2,0xc);
        func_0x0c595b40(uVar2,0);
        uVar3 = func_0x0c5965a8(uVar2);
        func_0x0c5963e8(uVar3,0x2cc563a0);
        func_0x0c597290(uVar3,2,0,0x4b);
        uVar3 = func_0x0c597170(uVar2);
        FUN_0c909364(uVar3,0x2011a0e8,0xff,0);
        func_0x0c5966a0(uVar3,0xffffff,0);
        func_0x0c596ca0(uVar3,0);
        func_0x0c596180(uVar3,1);
        func_0x0c5964c0(uVar3,0x144);
        uVar4 = FUN_0ca41974(0x2cc563c4);
        func_0x0c595c20(uVar3,uVar4);
        func_0x0c595b38(uVar3,2,0);
        func_0x0c597290(uVar3,2,0,0xd3);
        uVar4 = func_0x0c597170(uVar2);
        FUN_0c909364(uVar4,0x20119f80,0xff,0);
        uStack_24 = CONCAT13(uStack_24._3_1_,0xcc0000);
        uStack_24 = CONCAT22(uStack_24._2_2_,0xcccc);
        func_0x0c5966a0(uVar4,uStack_24,0);
        func_0x0c596ca0(uVar4,0);
        func_0x0c5964c0(uVar4,0x144);
        uVar5 = FUN_0ca41974(0x2cc563d8);
        func_0x0c595c20(uVar4,uVar5);
        func_0x0c595b38(uVar4,2,0);
        func_0x0c596ac8(uVar4,uVar3,0xe,8,0);
        iVar7 = func_0x0c596da8(uVar3);
        iVar6 = func_0x0c596da8(uVar4);
        if (iVar7 + iVar6 + 0xdb < 0x1e1) {
          return;
        }
        func_0x0c596670(uVar2);
        (*(code *)0x1c029345)(uVar2,0x20);
        return;
      }
    }
  }
  return;
}


