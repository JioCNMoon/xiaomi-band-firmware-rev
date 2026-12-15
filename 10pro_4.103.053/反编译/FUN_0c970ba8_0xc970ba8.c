// FUN_0c970ba8 @ 0xc970ba8  (thumb)

void FUN_0c970ba8(int param_1,uint param_2,undefined1 param_3)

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


