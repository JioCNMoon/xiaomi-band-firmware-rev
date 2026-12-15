// FUN_0c99e6e8 @ 0xc99e6e8  (thumb)

void FUN_0c99e6e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0c9a7a84();
  FUN_0c99fbf0();
  FUN_0c99de74();
  FUN_0c9a1c80();
  if (cRam200ec1e0 != '\0') {
    uRam2011e7b0 = *(undefined4 *)(param_1 + 0x28);
    FUN_0c9a683c();
    FUN_0c9a777c();
    FUN_0c9a48ac(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
  }
  iVar1 = func_0x0cbbb510(0x2011f18c,0,0x21c,0x2011f18c,param_4,unaff_r4,unaff_r7,in_lr);
  *(undefined4 *)(iVar1 + 200) = 0x2ce12334;
  *(undefined1 *)(iVar1 + 0x23) = 0xff;
  *(undefined1 *)(iVar1 + 0x47) = 0xff;
  *(undefined1 *)(iVar1 + 0x6b) = 0xff;
  *(undefined1 *)(iVar1 + 0x8f) = 0xff;
  *(int *)(iVar1 + 0x1d4) = param_1;
  *(undefined1 *)(iVar1 + 0x1cf) = 1;
  *(undefined2 *)(iVar1 + 0x1cc) = 2;
  *(undefined1 *)(iVar1 + 0xd7) = 4;
  *(undefined1 *)(iVar1 + 0x131) = 1;
  *(undefined1 *)(iVar1 + 0x133) = 5;
  *(undefined2 *)(iVar1 + 0xc6) = 0x2002;
  return;
}


