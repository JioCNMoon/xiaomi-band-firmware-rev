// FUN_0c2d18b0 @ 0xc2d18b0  (thumb)

undefined4 FUN_0c2d18b0(int param_1,uint param_2,byte *param_3)

{
  uint uVar1;
  undefined4 auStack_30 [5];
  undefined4 uStack_1c;
  
  uVar1 = (uint)*param_3;
  auStack_30[0] = uRam2cd98e48;
  auStack_30[1] = uRam2cd98e4c;
  auStack_30[2] = uRam2cd98e50;
  auStack_30[3] = uRam2cd98e54;
  auStack_30[4] = uRam2cd98e58;
  uStack_1c = uRam2cd98e5c;
  if ((uVar1 != 0) && (uVar1 != param_2)) {
    FUN_0c2d1c04(*(undefined4 *)(param_1 + 0x2c0),0x2cbf15e8,auStack_30[param_2],auStack_30[uVar1]);
    return 1;
  }
  *param_3 = (byte)param_2;
  return 0;
}


