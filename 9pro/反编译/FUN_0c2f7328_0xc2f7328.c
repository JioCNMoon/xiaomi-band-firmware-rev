// FUN_0c2f7328 @ 0xc2f7328  (thumb)

undefined4 FUN_0c2f7328(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0x28) == 0) {
    uVar1 = FUN_0c46a95c(param_1 + 0x20);
    *(ushort *)(param_1 + 0x28) = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
  }
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x2a) = 0;
    iVar2 = 0;
  }
  else {
    *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_2 + 2);
    iVar2 = *(int *)(param_2 + 4);
    if (iVar2 == 0) {
      iVar2 = 0x100007f;
    }
  }
  *(int *)(param_1 + 0x24) = iVar2;
  return 0;
}


