// FUN_0c3501e4 @ 0xc3501e4  (thumb)

void FUN_0c3501e4(int param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar1 = (uint)*(byte *)(param_1 + 0xc);
    uVar2 = uVar1;
    if (param_2 < uVar1) {
      uVar2 = *(uint *)(param_1 + 0x10);
    }
    if (param_2 < uVar1) {
      *(undefined1 *)(uVar2 + param_2) = param_3;
    }
  }
  return;
}


