// FUN_0c349074 @ 0xc349074  (thumb)

void FUN_0c349074(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  *(undefined1 *)(param_1 + 0xc4) = 1;
  FUN_0c279ae4(param_1 + 0xb4,0);
  FUN_0c279b1c(param_1 + 0xa4);
  uStack_4 = param_4;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(7,0,0x2cbfa914,apuStack_24);
  }
  return;
}


