// FUN_0c5d6344 @ 0xc5d6344  (thumb)

void FUN_0c5d6344(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  
  iVar1 = FUN_0c9a7244();
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(unaff_r6 + 0x18);
  pcVar2 = *(code **)(unaff_r8 + unaff_r4 * 8 + 4);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(iVar1);
  }
  return;
}


