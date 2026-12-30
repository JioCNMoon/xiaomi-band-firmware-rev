// BGRX8888 @ 0xc9e587c  (thumb)

uint BGRX8888(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint extraout_r1;
  undefined1 auStack_30 [4];
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c124180(0x2ccb8f98,0xfa,0);
    param_2 = extraout_r1;
  }
  else if (param_2 != 0) {
    auStack_30[0] = 0;
    uStack_28 = *param_1;
    uStack_24 = param_1[1];
    uStack_20 = param_1[2];
    uStack_1c = param_1[3];
    uStack_18 = param_1[4];
    uStack_14 = param_1[5];
    uStack_2c = param_2;
    BGR565(auStack_30);
    return param_2;
  }
  FUN_0c124180(0x2ccb8f98,0xfb,param_2);
  if (*(ushort *)(param_4 + 0x3c) != 0) {
    return *(uint *)(*(ushort *)(param_4 + 0x3c) + 0x18);
  }
  FUN_0c124180(0x2ccb8f98,0x10a,0);
  return (uint)*(ushort *)(param_4 + 0x3c);
}


