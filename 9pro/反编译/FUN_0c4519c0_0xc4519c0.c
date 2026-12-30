// FUN_0c4519c0 @ 0xc4519c0  (thumb)

void FUN_0c4519c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x2d0);
  if ((*(byte *)(param_1 + 0x208) & 9) == 1) {
    uVar1 = *(undefined4 *)(param_1 + 0xa4);
    uVar2 = *(undefined4 *)(param_1 + 0x2cc);
  }
  else if ((int)((uint)*(byte *)(param_1 + 0x209) << 0x1e) < 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x74);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x5c);
  }
  FUN_0c13665c(param_2,0x80,0x2c77c93e,uVar2,uVar1);
  message_loading(param_2,param_2,0x80);
  return;
}


