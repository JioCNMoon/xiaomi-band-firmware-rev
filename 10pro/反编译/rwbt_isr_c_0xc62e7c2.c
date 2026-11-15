// rwbt_isr_c @ 0xc62e7c2  (FUN_0c3a2658)

undefined4 rwbt_isr_c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_r4;
  int unaff_r6;
  undefined8 uVar4;
  undefined1 uStack00000007;
  
  func_0x0c12a810(0x2cc073a0);
  func_0x0c12a810(0x2cc073c0);
  func_0x0c12ab30(0x2cc073d0);
  func_0x0c12ab30(0x2cc073d8);
  func_0x0c12ab30(0x2cc073e4);
  func_0x0c12ab30(0x2cc073f0);
  func_0x0c12ab30(0x2cc073fc);
  func_0x0c12ab30(0x2cc07408);
  func_0x0c12ab30(0x2cc07414);
  func_0x0c12ab30(0x2cc07424);
  func_0x0c12ab30(0x2cc07430);
  uVar4 = func_0x0c12bd08(1);
  puVar3 = (undefined4 *)((ulonglong)uVar4 >> 0x20);
  uVar1 = (undefined1)uVar4;
  *(undefined1 *)(unaff_r4 + 0xe) = uVar1;
  *(undefined1 *)((int)uVar4 + 0xf) = uVar1;
  *(undefined1 *)(param_3 + 0xf) = uVar1;
  *(undefined1 *)(param_4 + 0xf) = uVar1;
  uStack00000007 = (undefined1)unaff_r4;
  *(undefined1 *)(unaff_r4 + 0xf) = uStack00000007;
  *(undefined1 *)(unaff_r6 + 0xf) = uVar1;
  *(undefined1 *)(puVar3 + 4) = uVar1;
  *(undefined1 *)(param_3 + 0x10) = uStack00000007;
  *(undefined1 *)(unaff_r4 + 0x10) = uStack00000007;
  *(undefined1 *)(unaff_r6 + 0x10) = uVar1;
  if (1 < (int)uVar4) {
    switch(*(undefined1 *)puVar3[1]) {
    case 0x61:
      func_0x0c130ce0(3);
      return 0;
    case 99:
      func_0x0c130ce0(7);
      return 0;
    case 100:
      func_0x0c130ce0(0xff);
      return 0;
    case 0x65:
      func_0x0c130ce0(0xf);
      return 0;
    case 0x69:
      func_0x0c130ce0(0x7f);
      return 0;
    case 0x6e:
      func_0x0c130ce0(0x3f);
      return 0;
    case 0x72:
      func_0x0c130ce0(1);
      return 0;
    case 0x77:
      func_0x0c130ce0(0x1f);
      return 0;
    }
  }
  uVar2 = func_0x0c62e7c0(*puVar3);
  uRam20125594 = 1;
  return uVar2;
}


