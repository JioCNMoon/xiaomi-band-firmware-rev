// FUN_0c1c8cec @ 0xc1c8cec  (thumb)

void FUN_0c1c8cec(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,byte param_5,
                 undefined1 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  bRam200fde5c = param_5;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c347c04(param_2,&uStack_34);
  uVar2 = 0x2cd5610c;
  if (param_3 == 1) {
    uVar2 = 0x2cd653dc;
  }
  if (param_5 < 3) {
    uVar3 = *(undefined4 *)((uint)param_5 * 4 + 0x2cd76e20);
  }
  else {
    uVar3 = 0x2cc55624;
  }
  if (param_4 < 3) {
    uVar1 = *(undefined4 *)(param_4 * 4 + 0x2cd76e20);
  }
  else {
    uVar1 = 0x2cc55624;
  }
  FUN_0ca4ef40(6,0,0x2cbc2658,&uStack_34,uVar2,uVar3,uVar1,param_6);
  return;
}


