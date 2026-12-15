// FUN_0c3711fc @ 0xc3711fc  (thumb)

void FUN_0c3711fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = iRam20103258;
  if (iRam20103258 != 0) {
    *(undefined4 *)(iRam20103258 + 0x48) = param_1;
    *(undefined4 *)(iVar1 + 0x4c) = param_2;
  }
  return;
}


