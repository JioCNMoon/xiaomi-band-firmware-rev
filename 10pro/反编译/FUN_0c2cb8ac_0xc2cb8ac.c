// FUN_0c2cb8ac @ 0xc2cb8ac  (thumb)

undefined4 FUN_0c2cb8ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (((-1 < iVar2 << 0x1b) ||
      (iVar1 = FUN_0c130c48(param_1 + 0x115,0x2cb5067c,5,param_4,param_4), iVar1 == 0)) &&
     ((-1 < iVar2 << 0x1a ||
      ((*(char *)(param_1 + 0x11b) == '0' && (*(char *)(param_1 + 0x11c) == '0')))))) {
    if (-1 < iVar2 << 0x19) {
      iVar2 = FUN_0c2ccc0c(param_1 + 0xa8);
      iVar1 = FUN_0c2ccb34(param_1);
      if (iVar2 != iVar1) {
        iVar2 = FUN_0c2ccc0c(param_1 + 0xa8);
        iVar1 = FUN_0c2ccba0(param_1);
        if (iVar2 != iVar1) {
          return 0xfffffffe;
        }
      }
    }
    return 0x200;
  }
  return 0xfffffffe;
}


