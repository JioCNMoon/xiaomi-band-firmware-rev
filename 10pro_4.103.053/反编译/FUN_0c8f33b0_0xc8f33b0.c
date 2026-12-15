// FUN_0c8f33b0 @ 0xc8f33b0  (thumb)

void FUN_0c8f33b0(int param_1)

{
  undefined8 uVar1;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int aiStack_48 [7];
  
  FUN_0ca4ef40(6,0,0x2ccd31c4,0x2ccd3170,0x2ce03958,0x2ccd31dc);
  if (uRam200eb408._4_4_ != 0 || uRam200eb408._4_4_ < (5 < (uint)uRam200eb408)) {
    FUN_0c8edbd8();
    uRam200eb408._0_4_ = 5;
    uRam200eb408._4_4_ = 0;
  }
  uRam201188d8 = 0;
  iRam201188d4 = 0;
  FUN_0c8f6360(uRam201188e0,0);
  uVar1 = CONCAT44(uRam200eb408._4_4_,(uint)uRam200eb408);
  if (param_1 != 0) {
    uStack_60 = 0;
    uStack_68 = 0;
    iRam201188d4 = param_1;
    FUN_0ca61a5c(2,&uStack_68);
    aiStack_48[2] = 0;
    aiStack_48[3] = 0xc8f3271;
    aiStack_48[0] = param_1 * 0x3c;
    aiStack_48[4] = 0;
    aiStack_48[5] = 0;
    aiStack_48[1] = 0;
    uRam200eb408 = FUN_0c8ed49c(aiStack_48);
    FUN_0c8f6360(uRam201188e0,1);
    uStack_50 = 0;
    uStack_58 = 0;
    FUN_0ca61a5c(2,&uStack_58);
    uRam201188d8 = uStack_58;
    FUN_0ca4ef40(6,0,0x2ccd3250,0x2ccd3170,0x2ce0396c,0x2ccd31dc,param_1);
    uVar1 = uRam200eb408;
  }
  uRam200eb408._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  uRam200eb408._0_4_ = (uint)uVar1;
  return;
}


