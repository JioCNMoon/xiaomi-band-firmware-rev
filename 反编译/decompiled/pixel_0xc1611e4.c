/* pixel @ 0xc1611e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pixel(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(_DAT_0c161204 + (uint)*(byte *)(_DAT_0c161200 + param_1) * 4);
  if (param_2 * (uint)*(ushort *)(iVar2 + 0xe) < *(uint *)(iVar2 + 0x14)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 10;
  }
  return uVar1;
}

