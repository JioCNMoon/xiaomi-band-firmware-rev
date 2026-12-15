// FUN_0c8acd24 @ 0xc8acd24  (thumb)

void FUN_0c8acd24(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = param_2;
  if ((*(char *)(param_2 + 6) == '\0') &&
     (uVar2 = func_0x0c597738(), iVar1 = (int)((ulonglong)uVar2 >> 0x20), (int)uVar2 != 0)) {
    return;
  }
  (*(code *)0x1c0328ad)(*(undefined4 *)(param_2 + 0x2c),iVar1,param_3,param_4);
  return;
}


