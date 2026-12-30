// subscribe_all_protobuf @ 0xc0ecd98  (thumb)

void subscribe_all_protobuf(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint in_r12;
  bool bVar3;
  
  bVar3 = in_r12 <= param_2;
  if (bVar3) {
    param_4 = 100;
  }
  uVar1 = *(uint *)(unaff_r5 + 0x18) / in_r12;
  if (bVar3) {
    param_2 = param_2 / in_r12;
    param_4 = uVar1 * param_4;
  }
  if (bVar3) {
    param_4 = param_4 / param_2;
  }
  else {
    param_4 = 0;
  }
  func_0x0c068300(*unaff_r4 + 0x100,0x2c6432e3,uVar1,param_4);
  func_0x0c068300(*unaff_r4 + 0x140,0x2c6432e3);
  uVar1 = *(uint *)(unaff_r5 + 8);
  if (999 < uVar1) {
    unaff_r6 = 100;
  }
  uVar2 = *(uint *)(unaff_r5 + 0x20) / 1000;
  if (999 < uVar1) {
    unaff_r6 = (uVar2 * unaff_r6) / (uVar1 / 1000);
  }
  func_0x0c068300(*unaff_r4 + 0x180,0x2c6432e3,uVar2,unaff_r6);
  return;
}


