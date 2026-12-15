// FUN_0c85b3a8 @ 0xc85b3a8  (thumb)

void FUN_0c85b3a8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uStack_2c;
  
  piVar1 = (int *)func_0x0c596910(0x1c);
  if (piVar1 != (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccbe654,0x2ccbe0f8,0x2cdf65fc,param_2,(char)piVar1[6]);
    *piVar1 = param_1;
    piVar1[1] = param_2;
    iVar2 = func_0x0c5965a8(param_2);
    if (iVar2 != 0) {
      func_0x0c597290(iVar2,2,0,8);
      piVar1[2] = iVar2;
      iVar2 = func_0x0c597170(param_2);
      piVar1[3] = iVar2;
      if (iVar2 != 0) {
        uVar3 = FUN_0c909348(0x20119f5c);
        func_0x0c595d58(iVar2,uVar3,0);
        func_0x0c5966a0(piVar1[3],0xffffff,0);
        func_0x0c595b38(piVar1[3],2,0);
        func_0x0c597290(piVar1[3],2,0,0x4c);
        iVar2 = func_0x0c597170(param_2);
        piVar1[4] = iVar2;
        if (iVar2 != 0) {
          func_0x0c596248(iVar2,0x148,0x200007d1);
          iVar2 = piVar1[4];
          uVar3 = FUN_0c909348(0x20119f74);
          func_0x0c595d58(iVar2,uVar3,0);
          func_0x0c5966a0(piVar1[4],0xffffff,0);
          func_0x0c595b38(piVar1[4],2,0);
          func_0x0c596ca0(piVar1[4],0);
          iVar2 = func_0x0c596010(param_2);
          piVar1[5] = iVar2;
          if (iVar2 != 0) {
            func_0x0c596248(iVar2,0x148,0x58);
            uStack_2c = CONCAT13(uStack_2c._3_1_,0x70000);
            uStack_2c = CONCAT22(uStack_2c._2_2_,0xc160);
            func_0x0c5964d0(piVar1[5],uStack_2c,0);
            func_0x0c596f60(piVar1[5],0xff,0);
            func_0x0c597238(piVar1[5],100,0);
            func_0x0c597288(piVar1[5],0);
            func_0x0c597110(piVar1[5],0);
            func_0x0c597290(piVar1[5],2,0,0x170);
            func_0x0c5964b8(piVar1[5],0x10);
            func_0x0c5964b8(piVar1[5],2);
            iVar2 = func_0x0c597170(piVar1[5]);
            if (iVar2 != 0) {
              uVar3 = FUN_0c909348(0x20119f74);
              func_0x0c595d58(iVar2,uVar3,0);
              func_0x0c5966a0(iVar2,0xffffff,0);
              func_0x0c597290(iVar2,9,0);
              func_0x0c596ca0(iVar2,3);
            }
          }
        }
      }
    }
    if (piVar1[1] != 0) {
      FUN_0c85b1f0(piVar1);
    }
    *(int **)(param_2 + 0x18) = piVar1;
    *(int **)(param_1 + 0x48) = piVar1;
    uVar3 = FUN_0c8f7330(0x250000,0xc85b365,param_2,0,unaff_r4,unaff_r5,unaff_r7,in_lr);
    (*(code *)0x2c6c0d)(param_2,&UNK_0c8749f9,0x27,uVar3);
    return;
  }
  return;
}


