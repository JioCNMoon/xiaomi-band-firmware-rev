// FUN_0c32f9ac @ 0xc32f9ac  (thumb)

void FUN_0c32f9ac(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 *param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  short unaff_r9;
  undefined1 *puVar4;
  char in_ZR;
  
  *param_4 = param_3;
  if (in_ZR == '\0') {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  param_4[1] = uVar2;
  *(undefined1 **)(unaff_r7 + 0x24) = param_4 + 2;
  uVar3 = unaff_r6 - 2U & 0xff;
  while( true ) {
    unaff_r9 = unaff_r9 + -1;
    if (unaff_r9 == -1) break;
    puVar4 = *(undefined1 **)(unaff_r7 + 0x24);
    puVar4[1] = (char)((ushort)*(undefined2 *)(unaff_r5 + 2) >> 8);
    uVar1 = *(undefined2 *)(unaff_r5 + 2);
    *(uint *)(unaff_r7 + 0x14) = uVar3;
    *puVar4 = (char)uVar1;
    func_0x0c4349f0(puVar4 + 2,unaff_r5 + 6);
    *(undefined1 **)(unaff_r7 + 0x24) = puVar4 + unaff_r6;
    unaff_r5 = FUN_0c327254(unaff_r5);
    uVar3 = *(uint *)(unaff_r7 + 0x14);
  }
  FUN_0c3288a6();
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 0xc));
  return;
}


