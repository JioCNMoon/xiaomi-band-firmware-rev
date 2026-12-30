// FUN_0c709974 @ 0xc709974  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c709974(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *unaff_r4;
  undefined4 *puVar1;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  char in_CY;
  undefined4 uStack00000000;
  undefined *puStack00000004;
  int in_stack_0000000c;
  undefined4 in_stack_00000038;
  
  if (in_CY != '\0') {
    *unaff_r4 = param_1;
    unaff_r4[1] = param_3;
    unaff_r4[2] = param_4;
    unaff_r4[3] = unaff_r6;
    unaff_r4[4] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c7099de:
  puVar1 = unaff_r8;
  if (param_3 < unaff_r4) {
    if (unaff_r4 == unaff_r10) {
      puVar1 = (undefined4 *)0x1b5d22bf;
    }
    else {
      if (unaff_r4 != unaff_r11) {
        if (unaff_r4 == (undefined4 *)0x81fc3f9a) goto LAB_0c7099d6;
        goto LAB_0c7099de;
      }
      puVar1 = (undefined4 *)0x2980657e;
      if (in_stack_0000000c == 0) {
        puVar1 = unaff_r10;
      }
    }
  }
  else {
    if (unaff_r4 == param_2) {
      uStack00000000 = in_stack_00000038;
      puStack00000004 = &UNK_0c7c7f39;
      FUN_0c7094d0();
      goto LAB_0c7099d6;
    }
    if (unaff_r4 == unaff_r8) {
      return;
    }
    if (unaff_r4 != (undefined4 *)0x1b5d22bf) goto LAB_0c7099de;
    uStack00000000 = in_stack_00000038;
    puStack00000004 = &UNK_0c7c85cd;
    FUN_0c709730();
    puVar1 = (undefined4 *)0x81fc3f9a;
  }
LAB_0c7099d6:
  param_3 = (undefined4 *)0x4d841e4e;
  param_2 = (undefined4 *)0x2980657e;
  unaff_r4 = puVar1;
  goto LAB_0c7099de;
}


