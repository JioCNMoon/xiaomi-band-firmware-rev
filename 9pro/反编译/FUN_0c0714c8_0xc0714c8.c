// FUN_0c0714c8 @ 0xc0714c8  (thumb)

void FUN_0c0714c8(uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  FUN_0c06b0e8(4,0x2c5e5d86,0x2c5e6ed2,param_2);
  if ((param_1 != 0) && (param_2 != 0)) goto LAB_0c0714ec;
  uVar1 = 0x206;
  while( true ) {
    FUN_0c064b8a(0x2c5e5b30,uVar1,0);
LAB_0c0714ec:
    if ((param_1 + 4 <= param_2) && (param_1 = param_1 + 0x4f4, param_2 <= param_1)) break;
    uVar1 = 0x207;
  }
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined1 *)(param_2 + 9) = 0;
  return;
}


