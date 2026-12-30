// FUN_0c4ad784 @ 0xc4ad784  (thumb)

void FUN_0c4ad784(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  char in_ZR;
  
  if (in_ZR == '\0') goto LAB_0c4ad79e;
  func_0x0c434630(0x11,0x2c7ac17c,0x2c7ac25f);
  uVar1 = 0x3fb;
  uVar3 = 0x2c7ac18f;
  do {
    while( true ) {
      while( true ) {
        param_1 = FUN_0c064b8a(0x2c7ac227,uVar1,uVar3);
LAB_0c4ad79e:
        if (param_1 != 3) break;
        func_0x0c434630(0x11,0x2c7ac17c,0x2c7ac25f);
        uVar1 = 0x3fc;
        uVar3 = 0x2c7ac1a7;
      }
      puVar5 = *(uint **)(param_1 * 4 + 0x2c7ac2cc);
      if (param_1 != 4) break;
      if (*(byte *)(param_4 + 0x2c7ac359) != 0xff) {
        uVar2 = 0xffffffcf;
        uVar4 = (*(byte *)(param_4 + 0x2c7ac359) & 0xf) << 4;
LAB_0c4ad7e4:
        uVar2 = *puVar5 & uVar2;
        if (*(char *)(param_4 + 0x2c7ac316) == '\x05') {
          uVar4 = uVar4 | uVar2 | 2;
        }
        else {
          uVar4 = uVar4 | uVar2 & 0xfffffffd;
        }
        *puVar5 = uVar4;
        return;
      }
      func_0x0c434630(0x12,0x2c7ac1c0,0x2c7ac25f);
      uVar1 = 0x400;
      uVar3 = 0x2c7ac1d8;
    }
    if (*(byte *)(param_4 + 0x2c7ac316) != 0xff) {
      uVar2 = 0xfffff0ff;
      uVar4 = (*(byte *)(param_4 + 0x2c7ac316) & 0xf) << 8;
      goto LAB_0c4ad7e4;
    }
    func_0x0c434630(0x12,0x2c7ac1c0,0x2c7ac25f);
    uVar1 = 0x405;
    uVar3 = 0x2c7ac1f4;
  } while( true );
}


