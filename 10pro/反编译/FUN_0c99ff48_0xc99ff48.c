// FUN_0c99ff48 @ 0xc99ff48  (thumb)

void FUN_0c99ff48(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 100) != 0) {
    func_0x0ca01218();
    FUN_0c99fb74(*(undefined4 *)(param_1 + 100));
    *(undefined4 *)(param_1 + 100) = 0;
  }
  iVar1 = FUN_0c99fb18(param_2,0xf);
  *(int *)(param_1 + 100) = iVar1;
  if (iVar1 != 0) {
    func_0x0ca00230(param_1,iVar1);
  }
  return;
}


