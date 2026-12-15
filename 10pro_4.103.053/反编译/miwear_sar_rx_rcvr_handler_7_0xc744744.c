// miwear_sar_rx_rcvr_handler_7 @ 0xc744744  (thumb)

void miwear_sar_rx_rcvr_handler_7(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = uRam2010ce50;
  uVar1 = uRam2010ce4c;
  if (param_2 == 0) {
    return;
  }
  switch(param_3) {
  case 0:
    uVar2 = uRam2010ce48;
    break;
  case 1:
    FUN_0ca46938(0x2010cd04,0x20,0x2cc87078,uRam2010cd24);
    uVar3 = 0;
    uVar4 = 0;
    FUN_0c5f7534(param_2,0,uVar1,0x2010cd04,0,0);
    func_0x0c5964a8(param_2,&UNK_0c744895);
    param_3 = 1;
    goto SUB_0c5964b8;
  default:
    return;
  case 3:
    if (((iRam2010ce5c != 0) && (*(int *)(iRam2010ce5c + 0xbc) != 0)) &&
       (*(int *)(iRam2010ce5c + 0xd0) != 0)) {
      (**(code **)(*(int *)(iRam2010ce5c + 0xbc) + 0xc))();
      func_0x0c596428(**(undefined4 **)(iRam2010ce5c + 0xd0));
    }
    break;
  case 4:
    uVar2 = uRam2010ce54;
    if (((iRam2010ce5c != 0) && (*(int *)(iRam2010ce5c + 0xbc) != 0)) &&
       (*(int *)(iRam2010ce5c + 200) != 0)) {
      (**(code **)(*(int *)(iRam2010ce5c + 0xbc) + 0xc))();
      func_0x0c596428(**(undefined4 **)(iRam2010ce5c + 200));
    }
  }
  uVar3 = 0;
  uVar4 = 0;
  FUN_0c5f7534(param_2,0,uVar2);
  func_0x0c5964a8(param_2,&UNK_0c744895);
SUB_0c5964b8:
  func_0x0c595e50(param_2,&UNK_0c744895,7,param_3,uVar3,uVar4);
  (*(code *)0x1c029345)(param_2,4);
  return;
}


