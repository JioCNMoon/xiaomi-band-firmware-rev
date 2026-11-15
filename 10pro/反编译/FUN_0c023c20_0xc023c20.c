// FUN_0c023c20 @ 0xc023c20  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c022bf4) */

uint FUN_0c023c20(uint param_1)

{
  bool bVar1;
  byte bVar2;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_14 = uRam200b04d2;
  uStack_10 = uRam200b04d6;
  if ((param_1 & 0xf) == 0) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0x7e;
  }
  uStack_c = uRam200b04da;
  iStack_18 = (uint)bVar2 << 8;
  FUN_0c023ba0(&iStack_18,1);
  if ((int)(param_1 << 0x1f) < 0) {
    FUN_0c023ba0(&uStack_14,1);
  }
  if ((int)(param_1 << 0x1e) < 0) {
    FUN_0c023ba0(&uStack_10,1);
  }
  if ((int)(param_1 << 0x1d) < 0) {
    FUN_0c023ba0(&uStack_c,1);
  }
  bVar2 = func_0x0c028ce8();
  uRam4008004c = uRam4008004c | 0x1000000;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


