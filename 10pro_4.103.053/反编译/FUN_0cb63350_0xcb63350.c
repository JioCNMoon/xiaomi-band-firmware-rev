// FUN_0cb63350 @ 0xcb63350  (thumb)

void FUN_0cb63350(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_40 [40];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar1 = func_0x0cbbb1f8();
  FUN_0ca468b8(iVar1 + param_1,0x2cd1d6d8,param_2);
  switch(param_2 >> 10) {
  case 1:
    FUN_0ca4ee80(param_1,0x2cd1d6e4);
    break;
  case 2:
    FUN_0ca4ee80(param_1,0x2cd1d6f0);
    break;
  case 3:
    FUN_0ca4ee80(param_1,0x2cd1d6fc);
    break;
  case 4:
    FUN_0ca4ee80(param_1,0x2cd1d710);
    break;
  case 5:
    FUN_0ca4ee80(param_1,0x2cd1d724);
    break;
  case 6:
    FUN_0ca4ee80(param_1,0x2cd1d730);
    break;
  default:
    iVar1 = func_0x0cbbb1f8(param_1);
    FUN_0ca468b8(iVar1 + param_1,0x2cd1d738,param_2 >> 10);
    break;
  case 8:
    FUN_0ca4ee80(param_1,0x2cd5610c);
    break;
  case 0x3f:
    FUN_0ca4ee80(param_1,0x2cc2fe30);
  }
  iVar1 = func_0x0cbbb1f8(param_1);
  FUN_0ca49bf8(auStack_40,iVar1 + param_1,0x7fffffff);
  FUN_0ca4bfd4(auStack_40,0x2cd1d744,&stack0xfffffff8);
  return;
}


