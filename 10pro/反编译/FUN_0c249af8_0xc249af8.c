// FUN_0c249af8 @ 0xc249af8  (thumb)

undefined4 FUN_0c249af8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0x2cb3ad28;
  if ((*(byte *)(*(int *)(param_1 + 0x18) + 0x1c0) & 1) == 0) {
    uVar1 = 0x2cb4ce30;
    uVar2 = 6;
  }
  else {
    uVar2 = 5;
  }
  FUN_0c23f74c(param_1,0x2cb42c88,uVar1,*(undefined4 *)(param_1 + 0x920));
  return uVar2;
}


