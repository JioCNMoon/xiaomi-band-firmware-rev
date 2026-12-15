// FUN_0c6588a8 @ 0xc6588a8  (thumb)

void FUN_0c6588a8(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  puVar1 = (undefined4 *)func_0x0c596910(8);
  puRam20106c50 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc5646c,0x2cdcb1f0);
  }
  else {
    *puVar1 = param_1;
    if (param_2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc56d8c,0x2cc5646c,0x2cdcb1f0);
      if (puRam20106c50 != (undefined4 *)0x0) {
        func_0x0c596b38();
        puRam20106c50 = (undefined4 *)0x0;
      }
    }
    else {
      puVar1[1] = param_2;
      iVar7 = *param_2;
      if (iVar7 == 0) {
        FUN_0ca4ef40(3,0,0x2cc56da8,0x2cc5646c,0x2cdcb1f0);
        return;
      }
      iVar6 = 0;
      iVar2 = FUN_0c5f96d8(param_1,*(int *)(iVar7 + 4) + 0x40,1,0,0);
      func_0x0c596ca0(*(undefined4 *)(iVar2 + 0x38),3);
      func_0x0c595c20(*(undefined4 *)(iVar2 + 0x38),*(int *)(iVar7 + 4) + 0x40);
      uVar3 = func_0x0c597170(param_1);
      FUN_0c909364(uVar3,0x20119f5c,0xff,0);
      func_0x0c595b38(uVar3,2,0);
      func_0x0c596ca0(uVar3,1);
      func_0x0c5966a0(uVar3,0xffffff,0);
      func_0x0c5964c0(uVar3,0x130);
      uVar4 = FUN_0ca41974(0x2cc56ec4);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c597290(uVar3,2,0,0x58);
      func_0x0c596cf0(uVar3,1);
      iVar7 = 0x50;
      while( true ) {
        uVar3 = func_0x0c5965a8(param_1);
        FUN_0c90cda8();
        if (iVar6 == 0) {
          uVar4 = 0x2cc56e6c;
        }
        else {
          uVar4 = 0x2cc56e98;
        }
        func_0x0c5963e8(uVar3,uVar4);
        func_0x0c596248(uVar3,0x70);
        func_0x0c597290(uVar3,2,0,iVar7);
        func_0x0c596cf0(uVar3,2);
        func_0x0c596708(uVar3,0xff,0);
        func_0x0c596708(uVar3,0xcc,0x20);
        func_0x0c595e50(uVar3,0xc658ae1,0,iVar6);
        uVar4 = func_0x0c597170(param_1);
        FUN_0c909364(uVar4,0x20119f74,0xff,0);
        func_0x0c596ca0(uVar4,1);
        func_0x0c5966a0(uVar4,0xffffff,0);
        func_0x0c5964c0(uVar4,0x80);
        if (iVar6 != 0) break;
        uVar5 = FUN_0ca41974(0x2cc56edc);
        func_0x0c595c20(uVar4,uVar5);
        func_0x0c595b38(uVar4,2,0);
        func_0x0c596ac8(uVar4,uVar3,0xe,0,0xc);
        iVar6 = 1;
        iVar7 = iVar7 + 0xc6;
      }
      uVar5 = FUN_0ca41974(0x2cc56ef0);
      func_0x0c595c20(uVar4,uVar5);
      func_0x0c595b38(uVar4,2,0);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,0xc);
    }
  }
  return;
}


