// FUN_0c623e54 @ 0xc623e54  (thumb)

void FUN_0c623e54(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  char cVar8;
  
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  piVar5 = (int *)func_0x0c596660(0x44);
  if (piVar5 != (int *)0x0) {
    func_0x0c595e00(piVar5,0,0x44);
    *(undefined2 *)((int)piVar5 + 0x39) = 1;
    *(int **)(param_2 + 0x18) = piVar5;
    FUN_0ca4ef40(6,0,0x2cc4d3ec,0x2cc4a27c,0x2cdc71dc);
    FUN_0c874a14(param_2,0xc623255,0);
    iVar6 = FUN_0c61a6e8();
    *piVar5 = iVar6;
    if (iVar6 == 0) {
      func_0x0c596f60(param_2,0,0);
      uVar1 = func_0x0c5965a8();
      func_0x0c5963e8(uVar1,0x2cc4d350);
      func_0x0c597290(uVar1,2,0,0x10);
      uVar2 = func_0x0c597170(param_2);
      func_0x0c596248(uVar2,0x148,0x200007d1);
      func_0x0c596ca0(uVar2,0);
      func_0x0c596f60(uVar2,0);
      func_0x0c5966a0(uVar2,0xffffff,0);
      uVar3 = FUN_0c909348(0x2011a0b8);
      func_0x0c595d58(uVar2,uVar3,0);
      func_0x0c595b38(uVar2,2,0);
      uVar3 = FUN_0ca41974(0x2cc4a2c4);
      func_0x0c595c20(uVar2,uVar3);
      func_0x0c596ac8(uVar2,uVar1,0xe,0,4);
      uVar1 = func_0x0c597170(param_2);
      func_0x0c596248(uVar1,0x148,0x200007d1);
      func_0x0c596ca0(uVar1,0);
      func_0x0c596f60(uVar1,0);
      func_0x0c5966a0(uVar1,0xffffff,0);
      uVar3 = FUN_0c909348(0x2011a0d0);
      func_0x0c595d58(uVar1,uVar3,0);
      func_0x0c595b38(uVar1,2,0);
      uVar3 = FUN_0ca41974(0x2cc4d328);
      func_0x0c595c20(uVar1,uVar3);
      func_0x0c596ac8(uVar1,uVar2,0xe,0,0x53);
      uVar3 = FUN_0c8753e0(param_2);
      func_0x0c596248(uVar3,0x148,0x58);
      func_0x0c597238(uVar3,100,0);
      func_0x0c5964d0(uVar3,0x1f1f1f,0);
      func_0x0c595b38(uVar3,2,0);
      FUN_0c875540(uVar3,0xffffff);
      uVar4 = FUN_0c909348(0x2011a0d0);
      FUN_0c87559c(uVar3,uVar4);
      uVar4 = FUN_0ca41974(0x2cc4d33c);
      FUN_0c8755f8(uVar3,0x2cbe8de4,uVar4);
      func_0x0c595e50(uVar3,0xc6231d1,7,0);
      func_0x0c597290(uVar3,2,0,0x170);
      if ((param_2 != 0) && (iVar6 = *(int *)(param_2 + 0x18), iVar6 != 0)) {
        *(undefined4 *)(iVar6 + 0x1c) = uVar2;
        *(undefined4 *)(iVar6 + 0x20) = uVar1;
        *(undefined4 *)(iVar6 + 0x24) = uVar3;
      }
      return;
    }
    FUN_0c61a834();
    *(int **)(param_2 + 0x18) = piVar5;
    *(int **)(param_1 + 0x48) = piVar5;
    piVar5[0xf] = param_1;
    *(undefined1 *)(piVar5 + 0x10) = 1;
    iVar6 = (**(code **)(*piVar5 + 0x88))(*piVar5,0xc6236d9,param_2,0);
    piVar5[0xc] = iVar6;
    iVar6 = (**(code **)(*piVar5 + 0xa0))(*piVar5,0xc623671,param_2,0);
    piVar5[0xd] = iVar6;
    (**(code **)(*piVar5 + 0x70))(*piVar5);
    puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x90))(*piVar5,0xc623231,param_2,piVar5);
    piVar5[0xb] = (int)puVar7;
    if ((puVar7 == (undefined4 *)0x0) ||
       (puVar7 = (undefined4 *)func_0x0c596428(*puVar7), puVar7 == (undefined4 *)0x0)) {
      *(char *)((int)piVar5 + 0x3a) = (char)puVar7;
      func_0x0c596f60(param_2,puVar7);
      FUN_0c6234ac(param_2);
    }
    else {
      *(undefined1 *)((int)piVar5 + 0x3a) = 1;
      func_0x0c596f60(param_2,0);
      (**(code **)(*piVar5 + 0x3c))();
      FUN_0c623a14(param_2);
      cVar8 = (char)piVar5[0xe];
      if (iRam20105d2c == 0) {
        iRam20105d2c = FUN_0c8d95a0(0x2cc4d404);
        if (iRam20105d2c != 0) {
          if (cVar8 != '\x02') {
            cVar8 = '\x01';
          }
          FUN_0c8d9ed4(iRam20105d2c,cVar8);
          FUN_0c8d9cb4(iRam20105d2c,60000);
          FUN_0c8d9d04(iRam20105d2c,2);
          FUN_0c8d9d5c(iRam20105d2c,cVar8);
          FUN_0c8d9b98(iRam20105d2c,0);
        }
      }
    }
    *(undefined1 *)(piVar5 + 0x10) = 0;
  }
  return;
}


