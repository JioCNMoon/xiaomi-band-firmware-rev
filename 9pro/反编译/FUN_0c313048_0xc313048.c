// FUN_0c313048 @ 0xc313048  (thumb)

void FUN_0c313048(void)

{
  undefined4 *puVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    FUN_0c070790();
  }
  else {
    puVar1 = (undefined4 *)FUN_0c30e73e(4);
    *puVar1 = unaff_r6;
    if (*(int *)(unaff_r4 + 0x58) == 0) {
      FUN_0c46a630();
    }
    FUN_0c30e788(unaff_r4 + 0x58,puVar1);
  }
  FUN_0c070790();
  return;
}


