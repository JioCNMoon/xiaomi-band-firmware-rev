// FUN_0c173852 @ 0xc173852  (thumb)

void FUN_0c173852(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 auStack_90 [128];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = FUN_0c12aa44(auStack_90,0x78,param_1);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x77 < uVar1) {
    uVar1 = 0x77;
  }
  auStack_90[uVar1] = 10;
  FUN_0c173820(auStack_90,uVar1 + 1);
  return;
}


