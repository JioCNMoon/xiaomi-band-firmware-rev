// FUN_0c17df1a @ 0xc17df1a  (thumb)

void FUN_0c17df1a(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined8 *puVar3;
  uint unaff_r11;
  
  iVar2 = *(int *)(unaff_r7 + 8);
  puVar3 = (undefined8 *)(unaff_r8 + -8);
  do {
    piVar1 = param_2 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = *(undefined8 *)(param_4 + *param_2 * 8);
    param_2 = piVar1;
  } while (piVar1 != (int *)(iVar2 + unaff_r5));
  FUN_0c14ad84();
  FUN_0c14ad84();
  if (0xfffffff4 < unaff_r11) {
    *unaff_r6 = *unaff_r6 + 1;
  }
  return;
}


