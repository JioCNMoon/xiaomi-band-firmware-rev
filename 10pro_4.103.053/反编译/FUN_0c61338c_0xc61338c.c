// FUN_0c61338c @ 0xc61338c  (thumb)

void FUN_0c61338c(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iStack_64;
  undefined8 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc49d08,0x2cdc65dc);
  piVar2 = (int *)func_0x0c596660(0x108);
  if (piVar2 != (int *)0x0) {
    func_0x0c595e00(piVar2,0,0x108);
    iVar3 = FUN_0c60f1d8();
    *piVar2 = iVar3;
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x48))();
    }
    iVar3 = FUN_0c89e6c8(param_2);
    piVar2[1] = iVar3;
    uVar4 = FUN_0c8a4fc0(0x28);
    iVar3 = FUN_0c89e6e4(iVar3,uVar4,0,0,0);
    piVar2[2] = iVar3;
    FUN_0c5f9860(iVar3,0xffffff);
    piVar2[7] = 0;
    *(undefined2 *)((int)piVar2 + 0x2d) = 0;
    iVar3 = FUN_0c8edf40();
    if (iVar3 != 0) {
      uStack_60 = FUN_0ca4fa14(0);
      FUN_0ca52f8c(&uStack_60,&uStack_54);
      if (10 < iStack_44) {
        iVar3 = FUN_0c8edcd0(iStack_40 + 0x76d);
        if (iVar3 == 0) {
          iVar3 = FUN_0c60a3f8(0x2cc49c3c,&iStack_64);
          if ((iVar3 != 4) || (iStack_64 != iStack_40)) {
            FUN_0ca4ef40(6,0,0x2cc49c58,0x2cc49d08,0x2cdc654c,iStack_40,iStack_44,uStack_48);
            iStack_64 = iStack_40;
            FUN_0c60a3bc(0x2cc49c3c,&iStack_64);
            FUN_0ca4ef40(6,0,0x2cc49ca4,0x2cc49d08,0x2cdc6578);
            iVar3 = FUN_0c5f91d0(param_2,param_1);
            uStack_54 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            uStack_54 = FUN_0ca41974(0x2cc49ccc);
            uStack_50 = 0xc612d2d;
            uVar4 = FUN_0ca41974(0x2cc49ce0);
            uVar6 = FUN_0ca41974(0x2cc49cf8);
            FUN_0c5f9294(iVar3,0,0x2cc49d10,uVar4,uVar6,&uStack_54,1);
            func_0x0c596248(*(undefined4 *)(iVar3 + 0x9c),0x70);
            uVar7 = *(undefined4 *)(iVar3 + 0xa0);
            uVar4 = FUN_0c909348(0x2011a0e8);
            func_0x0c595d58(uVar7,uVar4,0);
            func_0x0c596248(uVar7,0x144,0x200007d1);
            uVar6 = *(undefined4 *)(iVar3 + 0xa4);
            func_0x0c596248(uVar6,0x148,0x200007d1);
            uVar4 = FUN_0c909348(0x20119f80);
            func_0x0c595d58(uVar6,uVar4,0);
            func_0x0c596ac8(uVar6,uVar7,0xe,0,8);
            uVar7 = *(undefined4 *)(iVar3 + 0x98);
            uVar4 = *(undefined4 *)(iVar3 + 0xb8);
            func_0x0c596248(uVar7,0x148,0x58);
            func_0x0c596248(uVar4,0x148,0x58);
            func_0x0c596ac8(uVar7,uVar6,0xe,0,0x18);
            func_0x0c597290(uVar4,2,0,0);
          }
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc49c04,0x2cc49d08,0x2cdc654c);
        }
      }
    }
    puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x58))(*piVar2,&UNK_0c613b71,param_2,piVar2);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)func_0x0c595db0(*puVar5);
    }
    piVar2[0xc] = (int)puVar5;
    puVar5 = (undefined4 *)(**(code **)(*piVar2 + 100))(*piVar2,0xc612ca9,param_2,piVar2);
    if (puVar5 != (undefined4 *)0x0) {
      uVar1 = func_0x0c596428(*puVar5);
      *(undefined1 *)(piVar2 + 0xd) = uVar1;
    }
    *(undefined1 *)(piVar2 + 0xb) = 1;
    *(int **)(param_1 + 0x44) = piVar2;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc493b0,0x2cc49d08,0x2cdc65dc);
  return;
}


