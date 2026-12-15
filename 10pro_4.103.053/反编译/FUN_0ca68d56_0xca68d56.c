// FUN_0ca68d56 @ 0xca68d56  (thumb)

void FUN_0ca68d56(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_4);
  }
  iVar2 = FUN_0ca57fd4(0x30,param_2,param_3,(uint)param_4);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x2c) = 1;
  }
  return;
}


