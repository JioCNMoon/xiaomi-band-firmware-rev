// FUN_0c9e3b08 @ 0xc9e3b08  (thumb)

undefined4 FUN_0c9e3b08(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  
  if (iRam20140870 != 0 || iRam20140874 != 0) {
    iVar4 = iRam20140a34;
    uVar3 = uRam20140a30;
    if (iRam20140a34 < (int)(uint)(uRam20140a30 == 0)) {
      uVar3 = 0xa8c0;
      iVar4 = 0;
    }
    lVar5 = FUN_0c9e4aec();
    lVar5 = lVar5 - CONCAT44(iRam20140874,iRam20140870);
    uVar2 = (uint)lVar5;
    iVar1 = (int)((ulonglong)lVar5 >> 0x20);
    if ((int)((iVar1 - iVar4) - (uint)(uVar2 < uVar3)) < 0 !=
        (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)(uVar2 < uVar3)))) {
      FUN_0c130d20(6,0x2ccb8990,0x2ccb7f08,0x2cdc08c8,uVar2,uVar3);
      return 0;
    }
  }
  return 1;
}


