// FUN_0c008254 @ 0xc008254  (thumb)

int FUN_0c008254(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c00820c(param_1,param_1,param_3,param_4,param_4);
  iVar1 = (int)uVar3;
  if (iVar1 != 0) {
    uVar2 = (uint)((ulonglong)uVar3 >> 0x20) & 0xfffffffe;
    iVar1 = uVar2 - 2;
    if ((*(ushort *)(uVar2 - 2) & 0xff80) != 0x4780) {
      if ((*(ushort *)(uVar2 - 2) & 0xd000) == 0xd000) {
        iVar1 = uVar2 - 4;
        if ((*(ushort *)(uVar2 - 4) & 0xf800) != 0xf000) {
          iVar1 = 0;
        }
      }
      else {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


