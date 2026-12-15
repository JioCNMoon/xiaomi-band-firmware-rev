// FUN_0c78cf28 @ 0xc78cf28  (thumb)

void FUN_0c78cf28(uint param_1,undefined2 *param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar1 = uRam2cbd9656;
  if (param_4 < param_1 - 1) {
    *param_2 = uRam2cbd9654;
    *(undefined1 *)(param_2 + 1) = uVar1;
  }
  else {
    FUN_0ca46938(param_2,0x40,0x2cc8fe48,param_1 / 0x3c,param_1 % 0x3c);
  }
  uVar2 = FUN_0ca41974(0x2cc90ba8);
  *(undefined4 *)(param_2 + 0x22) = uVar2;
  uVar2 = FUN_0ca41974(0x2cc90798);
  *(undefined4 *)(param_2 + 0x20) = uVar2;
  *(undefined4 *)(param_2 + 0x26) = 0x2cc760fc;
  uVar2 = FUN_0ca41974(0x2cc90798);
  *(undefined4 *)(param_2 + 0x28) = uVar2;
  return;
}


