// FUN_0c5da5d4 @ 0xc5da5d4  (thumb)

void FUN_0c5da5d4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  func_0x0c4c8db0(0x20122f28,param_3,0x220);
  *(undefined4 *)(param_2 + 0x18) = 0x20122f00;
  *(undefined4 *)(param_1 + 0x3c) = 0x20122f00;
  uRam20122f0c = 0;
  uRam20122f10 = 4;
  iRam20122f00 = param_1;
  iRam20122f04 = param_2;
  uRam20122f14 = param_3;
  iVar1 = FUN_0c5d6c14();
  if (iVar1 == 0) {
    uRam20122f24 = FUN_0c9f6878(0x2cbf6e64);
    uRam20122f20 = FUN_0c5d7208(&UNK_0c69a53d,0);
    uRam20122f1c = FUN_0c9f6aa8(0x2cbf6e64,0x20122f28,&UNK_0c69a6a1,0);
    iVar1 = *(int *)(param_2 + 0x18);
    if ((*(char *)(iVar1 + 0xc) == '\x03') && (cRam20122f18 == cRam2012302b)) {
      return;
    }
  }
  else {
    iVar1 = *(int *)(param_2 + 0x18);
    if ((*(char *)(iVar1 + 0xc) == '\x03') && (cRam20122f18 == cRam2012302b)) {
      return;
    }
  }
  cRam20122f18 = cRam2012302b;
  FUN_0c5d62f8(param_2,0x200dd920,4,3);
  *(undefined1 *)(iVar1 + 0xc) = 3;
  return;
}


