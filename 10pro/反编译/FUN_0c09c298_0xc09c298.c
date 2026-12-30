// FUN_0c09c298 @ 0xc09c298  (thumb)

void FUN_0c09c298(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *piRam2010337c;
  if (*(char *)(iVar1 + 0x29) == '\0') {
    (**(code **)(iVar1 + 0x30))();
    return;
  }
  func_0x0c0c7ee0(*(undefined4 *)(iVar1 + 0x20),param_1);
  return;
}


