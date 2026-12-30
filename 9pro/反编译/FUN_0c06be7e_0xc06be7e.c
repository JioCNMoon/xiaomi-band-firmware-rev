// FUN_0c06be7e @ 0xc06be7e  (thumb)

void FUN_0c06be7e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_2 * 0x10;
  if ((*(code **)(iVar1 + 0x200b7df4) != (code *)0x0) && (*(char *)(iVar1 + 0x200b7df9) != '\0')) {
    (**(code **)(iVar1 + 0x200b7df4))
              (0x200b7dec,param_2,*(undefined4 *)(iVar1 + 0x200b7dfc),iVar1 + 0x200b7dec,param_4);
  }
  return;
}


