// FUN_0c59466c @ 0xc59466c  (thumb)

void FUN_0c59466c(int param_1)

{
  uint uVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9822c,0x2cbe266c,0x2cd3c4c4);
  }
  else if (*(int *)(param_1 + 4) == 0x2cd4648c) {
    func_0x0c4c8980(&uStack_30,0,0x20);
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (0x1f < uVar1) {
      uVar1 = 0x20;
    }
    func_0x0c4c8db0(&uStack_30,*(undefined4 *)(param_1 + 0x18),uVar1);
    if ((char)uStack_30 == '\n') {
      if ((uStack_24 & 0xff) == 4) {
        FUN_0c598d4c(uStack_30,uStack_2c,uStack_28,uStack_24,uStack_20,uStack_1c,uStack_18,uStack_14
                    );
      }
      else if ((uStack_24 & 0xff) == 3) {
        FUN_0c5943e8(uStack_30,uStack_2c,uStack_28,uStack_24,uStack_20,uStack_1c,uStack_18,uStack_14
                    );
      }
      else {
        FUN_0c130d20(3,0x2cbe2f48,0x2cbe266c,0x2cd3c4c4);
      }
    }
  }
  return;
}


