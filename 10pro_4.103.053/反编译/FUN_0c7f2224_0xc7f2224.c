// FUN_0c7f2224 @ 0xc7f2224  (thumb)

int FUN_0c7f2224(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 auStack_30 [8];
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  undefined1 *puStack_14;
  
  FUN_0ca4ef40(6,0,0x2cca6688,0x2cca65c0,0x2cde95d0);
  uVar3 = (uint)bRam20113b48;
  if (uVar3 == 0) {
    uStack_28 = uVar3;
    uStack_24 = uVar3;
    uStack_20 = uVar3;
    uStack_1c = uVar3;
    uStack_18 = uVar3;
    puStack_14 = (undefined1 *)uVar3;
    iVar1 = FUN_0c925c80();
    uStack_24 = *(undefined4 *)(iVar1 + 8);
    iVar1 = FUN_0c925c80();
    uStack_20 = *(undefined4 *)(iVar1 + 0x20);
    puStack_14 = auStack_30;
    (**(code **)(iRam20113d40 + 0x18))
              (uRam20113d44,*(code **)(iRam20113d40 + 0x18),uRam20113d38,uRam20113d3c,&uStack_28);
  }
  FUN_0c280a18(0x20113b50);
  if (iRam200e7b30 < 0) {
    return iRam200e7b30;
  }
  iVar1 = FUN_0ca2661c();
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


