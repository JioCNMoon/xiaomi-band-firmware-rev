// FUN_0cac0244 @ 0xcac0244  (thumb)

undefined4 FUN_0cac0244(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  iVar2 = FUN_0caaf2b4(0x2cd0f060);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0c1e805c(0x2cd0f06c,0x2ce475b4,uVar1,*(undefined1 *)(param_1 + 10),
               *(undefined1 *)(param_1 + 0xe));
  return 0;
}


