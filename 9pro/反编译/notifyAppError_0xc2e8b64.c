// notifyAppError @ 0xc2e8b64  (thumb)

void notifyAppError(void)

{
  undefined4 in_r3;
  
  if (iRam200d15c4 != 0) {
    func_0x0c06b0e8(6,0x2c6e99ca,0x2c6e9067,0x2c6ec392,in_r3);
    FUN_0c2e8b20();
    func_0x0c0961e8(iRam200d15c4,&UNK_0c3667fd);
    iRam200d15c4 = 0;
  }
  if (iRam200d175c != 0) {
    func_0x0c070790();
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


