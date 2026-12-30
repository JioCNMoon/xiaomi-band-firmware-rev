// spotrs_training_main @ 0xc159480  (thumb)

undefined4 spotrs_training_main(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  
  iVar1 = FUN_0c158bc8();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(byte *)(iVar1 + 4) = (unaff_r5 == 2) * '\x04' | 2U | *(byte *)(iVar1 + 4) & 0xf9;
    uVar2 = 0x40000000;
  }
  return uVar2;
}


