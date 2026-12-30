// FUN_0c46e8d8 @ 0xc46e8d8  (thumb)

void FUN_0c46e8d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  code *pcVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x10) != 0)) {
    uVar1 = *(ushort *)(param_1 + 0xe) & 0xf;
    if (uVar1 == 2) {
      pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 4);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
      }
      FUN_0c2f9d84(param_1);
    }
    else {
      FUN_0c06b0e8(3,0x2c799dac,0x2c79b229,uVar1,param_4);
    }
  }
  return;
}


