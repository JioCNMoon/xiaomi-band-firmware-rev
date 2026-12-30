// FUN_0c133d5a @ 0xc133d5a  (thumb)

void FUN_0c133d5a(void)

{
  code *in_r3;
  code *pcVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  
  (*in_r3)();
  *(undefined4 *)(unaff_r4 + 0x2b8) = unaff_r6;
  FUN_0c13d1e0(unaff_r4 + 0x18c);
  (*(code *)*unaff_r5)(*(undefined4 *)(unaff_r4 + 0x2b4));
  pcVar1 = (code *)*unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x2b4) = unaff_r6;
  (*pcVar1)(*(undefined4 *)(unaff_r4 + 0x188));
  pcVar1 = (code *)*unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x188) = unaff_r6;
  (*pcVar1)();
  return;
}


