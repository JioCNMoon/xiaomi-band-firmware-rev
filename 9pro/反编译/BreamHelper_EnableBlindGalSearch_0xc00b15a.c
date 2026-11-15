// BreamHelper_EnableBlindGalSearch @ 0xc00b15a  (thumb)

uint BreamHelper_EnableBlindGalSearch(byte param_1)

{
  bool bVar1;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_1);
  }
  return (uint)param_1;
}


