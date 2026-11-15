//  @ 0xc34f558  (thumb)

undefined4 FUN_0c34f558(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)((int)param_1 + 0xe);
  if ((*(ushort *)((int)param_1 + 0xe) & 0x10) != 0) goto LAB_0c34f56e;
  uVar1 = 0x676;
  while( true ) {
    param_1 = (undefined4 *)func_0x0c064b8a(0x2c7071bf,uVar1);
LAB_0c34f56e:
    if ((int)(uVar2 << 0x16) < 0) {
      return *param_1;
    }
    if ((int)(uVar2 << 0x1a) < 0) {
      uVar1 = func_0x0c486004(*param_1);
      return uVar1;
    }
    if ((int)(uVar2 << 0x19) < 0) break;
    if ((int)(uVar2 << 0x18) < 0) {
      uVar1 = func_0x0c48607c(*param_1,param_1[1]);
      return uVar1;
    }
    if ((uVar2 & 0x100) != 0) {
      uVar1 = func_0x0c48606c(*param_1,param_1[1]);
      return uVar1;
    }
    uVar1 = 0x67b;
  }
  uVar1 = func_0x0c485fe4(*param_1);
  return uVar1;
}


