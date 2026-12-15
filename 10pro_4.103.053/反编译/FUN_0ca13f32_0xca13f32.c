// FUN_0ca13f32 @ 0xca13f32  (thumb)

undefined4 FUN_0ca13f32(void)

{
  code *pcVar1;
  int unaff_r5;
  
  FUN_0ca67c64();
  FUN_0ca57f88();
  if (((*(ushort *)(unaff_r5 + 0x10) & 0xf) == 2) &&
     (pcVar1 = *(code **)(*(int *)(unaff_r5 + 0x14) + 4), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
    return 0xffffffd9;
  }
  return 0xffffffd9;
}


