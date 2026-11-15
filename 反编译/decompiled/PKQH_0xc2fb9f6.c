/* PKQH @ 0xc2fb9f6 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 PKQH(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  undefined8 uVar3;
  
  uVar3 = func_0x0c1241d4(_DAT_0c2fba0c,0x45,0);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  *(char *)((int)uVar3 + iVar1) = (char)uVar3;
  *(short *)(iVar1 * 2) = (short)uVar3;
  if ((int)uVar3 == 0) {
    return 7;
  }
  iVar1 = func_0x0c7575b4();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042f8(3);
  if (iVar2 != 0) {
    func_0x0c130d74(3,uRam0c2fba44,uRam0c2fba40,iVar1,in_r3);
  }
  return 1;
}

