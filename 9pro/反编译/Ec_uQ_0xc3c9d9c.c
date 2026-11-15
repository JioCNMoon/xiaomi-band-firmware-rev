// Ec_uQ @ 0xc3c9d9c  (thumb)

void Ec_uQ(void)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar1 = (uint)bRam00000031;
  func_0x0c06b0e8(6,0x2c74ebd6,0x2c74ea2c,0x2c750d1c,uRam00000023,uRam00000021,uVar1);
  if (bRam00000031 - 8 < 2) {
    piVar2 = (int *)0xd;
    do {
      if ((code *)piVar2[0xc] != (code *)0x0) {
        (*(code *)piVar2[0xc])(0xd,8,0);
        break;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
    if (iRam00000039 != 0) {
      func_0x0c1be9dc(iRam00000039,0xfffffe20);
    }
    if (iRam0000002d == 0) {
      FUN_0c3c9ca8(0xd);
    }
    else {
      uVar3 = (uint)uRam00000021;
      func_0x0c06b0e8(6,0x2c74ec04,0x2c74ea2c,0x2c750ce6,uRam00000023,uVar3,uVar1);
      if (cRam200d6bd9 < 10) {
        *(undefined4 *)(cRam200d6bd9 * 4 + 0x200d6b90) = 0xd;
        cRam200d6bd9 = cRam200d6bd9 + '\x01';
      }
      else {
        func_0x0c06b0e8(6,0x2c74ec34,0x2c74ea2c,0x2c750cb6,0x2c74ec5f,uVar3,uVar1);
      }
    }
    bRam00000031 = 4;
  }
  return;
}


