// FUN_0c0ee35e @ 0xc0ee35e  (thumb)

uint FUN_0c0ee35e(byte param_1)

{
  bool bVar1;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_1);
  }
  return (uint)param_1;
}


