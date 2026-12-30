// FUN_0c568934 @ 0xc568934  (thumb)

void FUN_0c568934(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r8 + 0x10) = param_1;
  uVar2 = param_3;
  if (param_3 < unaff_r6) {
    do {
      param_4 = param_4 + 1;
      if (*(char *)(unaff_r5 + uVar2) == '\0') break;
      uVar2 = param_4;
    } while (param_4 < unaff_r6);
    if (uVar2 != param_3) {
      uVar1 = FUN_0c1306b4(unaff_r5 + param_3);
      goto LAB_0c568958;
    }
  }
  uVar1 = 0;
LAB_0c568958:
  *(undefined4 *)(unaff_r8 + 0x14) = uVar1;
  func_0x0c4c7aa8();
  return;
}


