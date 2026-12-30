// FUN_0c1659d4 @ 0xc1659d4  (thumb)

void FUN_0c1659d4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_lr;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,iRam200c8d8c);
  iVar4 = 0x200c8d0c;
  if (0 < iRam200c8d8c) {
    func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd4636,0x200c8d0c,param_4);
    param_1 = 0x2cccd7a2;
    uVar5 = FUN_0c124180(0x2ccd4629,0xaff);
  }
  iVar4 = (int)uVar5 * 0x50 + iVar4;
  *(char *)(iVar4 + 0xb4) = (char)param_1;
  *(char *)(iVar4 + 0xb5) = (char)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 == 5) {
    func_0x0c4c83c0(0x11,0x2cccfc98,0x2ccdacea,param_4,param_4,in_lr);
    param_1 = 0x2cccfcab;
    uVar5 = FUN_0c124180(0x2ccdacd4,0x456);
  }
  uVar2 = uRam40200194;
  if ((int)uVar5 == 0) {
    uVar3 = (uint)*(byte *)((int)((ulonglong)uVar5 >> 0x20) + 0x2ccdad44);
    uVar1 = uVar3 << 0x10;
    uVar2 = uRam40200194 & 0xfffcffff | uVar1;
    if (uVar3 == 2) {
      uVar2 = uRam40200194 & 0xfffc00ff | uVar1 | (param_1 & 0xff) << 8;
    }
  }
  uRam40200194 = uVar2;
  return;
}


