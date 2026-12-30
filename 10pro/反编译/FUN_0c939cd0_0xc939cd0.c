// FUN_0c939cd0 @ 0xc939cd0  (thumb)

void FUN_0c939cd0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if (param_2 < 0x77) {
    switch(param_2) {
    case 0x5c:
      uVar2 = FUN_0c96fbec();
      uVar2 = FUN_0c8d0350(param_1,uVar2);
      *param_4 = uVar2;
      return;
    case 0x73:
      uVar2 = FUN_0c96fbec();
      uVar2 = FUN_0c8d0350(param_1,uVar2);
      param_4[1] = uVar2;
      return;
    case 0x74:
      uVar2 = FUN_0c96fbec();
      uVar2 = FUN_0c8d0350(param_1,uVar2);
      param_4[3] = uVar2;
      break;
    case 0x75:
      uVar2 = FUN_0c96fbec();
      uVar2 = FUN_0c8d0350(param_1,uVar2);
      param_4[4] = uVar2;
      return;
    case 0x76:
      uVar2 = FUN_0c96fbec();
      uVar2 = FUN_0c8d0350(param_1,uVar2);
      param_4[2] = uVar2;
      return;
    }
  }
  else if (param_2 == 0x9e) {
    uVar1 = FUN_0c9718e4(param_3);
    *(undefined1 *)(param_4 + 5) = uVar1;
    return;
  }
  return;
}


