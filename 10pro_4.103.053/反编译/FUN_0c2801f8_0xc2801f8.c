// FUN_0c2801f8 @ 0xc2801f8  (thumb)

undefined4
FUN_0c2801f8(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,int param_6)

{
  int iVar1;
  
  if (param_2 != 0) {
    *(undefined8 *)(param_2 + 0x30) = 0;
    *(int *)(param_2 + 0x24) = param_1;
    *(int *)(param_2 + 0x28) = param_6;
    *(undefined1 *)(param_2 + 4) = 6;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0xd8) = 0;
    *(undefined4 *)(param_2 + 0xec) = 0;
    *(undefined1 *)(param_2 + 0x20) = 1;
    if (param_3 != 0) {
      if (param_6 == 0) {
        *(int *)(param_2 + 0x34) = param_3;
        *(undefined4 *)(param_2 + 0xe0) = param_4;
        *(undefined4 *)(param_2 + 0xe4) = param_5;
        FUN_0c27f61c(param_2 + 0x110);
        return *(undefined4 *)(param_2 + 0x2c);
      }
      iVar1 = FUN_0c27adc4(param_3);
      *(int *)(param_2 + 0x34) = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(param_2 + 0xe0) = param_4;
        *(undefined4 *)(param_2 + 0xe4) = param_5;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        FUN_0c27e320(param_1,param_2 + 0x110,1,0xc27f61d,0xc27f1c5);
        return 0;
      }
      return 0xfffffff4;
    }
    FUN_0ca3dfe4(0x2cbe5df0,0x7b1);
  }
  return 0xffffffea;
}


