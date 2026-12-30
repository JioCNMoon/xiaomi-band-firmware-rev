// FUN_0c339438 @ 0xc339438  (thumb)

undefined4 FUN_0c339438(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 == 0) || (param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    if ((uRam200d52d4 & 0x300) == 0x300) {
      uVar2 = FUN_0c071170(0xc);
      func_0x0c4349f0(uVar2,param_2,0xc);
      FUN_0c323de0(&UNK_0c3a766d,uVar2);
    }
    uVar2 = 0;
  }
  return uVar2;
}


