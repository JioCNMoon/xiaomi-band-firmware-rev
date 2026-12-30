// FUN_0c2f84c4 @ 0xc2f84c4  (thumb)

uint FUN_0c2f84c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 - 1;
  if (0x1f < uVar2) {
    FUN_0c064b8a(0x2c6f01eb,0x89,0,param_4,param_4);
  }
  FUN_0c46a920();
  do {
    uVar1 = uVar2 & 0xff;
    uVar2 = uVar2 + 1;
    if ((uRam200b3998 >> uVar1 & 1) != 0) {
      FUN_0c2f76e4();
      return uVar2;
    }
  } while (uVar2 != 0x20);
  FUN_0c2f76e4();
  return 0xffffffed;
}


