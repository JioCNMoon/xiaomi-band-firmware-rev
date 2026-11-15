// reminder_remove @ 0xc406782  (FUN_0c3a2658)

void reminder_remove(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) != 0) {
      func_0x0c138ff8();
    }
    func_0x0c138ff8(iVar1);
    *param_1 = 0;
  }
  return;
}


