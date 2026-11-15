// update_pressure1 @ 0xc197e70  (thumb)

undefined4 update_pressure1(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (param_4 < 0xb5) {
    uVar1 = 0xb4;
  }
  else {
    uVar2 = param_4;
    if (param_4 < 0x12d) {
      uVar2 = 300;
    }
    uVar1 = (undefined2)uVar2;
    if (300 < param_4) {
      uVar1 = 600;
    }
  }
  *(undefined2 *)(param_1 + 0xe) = uVar1;
  *(undefined2 *)(param_1 + 10) = 0;
  return 1;
}


