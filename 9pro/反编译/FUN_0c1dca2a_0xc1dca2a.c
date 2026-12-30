// FUN_0c1dca2a @ 0xc1dca2a  (thumb)

void FUN_0c1dca2a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0x2e) != param_2) {
    iVar2 = (int)*(short *)(param_1 + 0x32);
    if (param_2 <= *(short *)(param_1 + 0x32)) {
      iVar2 = param_2;
    }
    iVar1 = (int)*(short *)(param_1 + 0x30);
    if (*(short *)(param_1 + 0x30) < iVar2) {
      iVar1 = iVar2;
    }
    if (*(short *)(param_1 + 0x2e) != iVar1) {
      *(short *)(param_1 + 0x2e) = (short)iVar1;
      FUN_0c1dc830();
    }
  }
  return;
}


