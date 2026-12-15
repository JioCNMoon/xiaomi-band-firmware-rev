// FUN_0c63f410 @ 0xc63f410  (thumb)

void FUN_0c63f410(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (((iRam201067c0 != 0) && (*(char *)(iRam201067c0 + 0x2c) != '\0')) &&
     (iVar1 = func_0x0c596428(param_2), iVar1 != 0)) {
    uVar2 = *(undefined4 *)(iRam201067c0 + 8);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x141414);
    FUN_0c87552c(uVar2,uStack_24);
    iVar1 = FUN_0c875448(uVar2);
    if (iVar1 != 0) {
      func_0x0c596708(iVar1,0x66,0);
    }
    func_0x0c5964b8(uVar2,2);
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 == 1) {
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_18 = 0x2cc4cca0;
      uStack_1c = 0;
      uStack_14 = 0;
      FUN_0c8fb0e8(&uStack_24);
    }
  }
  return;
}


