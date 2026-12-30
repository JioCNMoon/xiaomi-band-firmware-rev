// FUN_0c5a8d78 @ 0xc5a8d78  (thumb)

void FUN_0c5a8d78(void)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  
  uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r5 + 8));
  if (*(char *)(unaff_r6 + 5) == '\x01') {
    FUN_0c130d20(6,0x2cbe6ba8,0x2cbe6b6c,0x2cd3e148);
    func_0x0c4c9288(uVar1,1);
  }
  else {
    FUN_0c130d20(6,0x2cbe6bc4,0x2cbe6b6c,0x2cd3e148);
    func_0x0c4c8518(uVar1,1);
  }
  if ((*unaff_r5 != 0) && (*(int *)(*unaff_r5 + 8) != 0)) {
    FUN_0c409234();
  }
  uRam2011f9bc = unaff_r4;
  uRam2011f9b8 = FUN_0c981450(0x50003,&UNK_0c668a79,0,uRam2011f9c0);
  return;
}


