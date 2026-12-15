// sensor_orientation @ 0xc335e21  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c335de6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sensor_orientation(void)

{
  int iVar1;
  undefined1 auStack_14 [12];
  
  iVar1 = func_0x0ca53c24(_DAT_0c335e44);
  *_DAT_0c335e48 = iVar1;
  if (iVar1 < 0) {
    func_0x0ca4ef74(3,_DAT_0c335e4c,auStack_14 + 0xc);
    return 0;
  }
  return iVar1;
}


