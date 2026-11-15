// smart_remind @ 0xc12d6fc  (thumb)

int smart_remind(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x74) != 0) {
    func_0x0c45c87c(param_1,3);
  }
  iVar1 = reminder_on_backpressed(param_1,param_2,param_3);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    func_0x0c13471a(param_1,3);
  }
  return iVar1;
}


