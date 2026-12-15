// FUN_0c723b2c @ 0xc723b2c  (thumb)

void FUN_0c723b2c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cc803f0,0x2cc7fff4,0x2cdd769c);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc80414,0x2cc7fff4,0x2cdd769c);
    return;
  }
  piVar1 = (int *)func_0x0c596910(0x28);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_2;
    *(undefined1 *)((int)piVar1 + 0x26) = 0;
    *(undefined1 *)((int)piVar1 + 0x25) = 0;
    *(int **)(param_1 + 0x44) = piVar1;
    iVar2 = FUN_0c722870();
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      FUN_0c8a9e68(0x2cc7fff4,0,3);
      (**(code **)(*piVar1 + 0x20))();
      (**(code **)(*piVar1 + 0x28))();
      (**(code **)(*piVar1 + 0x30))();
      (**(code **)(*piVar1 + 0x30))();
      iVar2 = (**(code **)(*piVar1 + 0x48))(*piVar1,0xc723b01,param_2,piVar1);
      piVar1[2] = iVar2;
      (**(code **)(*piVar1 + 0x3c))(*piVar1,0xc723479,param_2,piVar1);
      (**(code **)(*piVar1 + 0x40))(*piVar1,&UNK_0c723f0d,param_2,piVar1);
      (**(code **)(*piVar1 + 0x44))(*piVar1,0xc7233d1,param_2,piVar1);
      (**(code **)(*piVar1 + 0x5c))(*piVar1,0xc7233a5,param_2,piVar1);
      iVar2 = func_0x0c596428(*(undefined4 *)piVar1[2]);
      if (iVar2 == 0) {
        FUN_0c723864(piVar1);
      }
      else if (piVar1[1] != 0) {
        FUN_0ca4ef40(6,0,0x2cc80470,0x2cc7fff4,0x2cdd7660);
        iVar2 = piVar1[1];
        if (iVar2 != 0) {
          func_0x0c5972e8(iVar2);
          piVar1[3] = 0;
          piVar1[4] = 0;
          piVar1[5] = 0;
          piVar1[6] = 0;
          iVar2 = piVar1[1];
          piVar1[7] = 0;
        }
        *(undefined1 *)((int)piVar1 + 0x25) = 1;
        uVar3 = func_0x0c595bb0(iVar2);
        func_0x0c597388();
        func_0x0c596248(uVar3,0x144,0x154);
        func_0x0c5964b8(uVar3,0x10);
        func_0x0c596128(uVar3,1);
        func_0x0c595d68(uVar3,2,2);
        func_0x0c596f00(uVar3,0x18,0);
        func_0x0c597290(uVar3,2,0,0x18);
        uVar4 = func_0x0c595bb0(uVar3);
        func_0x0c597388();
        func_0x0c596248(uVar4,0x70);
        func_0x0c5964b8(uVar4,0x10);
        uVar4 = func_0x0c5965a8(uVar4);
        func_0x0c5963e8(uVar4,0x2cc80490);
        func_0x0c597290(uVar4,9,0);
        iVar5 = func_0x0c597170(uVar3);
        piVar1[5] = iVar5;
        FUN_0c909364(iVar5,0x20119f8c,0xff,0);
        func_0x0c597290(piVar1[5],2,0,0xde);
        func_0x0c596ca0(piVar1[5],0);
        func_0x0c5964c0(piVar1[5],0x144);
        func_0x0c595b38(piVar1[5],2,0);
        func_0x0c597100(piVar1[5],0);
        iVar5 = piVar1[5];
        uVar3 = FUN_0ca41974(0x2cc804b8);
        func_0x0c595c20(iVar5,uVar3);
        func_0x0c595e50(piVar1[5],0xc7235a1,0x27,piVar1);
        func_0x0c5974f0(piVar1[5]);
        iVar5 = FUN_0c8753e0(iVar2);
        piVar1[6] = iVar5;
        func_0x0c596248(iVar5,0x148,0x58);
        func_0x0c597290(piVar1[6],2,0,0x184);
        uStack_24 = CONCAT13(uStack_24._3_1_,0x1f0000);
        uStack_24 = CONCAT22(uStack_24._2_2_,0x1f1f);
        FUN_0c87552c(piVar1[6],uStack_24);
        func_0x0c597238(piVar1[6],100,0);
        func_0x0c596568(piVar1[6],0x15,0);
        func_0x0c595d88(piVar1[6],0x15,0);
        func_0x0c5975c0(piVar1[6],99,0);
        func_0x0c595bc8(piVar1[6],99,0);
        uVar3 = func_0x0c597170(piVar1[6]);
        func_0x0c596248(uVar3,0x114,0x2a);
        FUN_0c909364(uVar3,0x20119f74,0xff,0);
        func_0x0c595b38(uVar3,2,0);
        func_0x0c597100(uVar3,0);
        uVar4 = FUN_0ca41974(0x2cc803dc);
        func_0x0c595c20(uVar3,uVar4);
        func_0x0c597290(uVar3,9,0);
        func_0x0c596cf0(piVar1[6],2);
        func_0x0c595e50(piVar1[6],0xc7235b1,7,piVar1);
        func_0x0c595e50(piVar1[6],0xc7234c1,0x27,piVar1);
        func_0x0c5974f0(iVar2);
      }
      *(undefined1 *)((int)piVar1 + 0x26) = 1;
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc80454,0x2cc7fff4,0x2cdd769c);
    FUN_0c723864(piVar1);
    *(undefined1 *)((int)piVar1 + 0x26) = 1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc80438,0x2cc7fff4,0x2cdd769c);
  return;
}


