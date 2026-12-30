// FUN_0c9e26e0 @ 0xc9e26e0  (thumb)

void FUN_0c9e26e0(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  char unaff_r5;
  char *unaff_r6;
  undefined8 *unaff_r7;
  undefined8 uVar1;
  undefined4 uStack00000004;
  
  uStack00000004 = param_2;
  FUN_0c130d20(param_1,0x2ccb7f14,0x2ccb7f08,0x2cdc0688);
  if (*(char *)(unaff_r4 + 5) == '\0') {
    if (*unaff_r6 != '\0') {
      hostname();
      *unaff_r6 = '\0';
    }
    *unaff_r7 = 2;
    *(undefined4 *)(unaff_r7 + 2) = 0;
    *(undefined4 *)((int)unaff_r7 + 0x14) = 0;
    *(undefined **)((int)unaff_r7 + 0xc) = &UNK_0caa3065;
    *(undefined4 *)(unaff_r7 + 1) = 0;
    uVar1 = FUN_0c980370();
    *(undefined8 *)(unaff_r6 + 0x100) = uVar1;
  }
  else {
    unaff_r6[-0xa8] = '\0';
    if (unaff_r6[-0xc4] == '\0') {
      unaff_r6[-0xc4] = unaff_r5;
    }
    else {
      unaff_r6[-0xc4] = '\0';
      FUN_0c9e345c();
    }
  }
  return;
}


