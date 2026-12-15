// FUN_0c3cb6bc @ 0xc3cb6bc  (thumb)

undefined4 * FUN_0c3cb6bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uStack_24;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[6] = 0;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x21] = param_3;
  uVar1 = uRam2cda5c08;
  uVar3 = uRam2cda5c04;
  uVar2 = uRam2cda5c00;
  param_1[0x22] = uRam2cda5bfc;
  param_1[0x23] = uVar2;
  param_1[0x24] = uVar3;
  param_1[0x25] = uVar1;
  uVar3 = uRam2cda5c14;
  uVar2 = uRam2cda5c10;
  param_1[0x26] = uRam2cda5c0c;
  param_1[0x27] = uVar2;
  param_1[0x28] = uVar3;
  uVar2 = func_0x0c5974a8();
  uVar3 = func_0x0c596590();
  param_1[0x1a] = uVar3;
  uVar2 = func_0x0c5964c8(uVar2);
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1b] = uVar2;
  param_1[0x1c] = 0;
  uVar2 = func_0x0c595bb0(param_2);
  *param_1 = uVar2;
  uVar2 = FUN_0c532b44(param_3);
  param_1[0x1f] = uVar2;
  func_0x0c596cf0(*param_1,1);
  func_0x0c597290(*param_1,9,0,0);
  func_0x0c595b40(*param_1,0);
  func_0x0c597238(*param_1,0,0);
  uStack_24 = uStack_24 & 0xff000000;
  func_0x0c5964d0(*param_1,uStack_24,0);
  func_0x0c596f60(*param_1,0xff,0);
  func_0x0c596248(*param_1,param_1[0x1a],param_1[0x1b]);
  func_0x0c595e50(*param_1,0xc3cb469,0,param_1);
  return param_1;
}


