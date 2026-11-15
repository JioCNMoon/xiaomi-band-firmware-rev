// apply_brightness_settings @ 0xc13a6d8  (FUN_0c3a2658)

uint apply_brightness_settings(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_108 [8];
  uint uStack_100;
  undefined1 auStack_9c [128];
  undefined1 uStack_1c;
  
  iVar1 = func_0x0c130c48(param_2,0x2cb2ad0c,8);
  if (iVar1 == 0) {
    param_2 = param_2 + 8;
  }
  vE(auStack_9c,0x80,0x2cb2ad18,param_2,0x2cb2ad40);
  uStack_1c = 0;
  iVar1 = func_0x0c111df0(auStack_9c,auStack_108,1);
  if ((-1 < iVar1) && ((uStack_100 & 0xf000) == 0x1000)) {
    return 0;
  }
  uVar2 = func_0x0c0e61a0(auStack_9c,0x1a4,param_3);
  return uVar2 & (int)uVar2 >> 0x1f;
}


