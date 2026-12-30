// FUN_0c0e8260 @ 0xc0e8260  (thumb)

void FUN_0c0e8260(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(param_2);
  }
  return;
}


