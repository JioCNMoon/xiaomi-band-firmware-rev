// FUN_0cb5d8d4 @ 0xcb5d8d4  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0cb5d92a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0cb5d8d4(byte *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  
  if (param_1 == (byte *)0x0) {
    uVar2 = 4;
  }
  else {
    uVar2 = FUN_0ca9d35c((float)*param_1 / 255.0);
    uVar1 = FUN_0ca9d35c(fRam2014ce18 * fRam2014ce28);
    uVar4 = FUN_0caa67f8(uVar2,(int)((ulonglong)in_d0 >> 0x20),uVar1);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uRam2014ce58 = FUN_0ca9d9fc((int)uVar4,uVar3);
    uVar2 = FUN_0ca9d35c((float)param_1[1] / 255.0);
    uVar1 = FUN_0ca9d35c(fRam2014ce1c * fRam2014ce2c);
    uVar4 = FUN_0caa67f8(uVar2,uVar3,uVar1);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uRam2014ce5c = FUN_0ca9d9fc((int)uVar4,uVar3);
    uVar2 = FUN_0ca9d35c((float)param_1[2] / 255.0);
    uVar1 = FUN_0ca9d35c(fRam2014ce20 * fRam2014ce30);
    uVar4 = FUN_0caa67f8(uVar2,uVar3,uVar1);
    uRam2014ce60 = FUN_0ca9d9fc((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar2 = 0;
  }
  return uVar2;
}


