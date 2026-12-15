// FUN_0c3adb00 @ 0xc3adb00  (thumb)

void FUN_0c3adb00(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((int)((uint)*(byte *)(param_1 + 0x13) << 0x19) < 0) {
    return;
  }
  FUN_0c3a1758();
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0xc);
  if (iVar1 == 0) {
    FUN_0c3a9ae0(3,0x2cc0a8e4,0x2cc0b444,0x4c,0x2cc0cd04,0x2cc0ccc0,0x2cd054b0,0x2cc0b4e8);
  }
  uVar2 = FUN_0c3b05b8(iVar1,param_1);
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  return;
}


