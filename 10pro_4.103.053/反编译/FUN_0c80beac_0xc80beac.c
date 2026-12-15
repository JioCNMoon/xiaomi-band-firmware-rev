// FUN_0c80beac @ 0xc80beac  (thumb)

void FUN_0c80beac(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  iVar2 = FUN_0c8fd8bc();
  if (iVar2 != 1) {
    *param_2 = 0;
    return;
  }
  uVar1 = FUN_0c914eb8();
  *param_2 = uVar1;
  return;
}


