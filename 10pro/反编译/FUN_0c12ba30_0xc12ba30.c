// FUN_0c12ba30 @ 0xc12ba30  (thumb)

void FUN_0c12ba30(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    FUN_0c12bc68();
    FUN_0c12b198(param_1,0);
    *(byte *)(param_1 + 0x7e) = *(byte *)(param_1 + 0x7e) & 0xfd;
    Kthread(param_1);
    return;
  }
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = 9;
  return;
}


