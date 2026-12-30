// FUN_0c371b80 @ 0xc371b80  (thumb)

void FUN_0c371b80(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(code **)(*param_1 + 0x44) == (code *)&UNK_0c431901) {
    uVar2 = 0x2cb31d9c;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x44))();
  }
  iVar1 = FUN_0c36f824(uVar2);
  if (iVar1 != 0) {
    if (*(code **)(*param_1 + 0x54) != (code *)&UNK_0c43194d) {
      (**(code **)(*param_1 + 0x54))(param_1,0x2cb7216c);
    }
    store_demo(param_1,0x2cd46484,0,0,0);
    store_demo(param_1,0x2cd4647c,0,0,0);
    store_demo(param_1,0x2cd11334,0,0,0);
    store_demo(param_1,0x2cd46494,0,0,0);
    store_demo(param_1,0x2cd11344,0,0,0);
    store_demo(param_1,0x2cd464ec,0,0,0);
    store_demo(param_1,0x2cd464bc,0,0,0);
    store_demo(param_1,0x2cd4649c,0,0,0);
    return;
  }
  FUN_0c130d20(3,0x2cb72158,0x2cb720e4,uVar2);
  return;
}


