// FUN_0c7aaaa4 @ 0xc7aaaa4  (thumb)

void FUN_0c7aaaa4(void)

{
  int iVar1;
  
  iVar1 = FUN_0c7aa924();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7aaabe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x10))(0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a570,0x2cc9a444,0x2cde40b4);
  return;
}


