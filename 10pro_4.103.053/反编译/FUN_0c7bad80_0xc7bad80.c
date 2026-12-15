// FUN_0c7bad80 @ 0xc7bad80  (thumb)

void FUN_0c7bad80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c7b0cb0();
  if (iVar1 != 0) {
    iVar2 = func_0x0c596428(param_2);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    *(char *)(iVar1 + 0x45) = (char)iVar2;
    *(char *)(iVar1 + 0x4a) = (char)iVar2;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde55f4);
  return;
}


