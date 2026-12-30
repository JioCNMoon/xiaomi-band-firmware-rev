// FUN_0c7ded20 @ 0xc7ded20  (thumb)

void FUN_0c7ded20(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int unaff_r11;
  
  if (*(char *)(param_4 + 0xb8) == '\0') {
    *(undefined4 *)(param_4 + 0x9c) = param_3;
    uVar1 = FUN_0c858040();
    iVar2 = FUN_0c2265f8(uVar1,unaff_r11 * *(int *)(unaff_r7 + 0xc) + unaff_r5 + 8,0x2ccdb8c0,
                         &UNK_0c89edbd);
    if (iVar2 != 0) {
      FUN_0c1cfd50();
      return;
    }
    *(undefined1 *)(unaff_r11 * *(int *)(unaff_r7 + 0xc) + unaff_r5 + 0xb8) = 1;
  }
  FUN_0c7d63f8();
  FUN_0c7d63f8();
  return;
}


