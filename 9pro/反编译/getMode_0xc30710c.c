// getMode @ 0xc30710c  (thumb)

void getMode(int param_1)

{
  int iVar1;
  uint uVar2;
  
  func_0x0c070790(*(undefined4 *)(param_1 + 0x13c));
  *(undefined4 *)(param_1 + 0x13c) = 0;
  uVar2 = *(byte *)(param_1 + 0x144) & 0xfffffffe;
  *(char *)(param_1 + 0x144) = (char)uVar2;
  if ((-1 < (int)(uVar2 << 0x1e)) || (iVar1 = *(int *)(param_1 + 0x140), iVar1 == 0)) {
    iVar1 = *(int *)(param_1 + 0x140);
  }
  func_0x0c070790(iVar1);
  *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfd;
  *(undefined4 *)(param_1 + 0x140) = 0;
  return;
}


