// FUN_0c09d75c @ 0xc09d75c  (thumb)

void FUN_0c09d75c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0xc);
  uVar4 = (uint)*(byte *)(iVar5 + 0xe);
  if ((int)(uVar4 << 0x1e) < 0) {
    param_3 = 0;
    uRam201031cc = 0;
    uVar4 = (uint)*(byte *)(iVar5 + 0xe);
    if ((int)(uVar4 << 0x1e) < 0) {
      uRam201031cc = 0;
      return;
    }
  }
  if ((int)(uVar4 << 0x1c) < 0) {
    return;
  }
  uRam201031cc = *(undefined4 *)(iVar5 + 0x70);
  iRam201031c8 = iVar5;
  iVar1 = FUN_0c076214(uRam201031cc,0x80,param_3,uVar4,param_4);
  if (*(int *)(iVar5 + 0x78) == 0) {
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0xe) << 0x1f)) {
      uVar4 = FUN_0c0b1174(*(undefined4 *)(iVar5 + 0x10));
      if (*(ushort *)(iRam201031c8 + 0x30) <= uVar4) {
        if ((iVar1 == 0) && (iVar3 = FUN_0c09d6a8(5), iVar3 == 0)) {
          iRam201031c8 = 0;
          uRam201031cc = 0;
          return;
        }
        *(byte *)(iVar5 + 0xe) = *(byte *)(iVar5 + 0xe) | 1;
        uVar2 = FUN_0c0b114c();
        *(undefined4 *)(iVar5 + 0x14) = uVar2;
        if ((*(char *)(iVar5 + 0xd) == '\x02') && (*(int *)(iVar5 + 0x18) != 0)) {
          FUN_0c0ad544(*(int *)(iVar5 + 0x18),100);
        }
      }
      if (*(int *)(iVar5 + 0x78) != 0) {
        iRam201031c8 = 0;
        uRam201031cc = 0;
        return;
      }
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0xe) << 0x1f)) {
        iRam201031c8 = 0;
        uRam201031cc = 0;
        return;
      }
    }
    uVar4 = FUN_0c0b1174(*(undefined4 *)(iVar5 + 0x14));
    if ((*(ushort *)(iRam201031c8 + 0x32) <= uVar4) &&
       ((iVar1 != 0 || (iVar1 = FUN_0c09d6a8(6), iVar1 != 0)))) {
      uVar2 = FUN_0c0b114c();
      *(undefined4 *)(iVar5 + 0x14) = uVar2;
    }
  }
  iRam201031c8 = 0;
  uRam201031cc = 0;
  return;
}


