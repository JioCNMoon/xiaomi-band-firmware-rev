// FUN_0cbac1e0 @ 0xcbac1e0  (thumb)

void FUN_0cbac1e0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0cbb5f3c(0x78);
  func_0x0cbbb510(uVar2,0,0x78);
  piRam2014fb2c = (int *)FUN_0cb605c8(uVar2);
  FUN_0cb79bb0(7,&UNK_0cbaedd5,5);
  FUN_0cb79bb0(6,&UNK_0cbaedd5,4);
  FUN_0cbab6e0(*piRam2014fb2c + 0x28,*piRam2014fb2c + 0x38);
  puVar1 = (undefined4 *)FUN_0cb5fbec(8);
  *puVar1 = 0x2ce9d8fc;
  puVar1[1] = 8;
  FUN_0cb609a0(uRam2014f51c,&UNK_0cb61f21,&UNK_0cb61f21,puVar1,1);
  return;
}


