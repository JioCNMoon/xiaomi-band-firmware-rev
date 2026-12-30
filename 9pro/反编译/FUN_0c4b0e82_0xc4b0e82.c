// FUN_0c4b0e82 @ 0xc4b0e82  (thumb)

void FUN_0c4b0e82(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  uVar1 = FUN_0c06860c(auStack_90,0x78,param_1);
  if (0x76 < (int)uVar1) {
    uVar1 = 0x77;
  }
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  auStack_90[uVar1] = 10;
  FUN_0c4b0e50(auStack_90,uVar1 + 1);
  return;
}


