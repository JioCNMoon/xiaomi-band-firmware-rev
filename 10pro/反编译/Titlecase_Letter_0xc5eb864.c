// Titlecase_Letter @ 0xc5eb864  (FUN_0c3a2658)

void Titlecase_Letter(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    func_0x0c130d20(3,0x2cbfa37c,0x2cbfa23c,0x2cd43ab8);
    return;
  }
  if ((*(int *)(param_1 + 4) == 0x2cd464ec) && (*(char *)(*(int *)(param_1 + 0x18) + 8) != '\x02'))
  {
    func_0x0c130d20(4,0x2cbfa3a4,0x2cbfa23c,0x2cd43ab8);
    func_0x0c9d9860(0x5b0000);
    return;
  }
  return;
}


