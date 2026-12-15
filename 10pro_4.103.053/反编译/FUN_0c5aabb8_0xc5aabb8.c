// FUN_0c5aabb8 @ 0xc5aabb8  (thumb)

undefined4 FUN_0c5aabb8(int param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(byte *)(param_2 + 0x60) - 1;
  uVar3 = uVar2;
  if (9 < uVar2) {
    uVar3 = 0;
  }
  uVar1 = (undefined1)uVar3;
  if (uVar2 < 10) {
    uVar1 = 1;
  }
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 0x39) = uVar1;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  return 1;
}


