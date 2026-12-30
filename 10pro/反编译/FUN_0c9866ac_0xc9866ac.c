// FUN_0c9866ac @ 0xc9866ac  (thumb)

void FUN_0c9866ac(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r7 + 0x30) = param_2;
  }
  uVar1 = param_3[1];
  *(undefined4 *)(unaff_r7 + 0x24) = *param_3;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar1;
  if (unaff_r4 != 0) {
    *(int *)(unaff_r7 + 0x34) = unaff_r4;
  }
  FUN_0c986d20();
  return;
}


