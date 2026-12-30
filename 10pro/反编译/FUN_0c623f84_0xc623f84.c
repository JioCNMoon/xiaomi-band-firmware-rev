// FUN_0c623f84 @ 0xc623f84  (thumb)

undefined4 FUN_0c623f84(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar1 = FUN_0c60c1c8(param_1,1,0x2cb5b900,0x2cd47a3c);
  uVar4 = *(undefined4 *)(iVar1 * 4 + 0x2cd47a14);
  switch(uVar4) {
  case 3:
    uVar4 = FUN_0c60ad84(param_1,3);
    FUN_0c60ad84(param_1,4);
    uVar5 = FUN_0c67ddd8();
    uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3f500000);
    uVar6 = FUN_0c67ddd8(uVar4);
    uVar4 = fusion_center_subscribe_all
                      ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
    FUN_0c609da0(uVar4,param_1);
    return 1;
  default:
    uVar5 = FUN_0c60ad84(param_1,uVar4);
    FUN_0c609dbc(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5,(int)uVar5 >> 0x1f);
    return 1;
  case 5:
    uVar4 = FUN_0c60c450(param_1,2,0,0);
    uVar4 = FUN_0c60ad84(param_1,5,uVar4);
    FUN_0c609f3c(param_1,uVar4);
    return 1;
  case 6:
  case 7:
    uVar2 = FUN_0c60c450(param_1,2,0,0);
    uVar5 = FUN_0c60ad84(param_1,uVar4,uVar2);
    FUN_0c609dbc(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5,(int)uVar5 >> 0x1f);
    return 1;
  case 9:
    uVar4 = FUN_0c60ad84(param_1,9);
    FUN_0c609f3c(param_1,uVar4);
    return 1;
  case 10:
    uVar4 = FUN_0c60c450(param_1,2,0,0);
    uVar2 = FUN_0c60c450(param_1,3,0,0);
    iVar1 = FUN_0c60ad84(param_1,10,uVar4,uVar2);
    break;
  case 0xb:
    uVar4 = FUN_0c60c450(param_1,2,0,0);
    uVar2 = FUN_0c60c450(param_1,3,0,0);
    uVar3 = FUN_0c60c450(param_1,4,0,0);
    iVar1 = FUN_0c60ad84(param_1,0xb,uVar4,uVar2,uVar3);
  }
  if (iVar1 == 0xb) {
    uVar4 = 0x2cc057cc;
  }
  else {
    uVar4 = 0x2cc057d8;
  }
  FUN_0c609e20(param_1,uVar4);
  return 1;
}


