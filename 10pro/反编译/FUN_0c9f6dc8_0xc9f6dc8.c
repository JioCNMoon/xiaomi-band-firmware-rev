// FUN_0c9f6dc8 @ 0xc9f6dc8  (thumb)

void FUN_0c9f6dc8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c9f5264(0x200eb978,param_1);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccbccfc,0x2cbf5f50,0x2cdc2594,param_1);
    return;
  }
  FUN_0c130d20(6,0x2ccbcd1c,0x2cbf5f50,0x2cdc2594,param_1);
  FUN_0c9f539c(0x200eb978,param_1);
  FUN_0c9f539c(0x200eb970,param_1);
  iVar1 = iRam200eb95c;
  do {
    if (iVar1 == 0x200eb958) {
      return;
    }
    while (*(code **)(iVar1 + 0x48) == (code *)0x0) {
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == 0x200eb958) {
        return;
      }
    }
    (**(code **)(iVar1 + 0x48))(uRam20141111,0x200eb970);
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}


