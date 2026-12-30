// FUN_0c006454 @ 0xc006454  (thumb)

int FUN_0c006454(uint param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_28;
  undefined2 *puStack_24;
  
  uVar5 = (param_1 << 0x14) >> 0x1c;
  uVar6 = param_1 >> 0xc;
  if (5 < uVar5) {
    return -1;
  }
  uStack_28 = param_1;
  puStack_24 = param_2;
  uVar1 = LD2OS_writeFile();
  if (bRam20082c98 == uVar6) goto LAB_0c00649c;
  uVar4 = bRam20082c98 - 3 & 0xff;
  if (uVar6 - 3 < 2) {
    if (1 < uVar4) {
      uVar2 = 0x20082c9c;
LAB_0c00648e:
      FUN_0c006de0(uVar2);
    }
  }
  else if (uVar4 < 2) {
    uVar2 = 0x20082cb0;
    goto LAB_0c00648e;
  }
  FUN_0c006da4(uVar6);
  bRam20082c98 = (byte)uVar6;
LAB_0c00649c:
  if (uVar5 != 0) {
    FUN_0c006438(0,*(undefined2 *)(uVar5 * 2 + 0x20080448));
  }
  puStack_24 = (undefined2 *)((param_1 & 0xff) << 0x12 | 0x4000000);
  uStack_28 = 0;
  iVar3 = FUN_0c006e00(&puStack_24,&uStack_28);
  if (iVar3 == 0) {
    *param_2 = (short)(uStack_28 >> 2);
  }
  if (uVar5 != 0) {
    FUN_0c006438(0,0xa000);
  }
  BreamHelper_EnableBlindGalSearch(uVar1);
  return iVar3;
}


