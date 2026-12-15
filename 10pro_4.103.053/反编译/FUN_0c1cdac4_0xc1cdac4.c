// FUN_0c1cdac4 @ 0xc1cdac4  (thumb)

undefined4 FUN_0c1cdac4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_b4 [96];
  undefined1 auStack_54 [72];
  
  if (param_1 == 2) {
    FUN_0ca4ee20(auStack_b4,*param_2,0x1f);
    FUN_0ca4ee20(auStack_54,param_2[1],0x3f);
    FUN_0c1cca78(0x2cbc6058);
    FUN_0c37a980(auStack_b4);
    uVar1 = 0;
  }
  else {
    FUN_0ca4688c(0x2cbc5f60,0x2cbc5f48);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


