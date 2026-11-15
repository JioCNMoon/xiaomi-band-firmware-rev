// font_emoji_manager_t @ 0xc4c4c80  (FUN_0c3a2658)

void font_emoji_manager_t(undefined4 param_1,int param_2,uint param_3,ushort param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_3 < param_4) {
    param_1 = 0x42c60000;
    uVar4 = 0x4058c00000000000;
  }
  else {
    uVar4 = func_0x0c67ddfc();
  }
  func_0x0c12a8bc(param_2,0x14,0x2cb3b35c,1,uVar4);
  uVar2 = func_0x0c125c38(0x2cbb39d8);
  uVar1 = uRam2cd276fc;
  uVar3 = uRam2cd276f8;
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  uVar3 = func_0x0c125c54(uVar3,uVar1,param_1);
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  return;
}


