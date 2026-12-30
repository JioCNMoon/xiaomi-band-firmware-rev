// FUN_0c656eac @ 0xc656eac  (thumb)

uint FUN_0c656eac(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  short sStack_20;
  
  uStack_30 = uRam2cd4c21c;
  uStack_2c = uRam2cd4c220;
  uRam2012754c = 0;
  uStack_28 = (undefined1)uRam2cd4c224;
  iVar1 = FUN_0c65ab18(&uStack_24,0);
  if (iVar1 == 0) {
    FUN_0c656108(0x201272f2,param_2,param_1);
    uRam201272f0 = (ushort)param_1;
    while( true ) {
      iVar1 = FUN_0c65a224(0x201272f2,param_1,0xc71678d,&uStack_24);
      if ((iVar1 != 0xd) || (iVar1 = FUN_0c6561b0(uStack_24), iVar1 != 0)) goto LAB_0c656ed8;
      if (sStack_20 == 0) goto LAB_0c656eda;
      if (4 < uRam2012754c) break;
      uRam2012754c = uRam2012754c + 1;
      FUN_0c6563f8(5);
      param_1 = (uint)uRam201272f0;
    }
    uRam2012754c = uRam2012754c + 1;
    FUN_0c65a310(0x8001);
    if ((pcRam201272d8 != (code *)0x0) && (cRam201272e0 == '\x01')) {
      if (iRam201272cc == 0) {
        (*pcRam201272d8)(0,0);
      }
      else {
        uRam201272d0 = 9;
        FUN_0c656108(iRam201272cc,&uStack_30);
        (*pcRam201272d8)(uRam201272d0,iRam201272cc);
      }
    }
  }
LAB_0c656ed8:
  param_1 = 0;
LAB_0c656eda:
  FUN_0c65ab80(&uStack_24);
  return param_1;
}


