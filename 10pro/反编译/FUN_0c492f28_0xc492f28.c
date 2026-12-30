// FUN_0c492f28 @ 0xc492f28  (thumb)

void FUN_0c492f28(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  iRam201121b0 = func_0x0c4c7a40(0x58);
  if (iRam201121b0 == 0) {
    FUN_0c130d20(3,0x2cb95de8,0x2cb96350,0x2cd24860);
    return;
  }
  func_0x0c4c9520(iRam201121b0,0,0x58);
  iRam20112170 = param_2;
  if (param_2 != 0) {
    uVar1 = FUN_0c9a7244(param_2);
    FUN_0c492424();
    FUN_0c492278();
    FUN_0c49252c();
    iRam20111fec = FUN_0c9b22dc();
    iRam20111fec = iRam20111fec / 1000;
    FUN_0c492ad8(uVar1);
    FUN_0c4926d8();
    uRam2011216c = FUN_0c981450(0x16000b,&UNK_0c552e35,0,uVar1);
    return;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd24854,0x2cbcd084);
  return;
}


