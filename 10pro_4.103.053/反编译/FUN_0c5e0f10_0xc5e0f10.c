// FUN_0c5e0f10 @ 0xc5e0f10  (thumb)

void FUN_0c5e0f10(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x2c) < 0) {
    uVar1 = FUN_0c54f31c(param_1,0x2ce0a808,0,3);
    iVar2 = *(int *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x30);
  }
  if (iVar2 < 0) {
    uVar1 = FUN_0c54f31c(param_1,0x2ce0a770,0,3);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
  }
  FUN_0ca4ef40(6,0,0x2cc3ddd4,0x2cc3ddcc);
  iVar2 = FUN_0cadc22c();
  if (iVar2 == 2) {
    FUN_0ca4ef40(6,0,0x2cc3ddec,0x2cc3ddcc);
  }
  FUN_0c54f0a8(param_1,0x2cd80e50,0,0,0);
  FUN_0c54f0a8(param_1,0x2cd80e90,0,0,0);
  return;
}


