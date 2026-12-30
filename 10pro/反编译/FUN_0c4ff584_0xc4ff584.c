// FUN_0c4ff584 @ 0xc4ff584  (thumb)

void FUN_0c4ff584(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r9;
  undefined4 *unaff_r11;
  
  func_0x0c4c9288(param_1,1);
  bVar1 = *(byte *)(unaff_r9 + 4);
  uVar2 = func_0x0c4c9578();
  FUN_0c4f8640(*unaff_r11);
  if (unaff_r5 == 0x14) {
    FUN_0c4f8640(*unaff_r11);
    iVar3 = func_0x0c4c86d8(uVar2,0x2cdba28c);
  }
  else {
    if (unaff_r5 != 0x18) {
      if ((((unaff_r5 - 0x11U < 2) || (unaff_r5 == 0x35)) && (-1 < (int)((uint)bVar1 << 0x1f))) &&
         (iVar3 = func_0x0c4c86d8(uVar2,0x2cdba28c), iVar3 != 0)) {
        FUN_0c99d07c(uVar2);
      }
      goto LAB_0c4ff5bc;
    }
    FUN_0c5004f0();
    iVar3 = func_0x0c4c86d8(uVar2,0x2cdba28c);
  }
  if (iVar3 != 0) {
    FUN_0c501860(uVar2);
  }
LAB_0c4ff5bc:
  FUN_0c4f8792();
  return;
}


