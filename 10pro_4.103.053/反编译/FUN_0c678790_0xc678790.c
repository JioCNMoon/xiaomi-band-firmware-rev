// FUN_0c678790 @ 0xc678790  (thumb)

void FUN_0c678790(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uStack_20;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5de4c,0x2cc5eb3c,0x2cdccf9c);
  }
  else {
    if ((piRam20107c0c == (int *)0x0) &&
       (piRam20107c0c = (int *)func_0x0c596910(4), piRam20107c0c == (int *)0x0)) {
      FUN_0ca4ef40(3,0,0x2cc5d000,0x2cc5eb3c,0x2cdccf9c);
      return;
    }
    iVar3 = FUN_0c67bca4();
    piVar1 = piRam20107c0c;
    if (iVar3 != 0) {
      iVar3 = func_0x0c596660(0xc);
      piVar2 = piRam20107c0c;
      *piVar1 = iVar3;
      if (*piVar2 != 0) {
        func_0x0c595e00(*piVar2,0,0xc);
        uVar4 = FUN_0ca41974(0x2cc5deb0);
        puVar7 = (undefined4 *)*piRam20107c0c;
        uVar4 = FUN_0c5f96d8(param_1,uVar4,0,0,0);
        piVar1 = piRam20107c0c;
        *puVar7 = uVar4;
        if (*(int *)*piVar1 != 0) {
          FUN_0c5f9860(*(int *)*piVar1,0xffffff);
          func_0x0c596f60(*(undefined4 *)*piRam20107c0c,0xff,0);
        }
        iVar3 = FUN_0c89e6c8(param_1);
        if (iVar3 != 0) {
          func_0x0c5975c0(iVar3,0);
          func_0x0c595bc8(iVar3,0);
          func_0x0c596568(iVar3,0);
          func_0x0c595d88(iVar3,0);
          func_0x0c596f60(iVar3,0xff,0);
          uStack_20 = uStack_20 & 0xff000000;
          func_0x0c5964d0(iVar3,uStack_20,0);
          func_0x0c597288(iVar3,0,0);
          func_0x0c596248(iVar3,0x150,0x1a8);
          func_0x0c597290(iVar3,2,0,0x38);
        }
        iVar6 = *piRam20107c0c;
        uVar4 = func_0x0c5965a8(iVar3);
        piVar1 = piRam20107c0c;
        *(undefined4 *)(iVar6 + 4) = uVar4;
        func_0x0c5963e8(*(undefined4 *)(*piVar1 + 4),0x2cc5dec0);
        func_0x0c597290(*(undefined4 *)(*piRam20107c0c + 4),2,0,0x6c);
        iVar6 = *piRam20107c0c;
        uVar4 = func_0x0c597170(iVar3);
        piVar1 = piRam20107c0c;
        *(undefined4 *)(iVar6 + 8) = uVar4;
        func_0x0c5964c0(*(undefined4 *)(*piVar1 + 8),0x144);
        uVar5 = *(undefined4 *)(*piRam20107c0c + 8);
        uVar4 = FUN_0c909348(0x20119f8c);
        func_0x0c595d58(uVar5,uVar4,0);
        func_0x0c5966a0(*(undefined4 *)(*piRam20107c0c + 8),0x666666,0);
        func_0x0c595b38(*(undefined4 *)(*piRam20107c0c + 8),2,0);
        uVar5 = *(undefined4 *)(*piRam20107c0c + 8);
        uVar4 = FUN_0ca41974(0x2cc5deec);
        func_0x0c595c20(uVar5,uVar4);
        func_0x0c596ac8(*(undefined4 *)(*piRam20107c0c + 8),*(undefined4 *)(*piRam20107c0c + 4),0xe,
                        0,8);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc5de8c,0x2cc5eb3c,0x2cdccf9c);
    }
    if (piRam20107c0c != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam20107c0c = (int *)0x0;
  }
  return;
}


