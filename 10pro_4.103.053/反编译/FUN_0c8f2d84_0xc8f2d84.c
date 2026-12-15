// FUN_0c8f2d84 @ 0xc8f2d84  (thumb)

undefined4 FUN_0c8f2d84(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  
  if (iRam20118730 != 0 || iRam20118734 != 0) {
    iVar4 = iRam201188cc;
    uVar3 = uRam201188c8;
    if (iRam201188cc < (int)(uint)(uRam201188c8 == 0)) {
      uVar3 = 0xa8c0;
      iVar4 = 0;
    }
    lVar5 = FUN_0c8fadf4();
    lVar5 = lVar5 - CONCAT44(iRam20118734,iRam20118730);
    uVar2 = (uint)lVar5;
    iVar1 = (int)((ulonglong)lVar5 >> 0x20);
    if ((int)((iVar1 - iVar4) - (uint)(uVar2 < uVar3)) < 0 !=
        (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)(uVar2 < uVar3)))) {
      FUN_0ca4ef40(6,0,0x2ccd3068,0x2ccd25dc,0x2ce037e4,uVar2,uVar3);
      return 0;
    }
  }
  return 1;
}


