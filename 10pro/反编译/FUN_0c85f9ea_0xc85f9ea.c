// FUN_0c85f9ea @ 0xc85f9ea  (thumb)

void FUN_0c85f9ea(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x10) != 0) && (*(char *)(param_1 + 0x20) == '\0')) {
    uVar1 = func_0x0c4c8578(*(int *)(param_1 + 0x10),&UNK_0c91f93d,param_1);
    FUN_0c9089b4(1,0x2cb81714,0x2cca589c,param_1,uVar1);
    *(undefined1 *)(param_1 + 0x20) = 1;
    return;
  }
  return;
}


