// FUN_0c2c2364 @ 0xc2c2364  (thumb)

void FUN_0c2c2364(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    if ((int)((uint)*(byte *)(param_2 + 0x1c0) << 0x1e) < 0) {
      uVar1 = *(undefined4 *)(param_2 + 0x7c);
    }
    else if ((int)((uint)*(byte *)(param_2 + 0x1c0) << 0x1f) < 0) {
      uVar1 = *(undefined4 *)(param_2 + 0x9c);
    }
    else if ((int)((uint)*(byte *)(param_2 + 0x1c1) << 0x1e) < 0) {
      uVar1 = *(undefined4 *)(param_2 + 0x6c);
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + 0x54);
    }
    FUN_0c29ce60(param_1,0x2cbee0b4,uVar1,param_2 + 0xb0,*(undefined4 *)(param_2 + 0x2fc));
    return;
  }
  return;
}


