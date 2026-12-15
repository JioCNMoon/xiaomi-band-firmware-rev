// FUN_0cb5a552 @ 0xcb5a552  (thumb)

undefined4 FUN_0cb5a552(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = iRam2014c8f8;
  uRam2014c8ec = param_1;
  uRam2014c8f0 = param_2;
  uRam2014c8f4 = param_3;
  if (iRam2014c8f8 == 0) {
LAB_0cb5a56a:
    uVar1 = 1;
  }
  else {
    uStack_34 = param_4;
    uStack_30 = param_4;
    uStack_2c = param_4;
    iVar2 = FUN_0cb5a538(0x2014c8ec,(iRam2014c8f8 + -1) * 0xc + 0x2014c694,&uStack_34);
    if (iRam2014c8fc <= iVar2) {
      do {
        if (iVar4 < 1) goto LAB_0cb5a56a;
        iVar4 = iVar4 + -1;
        iVar2 = FUN_0cb5a538(0x2014c8ec,iVar4 * 0xc + 0x2014c694,&uStack_34);
        uVar5 = FUN_0ca9d338();
        uVar6 = FUN_0ca9d338(iRam2014c8fc);
        uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
        iVar3 = FUN_0ca9d8f0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                             (int)((ulonglong)uVar6 >> 0x20));
        if (iVar3 != 0) goto LAB_0cb5a5d0;
      } while (iVar2 < 0x1771);
      FUN_0cb5a138();
    }
LAB_0cb5a5d0:
    uVar1 = 0;
  }
  return uVar1;
}


