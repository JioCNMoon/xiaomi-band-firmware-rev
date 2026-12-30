// FUN_0c2744bc @ 0xc2744bc  (thumb)

undefined4 FUN_0c2744bc(int param_1,uint param_2,byte *param_3)

{
  uint uVar1;
  undefined4 auStack_30 [5];
  undefined4 uStack_1c;
  
  uVar1 = (uint)*param_3;
  auStack_30[0] = uRam2ccf7e64;
  auStack_30[1] = uRam2ccf7e68;
  auStack_30[2] = uRam2ccf7e6c;
  auStack_30[3] = uRam2ccf7e70;
  auStack_30[4] = uRam2ccf7e74;
  uStack_1c = uRam2ccf7e78;
  if ((uVar1 != 0) && (uVar1 != param_2)) {
    FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb49f00,auStack_30[param_2],auStack_30[uVar1]);
    return 1;
  }
  *param_3 = (byte)param_2;
  return 0;
}


