// FUN_0c9c8adc @ 0xc9c8adc  (FUN_0c3a2658)

void FUN_0c9c8adc(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x8c) != 0) {
    func_0x0c9d54f4(*(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0x9c),
                    *(undefined4 *)(param_2 + 0xa0));
  }
  iVar1 = *(int *)(param_2 + 0x80);
  if (iVar1 != 0) {
    func_0x0c138ff8(*(undefined4 *)(iVar1 + 0x10));
    func_0x0c138ff8(iVar1);
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  return;
}


