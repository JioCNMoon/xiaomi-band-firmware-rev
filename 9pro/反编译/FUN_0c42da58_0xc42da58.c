// FUN_0c42da58 @ 0xc42da58  (thumb)

void FUN_0c42da58(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0c2606ac(0x12);
  *(bool *)(param_1 + 6) = iVar2 != 0;
  uVar3 = 0x2c6b5df5;
  if (iVar2 == 0) {
    uVar3 = 0x2c6b5dfa;
  }
  FUN_0c06b0e8(6,0x2c76c3b0,0x2c6bf31a,0x2c76dacc,uVar3);
  iVar2 = FUN_0c2606ac(0x11);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)(param_1 + 5) = (char)iVar2;
  uVar1 = FUN_0c2606ac(5);
  if (0x7e < uVar1) {
    uVar1 = 0x7f;
  }
  *(char *)(param_1 + 4) = (char)uVar1;
  return;
}


