// quarticInOut @ 0xc9b4700  (FUN_0c3a2658)

void quarticInOut(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 4) != 0) {
    anim_register_event();
  }
  func_0x0c138ff8(iVar1);
  return;
}


