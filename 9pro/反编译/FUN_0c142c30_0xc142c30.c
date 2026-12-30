// FUN_0c142c30 @ 0xc142c30  (thumb)

undefined4 FUN_0c142c30(int param_1,uint param_2,byte *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 auStack_30 [5];
  undefined4 uStack_1c;
  
  auStack_30[0] = uRam2c65cad8;
  auStack_30[1] = uRam2c65cadc;
  auStack_30[2] = uRam2c65cae0;
  auStack_30[3] = uRam2c65cae4;
  uVar2 = (uint)*param_3;
  auStack_30[4] = uRam2c65cae8;
  uStack_1c = uRam2c65caec;
  if ((uVar2 == 0) || (uVar2 == param_2)) {
    uVar1 = 0;
    *param_3 = (byte)param_2;
  }
  else {
    battery_aod_mode(*(undefined4 *)(param_1 + 0x2c4),0x2c6593ec,auStack_30[param_2],
                     auStack_30[uVar2]);
    uVar1 = 1;
  }
  return uVar1;
}


