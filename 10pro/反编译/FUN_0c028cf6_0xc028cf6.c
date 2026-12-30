// FUN_0c028cf6 @ 0xc028cf6  (thumb)

uint FUN_0c028cf6(byte param_1)

{
  bool bVar1;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_1);
  }
  return (uint)param_1;
}


