/* RGB565 @ 0xc9e58d2 */

uint RGB565(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint extraout_r1;
  undefined1 auStack_24 [4];
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (param_1 == (undefined4 *)0x0) {
    func_0x0c1241d4(uRam0c9e591c,0xfa,0);
    param_2 = extraout_r1;
  }
  else if (param_2 != 0) {
    auStack_24[0] = 0;
    uStack_1c = *param_1;
    uStack_18 = param_1[1];
    uStack_14 = param_1[2];
    uStack_10 = param_1[3];
    uStack_c = param_1[4];
    uStack_8 = param_1[5];
    uStack_20 = param_2;
    func_0x0c9e5948(auStack_24);
    return param_2;
  }
  func_0x0c1241d4(uRam0c9e591c,0xfb,param_2);
  if (*(ushort *)(param_4 + 0x3c) != 0) {
    return *(uint *)(*(ushort *)(param_4 + 0x3c) + 0x18);
  }
  func_0x0c1241d4(uRam0c9e5938,0x10a,0);
  return (uint)*(ushort *)(param_4 + 0x3c);
}

