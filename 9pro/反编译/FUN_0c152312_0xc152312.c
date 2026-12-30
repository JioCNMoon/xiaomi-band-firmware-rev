// FUN_0c152312 @ 0xc152312  (thumb)

uint FUN_0c152312(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == -1) {
    uVar1 = (uint)*(ushort *)(param_3 + 6);
    if (uVar1 == 0xd) {
      uVar1 = 1;
    }
    else if (uVar1 == 0x29) {
      uVar1 = (uint)*(byte *)(*(int *)(param_3 + 0x28) + 0x10);
    }
    else {
      uVar1 = *(uint *)(uVar1 * 0x18 + *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 0x10);
      if (uVar1 != 0) {
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


