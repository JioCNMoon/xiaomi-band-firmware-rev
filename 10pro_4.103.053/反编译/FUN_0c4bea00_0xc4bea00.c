// FUN_0c4bea00 @ 0xc4bea00  (thumb)

void FUN_0c4bea00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_r8;
  undefined4 in_r12;
  undefined4 in_lr;
  char in_NG;
  undefined1 in_OV;
  undefined8 uVar3;
  
  uVar1 = func_0x0c597408();
  if (uVar1 != 0) {
    uVar2 = func_0x0c596bc8();
    uVar3 = CONCAT44(uVar2,uVar1);
    if (in_NG == in_OV) {
      software_interrupt(0xb480);
    }
    if ((bool)in_NG) {
      register0x00000054 = (BADSPACEBASE *)(&stack0x00000000 + (uVar1 >> 2));
    }
    if (!(bool)in_OV) {
      in_lr = 0xc37b20c;
      uVar3 = func_0x0c4b9384();
    }
    if (in_NG != in_OV) {
      *(undefined8 *)(unaff_r8 + 4) = uVar3;
      *(undefined4 *)(unaff_r8 + 0xc) = param_3;
      *(undefined4 *)(unaff_r8 + 0x10) = in_r12;
      *(BADSPACEBASE **)(unaff_r8 + 0x14) = register0x00000054;
      *(undefined4 *)(unaff_r8 + 0x18) = in_lr;
      *(undefined4 *)(unaff_r8 + 0x1c) = 0xc37b214;
    }
    if (!(bool)in_OV) {
      func_0x0c4b938e();
    }
    return;
  }
  return;
}


