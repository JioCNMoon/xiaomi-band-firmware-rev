// FUN_0c366e8c @ 0xc366e8c  (thumb)

void FUN_0c366e8c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uStack_9c;
  undefined1 auStack_98 [132];
  
  uStack_9c = param_2 & 0xc;
  if (uStack_9c == 0) {
    if ((int)(param_2 << 0x1f) < 0) {
      FUN_0c54c1bc(iRam200d3578,auStack_98,&uStack_9c);
      if (((((int)(uStack_9c << 0x1f) < 0) &&
           (uVar1 = FUN_0c54c948(0x2cc00d4c,0), uVar1 != bRam200d3566)) && ((uVar1 & 0xff) < 8)) &&
         ((int)((0xd9U >> (uVar1 & 0xff)) << 0x1f) < 0)) {
        bRam200d3566 = (byte)uVar1;
        FUN_0ca4ef40(6,0,0x2cc00d68);
      }
      if (((int)(uStack_9c << 0x1e) < 0) &&
         (uVar1 = FUN_0c54c948(0x2cc00cf8,0), uVar1 != bRam200d3564)) {
        if (uVar1 == 0) {
          uVar4 = 1;
          FUN_0ca4ef40(7,0,0x2cc00d84,0x2cda18ec,1);
          if (bRam200d3564 != 0) {
            FUN_0c35f69c();
            bRam200d3564 = 0;
            FUN_0ca4ef40(6,0,0x2cc00d90,0x2cbd985c,uVar4);
          }
        }
        else {
          FUN_0c366d7c(1);
        }
      }
      if (((int)(uStack_9c << 0x1d) < 0) &&
         (iVar2 = FUN_0c54c948(0x2cc00da0,0), iVar2 != iRam200d3568)) {
        iRam200d3568 = iVar2;
        FUN_0c35f6ac();
      }
      if (((int)(uStack_9c << 0x1c) < 0) &&
         (uVar1 = FUN_0c54c948(0x2cc00d1c,0), uVar1 != bRam200d3565)) {
        if (uVar1 == 0) {
          FUN_0ca4ef40(7,0,0x2cc00d84,0x2cda18ec,0);
          if (bRam200d3565 != 0) {
            FUN_0c3674e4();
            bRam200d3565 = 0;
            FUN_0ca4ef40(6,0,0x2cc00d90,0x2cc00c98,uVar1);
          }
        }
        else {
          uVar4 = 0;
          FUN_0ca4ef40(7,0,0x2cc00ca0,0x2cda1904,0);
          if (bRam200d3565 == 0) {
            iVar2 = FUN_0c367480();
            if (iVar2 == 0) {
              bRam200d3565 = 1;
              FUN_0ca4ef40(6,0,0x2cc00d40,0x2cc00c98,uVar4);
            }
            else {
              FUN_0ca4ef40(3,0,0x2cbd9670,0x2cc00cac,uVar4);
            }
          }
        }
      }
      if (((int)(uStack_9c << 0x1b) < 0) &&
         (uVar1 = FUN_0c54c948(0x2cc00dc4,0), uRam200d3574 != uVar1)) {
        uVar3 = uRam200d3574 ^ uVar1;
        uRam200d3574 = uVar1;
        if ((int)(uVar3 << 0x1f) < 0) {
          FUN_0c347d3c(uVar1 & 1);
        }
        FUN_0ca4ef40(6,0,0x2cc00de4,uVar1);
      }
    }
    return;
  }
  FUN_0c353168(uRam200d357c);
  uRam200d357c = 0;
  if (iRam200d3578 != 0) {
    FUN_0c54c260();
  }
  iRam200d3578 = 0xffffffff;
  return;
}


