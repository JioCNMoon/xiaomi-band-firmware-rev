// FUN_0c30c8d8 @ 0xc30c8d8  (thumb)

bool FUN_0c30c8d8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c4349c0(&uStack_20,0,0x10);
  uStack_20 = 0x10;
  uStack_1c = 0x5941ff53;
  uStack_18 = 8;
  uStack_14 = param_2;
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_0c30a9e4(&uStack_20);
  }
  iVar1 = FUN_0c30c860(param_1,&uStack_20,0x10);
  return iVar1 == 0x10;
}


