// FUN_0c3590e0 @ 0xc3590e0  (thumb)

void FUN_0c3590e0(undefined4 param_1)

{
  int iVar1;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 == 0) {
    return;
  }
  uStack_4 = FUN_0c348ff4(param_1);
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(7,0,0x2cbfcc80,apuStack_24);
  }
  return;
}


