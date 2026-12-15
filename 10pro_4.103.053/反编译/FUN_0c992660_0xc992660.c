// FUN_0c992660 @ 0xc992660  (thumb)

uint FUN_0c992660(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  short sStack_20;
  
  uStack_30 = uRam2ce110b0;
  uStack_2c = uRam2ce110b4;
  uRam2011e19c = 0;
  uStack_28 = (undefined1)uRam2ce110b8;
  iVar1 = FUN_0c9957fc(&uStack_24,0);
  if (iVar1 == 0) {
    FUN_0c9917f4(0x2011df42,param_2,param_1);
    uRam2011df40 = (ushort)param_1;
    while( true ) {
      iVar1 = FUN_0c994d0c(0x2011df42,param_1,0xc991e8d,&uStack_24);
      if ((iVar1 != 0xd) || (iVar1 = FUN_0c9918a4(uStack_24), iVar1 != 0)) goto LAB_0c99268c;
      if (sStack_20 == 0) goto LAB_0c99268e;
      if (4 < uRam2011e19c) break;
      uRam2011e19c = uRam2011e19c + 1;
      FUN_0c991af0(5);
      param_1 = (uint)uRam2011df40;
    }
    uRam2011e19c = uRam2011e19c + 1;
    FUN_0c994df8(0x8001);
    if ((pcRam2011df28 != (code *)0x0) && (cRam2011df30 == '\x01')) {
      if (iRam2011df1c == 0) {
        (*pcRam2011df28)(0,0);
      }
      else {
        uRam2011df20 = 9;
        FUN_0c9917f4(iRam2011df1c,&uStack_30);
        (*pcRam2011df28)(uRam2011df20,iRam2011df1c);
      }
    }
  }
LAB_0c99268c:
  param_1 = 0;
LAB_0c99268e:
  FUN_0c995864(&uStack_24);
  return param_1;
}


