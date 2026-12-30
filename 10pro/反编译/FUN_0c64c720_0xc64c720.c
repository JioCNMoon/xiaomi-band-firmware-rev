// FUN_0c64c720 @ 0xc64c720  (thumb)

int FUN_0c64c720(undefined4 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = FUN_0c64d9c8();
  if (iVar2 != 0) {
    puVar1 = (undefined2 *)(iVar2 + 0x38);
    iVar2 = 1;
    *param_2 = *puVar1;
  }
  return iVar2;
}


