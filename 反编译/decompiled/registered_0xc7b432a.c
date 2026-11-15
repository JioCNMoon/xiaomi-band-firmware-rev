/* registered @ 0xc7b432a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void registered(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  code *unaff_r8;
  
  uVar1 = _DAT_0c7b4370;
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  *(undefined4 *)(unaff_r4 + 0x20) = param_4;
  uVar2 = _DAT_0c7b4374;
  *(undefined4 *)(unaff_r4 + 0x14) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x28) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x1c) = param_2;
  if (unaff_r8 != (code *)0x0) {
    (*unaff_r8)();
  }
  return;
}

