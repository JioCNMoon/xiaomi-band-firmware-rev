// FUN_0c4a37a8 @ 0xc4a37a8  (thumb)

void FUN_0c4a37a8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_lr;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,iRam200ae438);
  iVar4 = 0x200ae3c0;
  if (0 < iRam200ae438) {
    func_0x0c434630(0x11,0x2c64bb12,0x2c7a4629,0x200ae3c0,param_4);
    param_1 = 0x2c7a440d;
    uVar5 = FUN_0c064b8a(0x2c7a455b,0xaad);
  }
  iVar4 = (int)uVar5 * 0x30 + iVar4;
  *(char *)(iVar4 + 0x94) = (char)param_1;
  *(char *)(iVar4 + 0x95) = (char)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 == 5) {
    func_0x0c434630(0x11,0x2c7ac17c,0x2c7ac249,param_4,param_4,in_lr);
    param_1 = 0x2c7ac18f;
    uVar5 = FUN_0c064b8a(0x2c7ac211,0x456);
  }
  uVar2 = uRam40200194;
  if ((int)uVar5 == 0) {
    uVar3 = (uint)*(byte *)((int)((ulonglong)uVar5 >> 0x20) + 0x2c7ac314);
    uVar1 = uVar3 << 0x10;
    uVar2 = uRam40200194 & 0xfffcffff | uVar1;
    if (uVar3 == 2) {
      uVar2 = uRam40200194 & 0xfffc00ff | uVar1 | (param_1 & 0xff) << 8;
    }
  }
  uRam40200194 = uVar2;
  return;
}


