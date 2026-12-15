// FUN_0c67239c @ 0xc67239c  (thumb)

void FUN_0c67239c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c66fb20();
  if ((iVar1 != 0) && (iVar2 = (**(code **)(iVar1 + 0x2c))(), iVar2 != 0)) {
    FUN_0c671b84();
    FUN_0c66fb34(iVar2,0x129);
    (**(code **)(iVar1 + 0x34))(0);
    (**(code **)(iVar1 + 0x34))(1);
                    /* WARNING: Could not recover jumptable at 0x0c6723d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x34))(2);
    return;
  }
  return;
}


