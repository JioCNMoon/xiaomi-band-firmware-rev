/* finish_phone_trace @ 0xc0239dc */

uint finish_phone_trace(byte param_1)

{
  bool bVar1;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_1);
  }
  return (uint)param_1;
}

