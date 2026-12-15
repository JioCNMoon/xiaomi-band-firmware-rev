// FUN_0c5fac84 @ 0xc5fac84  (thumb)

void FUN_0c5fac84(void)

{
  int iVar1;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  char cStack_3e;
  char cStack_3d;
  char cStack_36;
  char cStack_35;
  undefined1 uStack_2e;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_22;
  char cStack_20;
  char cStack_1f;
  
  FUN_0c5fc100(0x20105034);
  iVar1 = FUN_0c914388(0x2cc45540,0x2cc45530,0x20105034,0x17);
  if (iVar1 != 0x17) {
    FUN_0ca4ef40(3,0,0x2cc45560,0x2cc454b0,0x2cdc477c);
  }
  func_0x0c596e18(&uStack_3f,0,0x27);
  cStack_3e = (char)(uRam20105039 / 0x3c);
  uStack_2e = uRam20105041;
  cStack_3d = (char)uRam20105039 + cStack_3e * -0x3c;
  cStack_36 = (char)(uRam2010503b / 0x3c);
  cStack_35 = (char)uRam2010503b + cStack_36 * -0x3c;
  uStack_2a = (undefined1)(uRam2010503d / 0x3c);
  cStack_20 = (char)(uRam2010503f / 0x3c);
  cStack_1f = (char)uRam2010503f + cStack_20 * -0x3c;
  uStack_40 = uRam20105038;
  uStack_2b = 1;
  uStack_22 = 1;
  uStack_29 = (undefined1)((uint)uRam2010503d % 0x3c);
  FUN_0c5fbdb4(&uStack_40);
  return;
}


