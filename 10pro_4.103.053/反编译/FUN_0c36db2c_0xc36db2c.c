// FUN_0c36db2c @ 0xc36db2c  (thumb)

void FUN_0c36db2c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,
                 int param_6)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar3 = param_4 & 0xffff;
  uVar1 = (param_4 << 0xc) >> 0x1c;
  if (param_2 - 1U < 3) {
    param_4 = 0x2cda1da8;
    uVar4 = *(undefined4 *)((param_2 - 1U) * 4 + 0x2cda1da8);
  }
  else {
    uVar4 = 0x2cd72bec;
  }
  if (uVar1 < 10) {
    param_4 = 0x2cda1db4;
  }
  if (uVar1 < 10) {
    uVar5 = *(undefined4 *)(param_4 + uVar1 * 4);
  }
  else {
    uVar5 = 0x2cd72bec;
  }
  if ((param_5 & 3) == 1) {
    uVar2 = 0x2cbece50;
  }
  else {
    uVar2 = 0x2ccce8e8;
    if ((param_5 & 3) != 2) {
      uVar2 = 0x2cd72bec;
    }
  }
  FUN_0ca4ef40(param_6,param_6 >> 0x1f,0x2cc0572c,param_1,uVar4,param_3,uVar5,uVar3,
               (param_5 << 0x19) >> 0x1b,uVar2);
  return;
}


