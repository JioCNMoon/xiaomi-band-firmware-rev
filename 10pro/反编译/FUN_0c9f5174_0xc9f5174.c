// FUN_0c9f5174 @ 0xc9f5174  (thumb)

undefined4 FUN_0c9f5174(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined2 uStack_a2;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined2 uStack_9e;
  undefined4 uStack_9c;
  
  func_0x0ca00c08(&uStack_b0,0,0x98);
  uVar3 = 0x2cbd8b00;
  uStack_b0 = 0x50005;
  uVar2 = param_1;
  uVar4 = param_2;
  uVar5 = param_3;
  FUN_0c130d20(6,0x2ccbc6d4,0x2cbf5f50,0x2cdc2258,5,param_1,0x2cbd8b00,param_2,param_3);
  uStack_a4 = 7;
  uStack_a8 = 0x2cbd8b00;
  iStack_ac = iRam20140ecc;
  iRam20140ecc = iRam20140ecc + 1;
  uStack_a0 = (undefined1)param_1;
  uStack_a2 = 10;
  switch(param_1) {
  case 0:
  case 1:
  case 4:
  case 5:
  case 7:
  case 8:
    uStack_9f = 0;
    uStack_9c = 0;
    break;
  case 2:
  case 3:
    uStack_9e = (undefined2)param_2;
    uStack_9f = 1;
    uStack_9c = 0;
    iVar1 = FUN_0c9f7254(&uStack_b0);
    goto joined_r0x0c9f5204;
  case 6:
    uStack_9f = 0;
    uStack_9c = param_3;
  }
  iVar1 = FUN_0c9f7254(&uStack_b0);
joined_r0x0c9f5204:
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2ccbc678,0x2cbf5f50,0x2cdc2258,iVar1,uVar2,uVar3,uVar4,uVar5);
    return 0;
  }
  return 1;
}


