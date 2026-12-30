// FUN_0c382dcc @ 0xc382dcc  (thumb)

undefined4
FUN_0c382dcc(int *param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  
  uVar1 = 0;
  func_0x0c4349c0(&uStack_30,0,0x10);
  uStack_28 = param_5;
  do {
    uStack_2c = 1U >> (0x20 - uVar1 & 0xff) | 1 << (uVar1 - 0x20 & 0xff);
    uStack_30 = 1 << (uVar1 & 0xff);
    if ((uStack_30 & param_3) != 0 || (uStack_2c & param_4) != 0) {
      (**(code **)(*param_1 + 0x88))(param_1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x28);
  return 0;
}


