/* Script @ 0xc02487c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Script(void)

{
  int iVar1;
  
  func_0x0c028c9c(0x11,_DAT_0c0248a0);
  iVar1 = func_0x0c029390(uRam0c0248a8,0x62a,_DAT_0c0248a4);
  *(uint *)(iRam0c0248ac + 4) = *(uint *)(iRam0c0248ac + 4) & 0xfffff87f | iVar1 << 7;
  return;
}

