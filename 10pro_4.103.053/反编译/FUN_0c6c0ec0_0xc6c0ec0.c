// FUN_0c6c0ec0 @ 0xc6c0ec0  (thumb)

void FUN_0c6c0ec0(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  if (piRam20108e10 != (int *)0x0) {
    iVar2 = func_0x0c5971f8();
    bVar1 = *(byte *)(iVar2 + 0x18);
    auStack_28[0] = 1;
    uStack_24 = 0xf0011;
    uStack_1c = 0;
    uStack_20 = (uint)bVar1;
    (**(code **)(*piRam20108e10 + 0x2c))(*piRam20108e10,auStack_28);
    if (bVar1 == 0) {
      uVar3 = 0x2cc6b7c0;
      *(undefined4 *)(iVar2 + 0x18) = 1;
    }
    else {
      uVar3 = 0x2cc6b7d8;
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    uVar3 = FUN_0ca41974(uVar3);
    FUN_0c8755f8(iVar2,0x2cbe8de4,uVar3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd13e8);
  return;
}


