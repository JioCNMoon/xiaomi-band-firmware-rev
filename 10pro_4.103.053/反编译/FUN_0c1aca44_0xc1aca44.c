// FUN_0c1aca44 @ 0xc1aca44  (thumb)

void FUN_0c1aca44(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int unaff_r4;
  undefined4 *puVar2;
  undefined4 unaff_r6;
  undefined4 *unaff_r8;
  code *unaff_r9;
  int unaff_r11;
  int in_lr;
  char in_NG;
  
  iVar1 = FUN_0c1a6134(param_1,0x2cbbd4a8);
  if (in_NG == '\0') {
    puVar2 = *(undefined4 **)(iVar1 + 0x10);
    (*(code *)*puVar2)(puVar2[1]);
    puVar2[3] = puVar2[3] - param_3;
    return;
  }
  iVar1 = (*unaff_r9)();
  if (iVar1 == 0) {
    FUN_0c1a6450();
    iVar1 = *(int *)(unaff_r4 + 0xc) - unaff_r11;
  }
  else {
    iVar1 = in_lr + (*(int *)(unaff_r4 + 0xc) - unaff_r11);
  }
  *(int *)(unaff_r4 + 0xc) = iVar1;
  *unaff_r8 = unaff_r6;
  return;
}


