//  @ 0xc2e9224  (thumb)

void FUN_0c2e9224(int *param_1)

{
  uint uVar1;
  char *pcVar2;
  
  if (param_1 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6c1805,0x2c68b4f3,0x2c6ebb72);
  }
  else {
    func_0x0c06b0e8(6,0x2c6e9c64,0x2c68b4f3,0x2c6ebb72);
    if ((*param_1 == 0xf032c) && (pcVar2 = (char *)param_1[2], pcVar2 != (char *)0x0)) {
      if (*pcVar2 != '\0') {
        bRam200d14c0 = pcVar2[1];
        uVar1 = (uint)bRam200d14c0;
        func_0x0c06b0e8(6,0x2c6e6bf5,0x2c68b4f3,0x2c6ec379,uVar1);
        if (bRam200d14c0 == 1) {
          FUN_0c2e6764();
          FUN_0c2e7424();
          func_0x0c3bda96(uRam200d1110,0x2c6e8fec);
          func_0x0c1bba44(uRam200d1628,1);
        }
        else if (bRam200d14c0 == 2) {
          FUN_0c2e6764();
          func_0x0c3bda96(uRam200d1110,0x2c6e9c7b);
          func_0x0c1bbaba(uRam200d1628,1);
        }
        else {
          func_0x0c06b0e8(4,0x2c6e9cb1,0x2c68b4f3,0x2c6ec379,uVar1);
        }
      }
      if (pcVar2[2] != '\0') {
        bRam200d127e = pcVar2[3];
        uVar1 = (uint)bRam200d127e;
        func_0x0c06b0e8(6,0x2c6e9cd5,0x2c68b4f3,0x2c6ebf31,uVar1);
        if (bRam200d127e == 2) {
          FUN_0c2e6764();
          func_0x0c3bda96(uRam200d1110,0x2c6e9c7b);
          func_0x0c1bbaba(uRam200d1628,1);
        }
        else if (bRam200d127e == 3) {
          FUN_0c2e91e8(3);
        }
        else if (bRam200d127e == 1) {
          FUN_0c2e6764();
          FUN_0c2e7424();
          func_0x0c3bda96(uRam200d1110,0x2c6e8fec);
          func_0x0c1bba44(uRam200d1628,1);
        }
        else {
          func_0x0c06b0e8(4,0x2c6e9cb1,0x2c68b4f3,0x2c6ebf31,uVar1);
        }
      }
      if (pcVar2[4] != '\0') {
        bRam200d15c0 = pcVar2[5];
        func_0x0c06b0e8(6,0x2c6e9cf3,0x2c68b4f3,0x2c6ebe14);
        if (bRam200d15c0 - 1 < 5) {
          FUN_0c2e91e8(4);
        }
        else {
          func_0x0c06b0e8(4,0x2c6e9d0c,0x2c68b4f3,0x2c6ebe14);
        }
      }
      func_0x0c06b0e8(6,0x2c6e9d2f,0x2c68b4f3,0x2c6ebb72,*pcVar2,pcVar2[2],pcVar2[4]);
      func_0x0c06b0e8(6,0x2c6e9d77,0x2c68b4f3,0x2c6ebb72,bRam200d14c0,bRam200d127e,bRam200d15c0);
    }
  }
  return;
}


