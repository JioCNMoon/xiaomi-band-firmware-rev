// FUN_0c2aee5c @ 0xc2aee5c  (thumb)

void FUN_0c2aee5c(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c1c098c(0x2c6d50d8);
  if ((iVar1 == 1) && ((*(byte *)(param_2 + 2) & 0x7f) == 0x16)) {
    iVar1 = *param_2;
    uVar2 = sort_devices(param_2);
    if (*(char *)(iVar1 + 0x24) == '\x01') {
      FUN_0c2ae91c(iVar1);
    }
    else if (*(char *)(iVar1 + 0x24) == '\x02') {
      FUN_0c2ac430(iVar1,uVar2);
    }
  }
  return;
}


