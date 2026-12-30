// FUN_0c63281c @ 0xc63281c  (thumb)

void FUN_0c63281c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uRam20125658 = (undefined1)param_4;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c2e8f68(param_2,&uStack_2c);
  uVar1 = 0x2cc736ec;
  if (param_3 != 1) {
    uVar1 = 0x2cc6441c;
  }
  if (param_4 < 3) {
    uVar2 = *(undefined4 *)(param_4 * 4 + 0x2cd48618);
  }
  else {
    uVar2 = 0x2cb85508;
  }
  FUN_0c12a810(0x2cc08fd8,&uStack_2c,uVar1,uVar2,param_5);
  return;
}


