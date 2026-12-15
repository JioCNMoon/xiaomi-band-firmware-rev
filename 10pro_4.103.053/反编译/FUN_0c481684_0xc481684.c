// FUN_0c481684 @ 0xc481684  (thumb)

void FUN_0c481684(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if (param_2 < 0x79) {
    switch(param_2) {
    case 0x5e:
      uVar2 = FUN_0c4abaac();
      uVar2 = FUN_0c43edd8(param_1,uVar2);
      *param_4 = uVar2;
      return;
    case 0x75:
      uVar2 = FUN_0c4abaac();
      uVar2 = FUN_0c43edd8(param_1,uVar2);
      param_4[1] = uVar2;
      return;
    case 0x76:
      uVar2 = FUN_0c4abaac();
      uVar2 = FUN_0c43edd8(param_1,uVar2);
      param_4[3] = uVar2;
      break;
    case 0x77:
      uVar2 = FUN_0c4abaac();
      uVar2 = FUN_0c43edd8(param_1,uVar2);
      param_4[4] = uVar2;
      return;
    case 0x78:
      uVar2 = FUN_0c4abaac();
      uVar2 = FUN_0c43edd8(param_1,uVar2);
      param_4[2] = uVar2;
      return;
    }
  }
  else if (param_2 == 0xa0) {
    uVar1 = FUN_0c4ad388(param_3);
    *(undefined1 *)(param_4 + 5) = uVar1;
    return;
  }
  return;
}


