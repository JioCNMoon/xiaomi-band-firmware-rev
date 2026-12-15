// FUN_0c1e8a40 @ 0xc1e8a40  (thumb)

char FUN_0c1e8a40(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined1 uStack_2a2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = FUN_0c347c5c(param_2);
  uStack_1c = 0x2cd7a448;
  uStack_20 = 0x2ccd019c;
  FUN_0ca4ef40(4,0,0x2cbd0500,0x2cbcb8a4);
  iVar2 = FUN_0c1d9c60();
  if (iVar2 != 0) {
    uStack_2a8 = *param_2;
    uStack_2a4 = *(undefined2 *)(param_2 + 1);
    uStack_2a2 = 1;
    cVar1 = FUN_0c34ba98(iVar2,auStack_2e4,0x67);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


