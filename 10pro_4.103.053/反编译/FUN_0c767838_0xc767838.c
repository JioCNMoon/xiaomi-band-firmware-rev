// FUN_0c767838 @ 0xc767838  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c767838(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_0c54c764(0x2cbcd724,0,param_3,param_4,param_4);
  uVar1 = _FUN_0c76786c;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)(param_1 + 0x8c) = (char)iVar2;
  iVar2 = FUN_0c54c764(uVar1);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)(param_1 + 0x8d) = (char)iVar2;
  return;
}


