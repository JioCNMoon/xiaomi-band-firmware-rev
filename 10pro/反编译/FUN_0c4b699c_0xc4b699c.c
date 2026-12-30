// FUN_0c4b699c @ 0xc4b699c  (thumb)

void FUN_0c4b699c(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cb3b960,0x2cd26518);
  iVar2 = func_0x0c4c8210(param_1);
  if (iVar2 == 7) {
    uVar3 = (uint)bRam201139cb;
    FUN_0c130d20(4,0x2cbaffbc,0x2cb3b960,0x2cd26518,uVar3);
    if (bRam201139cb != 2) {
      if (bRam201139cb == 3) {
        uRam201139ca = 0;
        FUN_0c31af80(0x2cbaefd4);
        FUN_0c4b1638();
        uVar1 = FUN_0c3453f8();
        get_reminder_label_text(0x2cb86ad0,uVar1);
        FUN_0c9aebec(0x2cbaffd4);
      }
      else if (bRam201139cb == 1) {
        uRam201139ca = 0;
        FUN_0c31af80(0x2cbaefd4,2);
        FUN_0c4b1638();
        FUN_0c9aeae8(0x2cbaffd4);
        return;
      }
      FUN_0c130d20(3,0x2cbaffe8,0x2cb3b960,0x2cd26518,uVar3);
      return;
    }
    uRam201139ca = 0;
    FUN_0c31af80(0x2cbaefd4,1);
    FUN_0c4b1638();
    FUN_0c9aeb4c(0x2cbaffd4,0);
  }
  return;
}


