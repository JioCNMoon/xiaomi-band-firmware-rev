// FUN_0c7c00c4 @ 0xc7c00c4  (thumb)

void FUN_0c7c00c4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam201120c8;
  if ((iRam201120c8 != 0) && (*(char *)(iRam201120c8 + 0x20) != '\0')) {
    uVar2 = func_0x0c596428(param_2);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    return;
  }
  return;
}


