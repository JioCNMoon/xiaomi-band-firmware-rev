// FUN_0c0f02e4 @ 0xc0f02e4  (thumb)

undefined4 FUN_0c0f02e4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_0c06b0e8(6,0x2c647460,0x2c7439c5,0x2c64984f,*(int *)(param_1 + 0x2c) + 0x18,
               *(undefined1 *)(param_1 + 10));
  *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + '\x01';
  iVar1 = *(int *)(param_1 + 0x2c);
  *(undefined1 *)(param_1 + 0xb) = 0;
  for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(iVar1 + 0x58); iVar4 = iVar4 + 1) {
    for (iVar3 = 0; iVar2 = *(int *)(iVar1 + 0x5c) + iVar4 * 0x18,
        iVar3 < (int)(uint)*(byte *)(iVar2 + 0x10); iVar3 = iVar3 + 1) {
      *(undefined1 *)(iVar3 * 0x44 + *(int *)(iVar2 + 0x14) + 0x35) = 0;
    }
  }
  return 0;
}


