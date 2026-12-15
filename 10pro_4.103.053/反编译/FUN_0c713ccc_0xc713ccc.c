// FUN_0c713ccc @ 0xc713ccc  (thumb)

undefined4 FUN_0c713ccc(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char acStack_60 [8];
  undefined1 auStack_58 [8];
  uint uStack_50;
  uint uStack_40;
  int iStack_3c;
  
  if (bRam2010a3d0 < 2) {
    FUN_0c9005fc(acStack_60,0xf);
    if (acStack_60[0] != '\x01') {
      uVar1 = FUN_0c71861c();
      FUN_0ca4ef40(6,0,0x2cc7bcb4,0x2cc452d0,0x2cdd670c,uVar1);
      iVar2 = FUN_0ca29fc0(0x2cbbc578,auStack_58);
      if (iVar2 == 0) {
        uVar3 = uStack_50 * iStack_3c + (int)((ulonglong)uStack_40 * (ulonglong)uStack_50 >> 0x20);
        if (uVar3 != 0 || uVar3 < (0x31fffff < (uint)((ulonglong)uStack_40 * (ulonglong)uStack_50)))
        {
          bRam2010a3d0 = 1;
          iRam2010a3d4 = iVar2;
          iRam2010a3d8 = iVar2;
          FUN_0ca4ecfc(0x2010a390,*param_1,0x40);
          FUN_0ca4ef40(6,0,0x2cc7bd20,0x2cc452d0,0x2cdd670c,uVar1);
          return 0;
        }
        FUN_0ca4ef40(6,0,0x2cc7bcf4,0x2cc452d0,0x2cdd670c,uVar1);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc7bcd8,0x2cc452d0,0x2cdd670c,uVar1);
      }
      return 3;
    }
    FUN_0ca4ef40(6,0,0x2cc7bc7c,0x2cc452d0,0x2cdd670c);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc7bc54,0x2cc452d0,0x2cdd670c,bRam2010a3d0);
  }
  return 1;
}


