// co_mod @ 0xc1cf475  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 co_mod(undefined4 param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  
  uVar1 = *(ushort *)(_DAT_0c1cf4c0 + 4);
  uVar2 = func_0x0c28759c(param_1,auStack_30,(uint)uVar1);
  uVar5 = func_0x0ca9d35c(uStack_20);
  func_0x0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,_DAT_0c1cf4c4);
  iVar3 = func_0x0ca9d96c();
  if (*(int *)(_DAT_0c1cf4c8 + 0x330) != iVar3) {
    *(int *)(_DAT_0c1cf4c8 + 0x330) = iVar3;
    uVar4 = func_0x0c1cf2c8();
    return uVar4;
  }
  uVar4 = 0;
  if (uVar1 != uVar2) {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


