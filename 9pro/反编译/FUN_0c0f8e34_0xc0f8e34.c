// FUN_0c0f8e34 @ 0xc0f8e34  (thumb)

undefined4 FUN_0c0f8e34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 unaff_r10;
  
  *(undefined1 *)(unaff_r4 + 0xb8) = param_4;
  *(undefined2 *)(unaff_r4 + 0xc6) = 0x1400;
  *(undefined4 *)(unaff_r4 + 0x94) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x98) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 200) = 0x32000019;
  *(undefined4 *)(unaff_r4 + 0xf0) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xf4) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xfc) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x100) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x108) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x10c) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xdc) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xe0) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xe8) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xec) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc0) = param_1;
  *(undefined4 *)(unaff_r4 + 0x90) = unaff_r5;
  *(char *)(unaff_r4 + 0xa8) = (char)unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x114) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd8) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xf8) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x104) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd4) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xe4) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x110) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x8c) = unaff_r5;
  *(undefined1 *)(unaff_r4 + 0xc5) = unaff_r10;
  *(undefined2 *)(unaff_r4 + 0xcc) = 0xd19;
  puVar2 = (undefined4 *)(unaff_r4 + 0x180);
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = unaff_r5;
  } while (puVar2 != (undefined4 *)(unaff_r4 + 0x1a4));
  iVar1 = FUN_0c0f8534();
  if (iVar1 != 0) {
    FUN_0c0f8cc4();
    unaff_r6 = 0;
  }
  return unaff_r6;
}


