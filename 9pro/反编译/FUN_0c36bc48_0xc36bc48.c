// FUN_0c36bc48 @ 0xc36bc48  (thumb)

void FUN_0c36bc48(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c070790();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  func_0x0c4349c0(param_1 + 0x1c,0,0x100);
  iVar1 = *(int *)(param_1 + 0x1cc);
  if (iVar1 != 0) {
    FUN_0c35d788(iVar1);
    FUN_0c4908d4(iVar1,0x2c);
    *(undefined4 *)(param_1 + 0x1cc) = 0;
  }
  return;
}


