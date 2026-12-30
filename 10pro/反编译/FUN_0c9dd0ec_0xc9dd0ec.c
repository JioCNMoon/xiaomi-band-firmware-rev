// FUN_0c9dd0ec @ 0xc9dd0ec  (thumb)

void FUN_0c9dd0ec(int param_1)

{
  undefined8 uVar1;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int aiStack_40 [3];
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c130d20(6,0x2ccb6190,0x2ccb6184,0x2cdbfce4);
  if (uRam200eb918._4_4_ != 0 || uRam200eb918._4_4_ < (5 < (uint)uRam200eb918)) {
    generate_other_slots_config();
    uRam200eb918._0_4_ = 5;
    uRam200eb918._4_4_ = 0;
  }
  uRam20140398 = 0;
  uRam2014039c = 0;
  iRam20140390 = 0;
  FUN_0c9dfd44(uRam201403a0,0);
  uVar1 = CONCAT44(uRam200eb918._4_4_,(uint)uRam200eb918);
  if (param_1 != 0) {
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    iRam20140390 = param_1;
    FUN_0c141fe0(1,&uStack_60);
    aiStack_40[2] = 0;
    puStack_34 = &UNK_0ca9cff9;
    aiStack_40[0] = param_1 * 0x3c;
    uStack_30 = 0;
    uStack_2c = 0;
    aiStack_40[1] = 0;
    uRam200eb918 = FUN_0c980370(aiStack_40);
    FUN_0c9dfd44(uRam201403a0,1);
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    FUN_0c141fe0(1,&uStack_50);
    uRam20140398 = uStack_50;
    uRam2014039c = uStack_4c;
    FUN_0c130d20(6,0x2ccb61e0,0x2ccb6184,0x2cdbfcf8,param_1);
    uVar1 = uRam200eb918;
  }
  uRam200eb918._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  uRam200eb918._0_4_ = (uint)uVar1;
  return;
}


