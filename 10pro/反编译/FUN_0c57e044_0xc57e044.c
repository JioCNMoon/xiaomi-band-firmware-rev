// FUN_0c57e044 @ 0xc57e044  (thumb)

void FUN_0c57e044(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c4c81d8();
  if (iVar1 == 0) {
    func_0x0c4c8248(param_1,8,0);
    func_0x0c4c7b20(param_1,1);
    uVar2 = FUN_0c408514(param_1);
    FUN_0c408560(uVar2,0x2cbde984,0x2cb31d9c,0,0,0,0);
    func_0x0c4c83f0(uVar2,&UNK_0c63de01,7,0);
    uVar2 = FUN_0c408514(param_1);
    FUN_0c408560(uVar2,0x2cbddef0,0x2cb31d9c,0,0,0,0);
    func_0x0c4c83f0(uVar2,&UNK_0c63de2d,7,0);
  }
  uVar2 = func_0x0c4c86e0(param_1,0);
  uVar3 = func_0x0c4c86e0(param_1,1);
  uVar4 = FUN_0c125c38(0x2cbde9b0);
  widget_allday_result_enable(uVar2,uVar4);
  FUN_0c408ce0(uVar2,0);
  uVar2 = FUN_0c125c38(0x2cbddedc);
  widget_allday_result_enable(uVar3,uVar2);
  FUN_0c408ce0(uVar3,0);
  return;
}


