// FUN_0c49fbf8 @ 0xc49fbf8  (thumb)

void FUN_0c49fbf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *unaff_r4;
  
  *(undefined4 *)(param_4 + 0x14) = param_2;
  *(undefined4 *)(param_4 + 0x18) = param_3;
  *(undefined4 *)(param_4 + 0x1c) = 0x2cbabfa8;
  *(undefined4 *)(param_4 + 0x20) = 0x2cbabfbc;
  *(undefined4 *)(param_4 + 0x24) = 0x2cbabfcc;
  *(undefined4 *)(param_4 + 0x28) = 0x2cbabfe0;
  FUN_0c125c38();
  uRam20112a44 = FUN_0c9a7260();
  uRam20112a70 = FUN_0c9a7244(*unaff_r4);
  func_0x0c4c8628(uRam20112a70,0x150,0x1a8);
  func_0x0c4c9188(uRam20112a70,2);
  func_0x0c4c93c0(uRam20112a70,0x20);
  FUN_0c49f8dc(uRam20112a70);
  return;
}


