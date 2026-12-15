// FUN_0c560304 @ 0xc560304  (thumb)

undefined4 FUN_0c560304(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(4,0,0x2cc2fc50,0x2cc2ef2c);
  iVar1 = FUN_0ca53f70(param_2,0);
  if (iVar1 == 0) {
    (**(code **)*param_1)(param_1);
    FUN_0ca4ef40(4,0,0x2cc2fc98,0x2cc2ef2c,*(undefined1 *)(param_1[2] + 99));
    *(undefined1 *)(param_1[2] + 99) = 0;
    *(undefined1 *)(param_1 + 3) = 1;
    (**(code **)(*param_1 + 4))(param_1);
    FUN_0ca4ef40(4,0,0x2cc2fcd4,0x2cc2ef2c);
    uVar2 = 0;
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc2fc70,0x2cc2ef2c,param_2);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


