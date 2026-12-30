// FUN_0c006504 @ 0xc006504  (thumb)

undefined4 FUN_0c006504(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (param_1 << 0x14) >> 0x1c;
  uVar5 = param_1 >> 0xc;
  if (5 < uVar4) {
    return 0xffffffff;
  }
  uVar1 = LD2OS_writeFile();
  if ((uVar5 == 2) && (uVar4 != 0)) {
    FUN_0c005f70(1);
  }
  if (bRam20082c98 == uVar5) goto LAB_0c006556;
  uVar3 = bRam20082c98 - 3 & 0xff;
  if (uVar5 - 3 < 2) {
    if (1 < uVar3) {
      uVar2 = 0x20082c9c;
LAB_0c006548:
      FUN_0c006de0(uVar2);
    }
  }
  else if (uVar3 < 2) {
    uVar2 = 0x20082cb0;
    goto LAB_0c006548;
  }
  FUN_0c006da4(uVar5);
  bRam20082c98 = (byte)uVar5;
LAB_0c006556:
  if (uVar4 != 0) {
    FUN_0c006438(0,*(undefined2 *)(uVar4 * 2 + 0x20080448));
  }
  uVar2 = FUN_0c006438(param_1 & 0xff,param_2);
  if ((uVar4 != 0) && (FUN_0c006438(0,0xa000), uVar5 == 2)) {
    FUN_0c005f5c(1);
  }
  BreamHelper_EnableBlindGalSearch(uVar1);
  return uVar2;
}


