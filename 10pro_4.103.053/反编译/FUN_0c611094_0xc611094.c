// FUN_0c611094 @ 0xc611094  (thumb)

void FUN_0c611094(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [4];
  undefined2 uStack_28;
  undefined2 uStack_26;
  
  func_0x0c5972e8(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  func_0x0c5964b8(*(undefined4 *)(param_1 + 8),0x10);
  iVar1 = func_0x0c596000(param_2,auStack_2c);
  if (iVar1 == 1) {
    uVar2 = func_0x0c5965a8(*(undefined4 *)(param_1 + 8));
    func_0x0c596248(uVar2,uStack_28,uStack_26);
    func_0x0c5963e8(uVar2,param_2);
    func_0x0c597290(uVar2,2,0,param_3);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  uVar2 = func_0x0c596ed8(&UNK_0c6116f9,3000,param_1);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = func_0x0c597170(*(undefined4 *)(param_1 + 8));
  func_0x0c596248(uVar2,0x144,0x30);
  FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c597290(uVar2,2,0,param_5);
  func_0x0c595c20(uVar2,param_4);
  func_0x0c596ca0(uVar2,1);
  func_0x0c595e50(*(undefined4 *)(param_1 + 8),&UNK_0c6115c1,7,param_1);
  return;
}


