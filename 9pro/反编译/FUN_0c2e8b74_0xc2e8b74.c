// FUN_0c2e8b74 @ 0xc2e8b74  (thumb)

void FUN_0c2e8b74(undefined4 param_1)

{
  undefined4 *unaff_r4;
  
  FUN_0c06b0e8(param_1,0x2c6e99ca);
  FUN_0c2e8b20();
  FUN_0c0961e8(*unaff_r4,&UNK_0c3667fd);
  *unaff_r4 = 0;
  if (iRam200d175c != 0) {
    FUN_0c070790();
    iRam200d175c = 0;
  }
  if (iRam200d1270 != 0) {
    *(undefined4 *)(iRam200d1270 + 0x1c) = 0x3f800000;
    iRam200d1270 = 0;
  }
  uRam200d127c = 0;
  uRam200d127d = 0;
  uRam200d126d = 0;
  uRam200d14b8 = 0;
  return;
}


