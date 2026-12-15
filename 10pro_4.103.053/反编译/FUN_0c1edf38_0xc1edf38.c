// FUN_0c1edf38 @ 0xc1edf38  (thumb)

void FUN_0c1edf38(void)

{
  int iVar1;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 auStack_58 [68];
  
  FUN_0ca4ef40(6,0,0x2cbd1dec,0x2cbcb8a4,0x2cbd1d24,0x2cd7b0a0);
  FUN_0ca4ef40(6,0,0x2cbd1dcc,0x2cbcb8a4,0x2cbd1d24,0x2cd7b0c0,2);
  uStack_5c = 0x201;
  uStack_60 = 0;
  auStack_64[0] = 3;
  iVar1 = FUN_0c913260(0x1a,0x1c,auStack_64,0xc,auStack_58,0x40);
  if (iVar1 == 0) {
    iVar1 = FUN_0c347bc0(0x200fe5f4);
  }
  else {
    FUN_0c1dcc38(0xb,auStack_58,iVar1);
    iVar1 = FUN_0c347bc0(0x200fe5f4);
  }
  if (iVar1 != 0) {
    return;
  }
  iRam200fe5f4 = iVar1;
  uRam200fe5f8 = 0;
  return;
}


