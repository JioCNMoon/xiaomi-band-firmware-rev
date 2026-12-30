// FUN_0c1978b8 @ 0xc1978b8  (thumb)

undefined4 FUN_0c1978b8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  if (*(uint *)(*(int *)(param_1 + 4) + 0x68) < uVar3) {
    uVar1 = 0;
  }
  else {
    *(uint *)(*(int *)(param_1 + 4) + 0x68) = uVar3;
    uVar2 = (uint)*(byte *)(param_1 + 0xc);
    if (uVar2 < 4) {
      uVar3 = uVar2 + 1;
    }
    if (uVar2 < 4) {
      *(char *)(param_1 + 0xc) = (char)uVar3;
      uVar3 = (uint)*(byte *)(uVar2 + param_1 + 8);
    }
    else {
      uVar3 = uVar3 + 0x32;
    }
    *(uint *)(param_1 + 0x10) = uVar3;
    uVar1 = 1;
    *(undefined4 *)(*(int *)(param_1 + 4) + 100) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x4c) + 0x14);
  }
  return uVar1;
}


