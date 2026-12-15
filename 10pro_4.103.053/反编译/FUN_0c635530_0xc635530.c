// FUN_0c635530 @ 0xc635530  (thumb)

void FUN_0c635530(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8754);
  FUN_0c634300(1);
  iVar1 = FUN_0c633804();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c63555e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x38))(iVar1,1);
    return;
  }
  return;
}


