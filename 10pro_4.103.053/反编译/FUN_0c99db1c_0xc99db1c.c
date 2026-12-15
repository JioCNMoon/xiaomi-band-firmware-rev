// FUN_0c99db1c @ 0xc99db1c  (thumb)

void FUN_0c99db1c(void)

{
  int iVar1;
  uint in_r3;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (uRam2011e756 == in_r3) {
    return;
  }
  iVar1 = FUN_0c9a0a8c(uRam2011e764);
  if (iVar1 == 0) {
    return;
  }
  if ((int)((uint)uRam2011e766 << 0x1f) < 0) {
    if ((uRam2011e766 & 2) == 0) {
      if ((uRam2011e766 & 4) == 0) {
        uVar3 = 0x40000;
      }
      else {
        uVar3 = 0x240000;
      }
      goto LAB_0c99db4c;
    }
    uVar3 = 0x340000;
    uVar2 = 0x140000;
  }
  else {
    if ((uRam2011e766 & 2) == 0) {
      if ((uRam2011e766 & 4) == 0) {
        return;
      }
      uVar3 = 0x200000;
      goto LAB_0c99db4c;
    }
    uVar3 = 0x300000;
    uVar2 = 0x100000;
  }
  if ((uRam2011e766 & 4) == 0) {
    uVar3 = uVar2;
  }
LAB_0c99db4c:
  iVar1 = FUN_0c99fa5c(uVar3,(undefined1)uRam2011e764,0xc99da2d);
  if (iVar1 != 0xffff) {
    uRam2011e756 = (ushort)iVar1;
    uRam2011e768 = uVar3;
  }
  return;
}


