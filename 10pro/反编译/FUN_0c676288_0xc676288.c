// FUN_0c676288 @ 0xc676288  (thumb)

void FUN_0c676288(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c656650();
  if (iVar1 == 0) {
    iVar1 = FUN_0c6566bc(param_1);
    if (iVar1 == 0) goto LAB_0c67629e;
LAB_0c6762ea:
    FUN_0c130d20(3,0x2cc1a838,0x2cd52b74);
    if (iRam200e0ba0 == 0x502) goto LAB_0c676300;
LAB_0c6762aa:
    if (bRam20128d65 != 1) goto LAB_0c6762b2;
LAB_0c676328:
    iVar1 = FUN_0c65ee24(0);
    bRam20128d65 = 0;
    if ((iVar1 != 0) && (iVar1 != 0xe5)) {
      FUN_0c130d20(3,0x2cc1a8a8,0x2cd52b74);
      goto LAB_0c6762be;
    }
  }
  else {
    FUN_0c130d20(3,0x2cc1a818,0x2cd52b74);
    iVar1 = FUN_0c6566bc(param_1);
    if (iVar1 != 0) goto LAB_0c6762ea;
LAB_0c67629e:
    if (iRam200e0ba0 != 0x502) goto LAB_0c6762aa;
LAB_0c676300:
    FUN_0c65e7e8(0x200e0bdc,5,0x20128d68,0xff,0x20128d66,10000);
    FUN_0c130d20(6,0x2cc1a85c,0x2cd52b74);
    if (bRam20128d65 == 1) goto LAB_0c676328;
LAB_0c6762b2:
    bRam20128d65 = bRam20128d65 & 0x10;
  }
  uRam20128b30 = 0;
LAB_0c6762be:
  FUN_0c675440(0);
  FUN_0c6751c4(iRam200e0bac + 0xa8,0x11,0);
  return;
}


