// FUN_0c8a32e4 @ 0xc8a32e4  (thumb)

void FUN_0c8a32e4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2ccc32a4,0x2ccc2e70,0x2cdfb01c);
  iVar1 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    piVar2 = (int *)func_0x0c597308(iVar1);
    if ((piVar2 != (int *)0x0) && (param_2 == piVar2[1] && param_1 == *piVar2)) break;
    iVar1 = func_0x0c597628(0x200eb140,iVar1);
  }
  iVar3 = func_0x0c597308(iVar1);
  while( true ) {
    if (iVar3 == 0) {
      return;
    }
    if (param_3 == *(int *)(iVar3 + 8)) break;
    iVar3 = func_0x0c597628(iVar1);
  }
  if (*(code **)(iVar3 + 0x44) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c8a3370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar3 + 0x44))(iVar3,*(undefined4 *)(iVar3 + 0x68));
  return;
}


