// FUN_0c336fc8 @ 0xc336fc8  (thumb)

void FUN_0c336fc8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c334a44();
  }
  else {
    *(undefined4 *)(unaff_r7 + 4) = param_2;
    uVar1 = FUN_0c33191e();
    FUN_0c330e1e(*(undefined4 *)(*piRam200d5350 + 0x18),*(undefined4 *)(unaff_r7 + 4),uVar1);
  }
  return;
}


