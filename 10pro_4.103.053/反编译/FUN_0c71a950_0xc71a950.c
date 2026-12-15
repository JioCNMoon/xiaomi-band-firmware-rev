// FUN_0c71a950 @ 0xc71a950  (thumb)

void FUN_0c71a950(int param_1,undefined4 param_2)

{
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  
  uStack_20 = FUN_0ca4ed4c(param_1,0x36);
  auStack_1c[0] = FUN_0ca4ed4c(param_1 + 0x94,0x36);
  FUN_0ca47704(&uStack_20,4,1,param_2);
  FUN_0ca47704(auStack_1c,4,1,param_2);
  FUN_0ca47704(param_1,1,uStack_20,param_2);
  FUN_0ca47704(param_1 + 0x38,4,1,param_2);
  FUN_0ca47704(param_1 + 0x3c,1,1,param_2);
  FUN_0ca47704(param_1 + 0x40,4,*(undefined1 *)(param_1 + 0x3c),param_2);
  FUN_0ca47704(param_1 + 0x90,4,1,param_2);
  FUN_0ca47704(param_1 + 0x94,1,auStack_1c[0],param_2);
  return;
}


