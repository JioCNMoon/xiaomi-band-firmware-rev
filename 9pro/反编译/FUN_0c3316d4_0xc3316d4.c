// FUN_0c3316d4 @ 0xc3316d4  (thumb)

void FUN_0c3316d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5)

{
  undefined1 auStack_30 [8];
  undefined2 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)*puRam200d5140 != 0) {
    func_0x0c4349f0(auStack_30,param_1,8);
    uStack_28 = param_5;
    uStack_24 = param_2;
    uStack_20 = param_3;
    uStack_1c = param_4;
    (**(code **)*puRam200d5140)(0xffffffff,0,auStack_30);
  }
  return;
}


