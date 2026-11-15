// alarm_main @ 0xc33c3be  (FUN_0c3a2658)

void alarm_main(int param_1,int param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  byte bStack_11;
  
  if (param_2 == 1) {
    uVar2 = *(uint *)(param_1 + 0x430);
    if (uVar2 < 0xa8d) {
      if (uVar2 < 0x898) {
        uVar2 = 2200000000;
        *(undefined4 *)(param_1 + 0x430) = 0x898;
      }
      else {
        uVar2 = uVar2 * 1000000;
      }
    }
    else {
      uVar2 = 2700000000;
      *(undefined4 *)(param_1 + 0x430) = 0xa8c;
    }
    uVar2 = (int)(uVar2 / *(uint *)(param_1 + 0x43c) - 1000000) / 0xb40;
    uVar1 = uVar2 & 0xff;
    bStack_11 = (byte)uVar2;
    *(byte *)(param_1 + 0x425) = bStack_11;
  }
  else if (param_2 == 2) {
    bStack_11 = *(byte *)(param_1 + 0x9d);
    uVar1 = (uint)bStack_11;
  }
  else {
    bStack_11 = param_3;
    if (param_2 != 0) {
      func_0x0c130d20(3,0x2cb67104,0x2cd0654c,param_2);
      return;
    }
    uVar1 = 0;
  }
  func_0x0c130d20(6,0x2cb67124,0x2cd0654c,param_2,uVar1);
  func_0x0c33d31c(param_1,0x79,1,&bStack_11);
  return;
}


