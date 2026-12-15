// FUN_0c165b78 @ 0xc165b78  (thumb)

void FUN_0c165b78(undefined1 *param_1)

{
  int iVar1;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  
  iVar1 = func_0x0c1961dc(9);
  if (iVar1 != 0) {
    FUN_0c17a1f8(&uStack_30,0,0x20);
    if (param_1 != (undefined1 *)0x0) {
      uStack_2f = param_1[2];
      uStack_2b = param_1[5];
      uStack_2e = param_1[1];
      uStack_2d = *param_1;
      uStack_2a = param_1[4];
      uStack_29 = param_1[3];
      uStack_2c = 0;
      uStack_30 = 1;
    }
    if (cRam20101305 != '\0') {
      FUN_0c175ce8(4,0x2cbdd238,0x58d,0x2cd82138,0x2cbddb40);
    }
    iVar1 = func_0x0c195f14(&uStack_30);
    if (iVar1 != 0) {
      FUN_0c175ce8(3,0x2cbdd238,0x58d,0x2cd82138,0x2cbddb78,iVar1);
      FUN_0c164264(iVar1);
      return;
    }
  }
  return;
}


