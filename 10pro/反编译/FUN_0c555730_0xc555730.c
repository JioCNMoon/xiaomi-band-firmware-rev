// FUN_0c555730 @ 0xc555730  (thumb)

undefined4 FUN_0c555730(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam2011c678;
  if (iRam2011c678 == 0) {
    FUN_0c130d20(3,0x2cbd4c38,0x2cbd4ddc,0x2cd364cc);
  }
  else {
    uVar2 = (uint)*(byte *)(iRam2011c678 + 0x84);
    if (uVar2 < 0x14) {
      *(undefined4 *)(iRam2011c678 + (uVar2 + 0x22) * 4) = param_1;
      *(char *)(iVar1 + 0x84) = (char)(uVar2 + 1);
      FUN_0c130d20(6,0x2cbd4c78,0x2cbd4ddc,0x2cd364cc,uVar2 + 1 & 0xff,param_1);
      return 0;
    }
    FUN_0c130d20(3,0x2cbd4c58,0x2cbd4ddc,0x2cd364cc,uVar2,0x14);
  }
  return 0xffffffff;
}


