// FUN_0c433fec @ 0xc433fec  (thumb)

void FUN_0c433fec(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = func_0x0c597140(param_2,0x2cbf9658);
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = func_0x0c597140(param_2,0x2cbc3d68);
    if (iVar1 == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 1;
    }
  }
  *(undefined1 *)(param_1 + 0x2a) = uVar2;
  if (*(code **)(*param_1 + 0xd8) == (code *)0xc4313f9) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c43402c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xd8))(param_1);
  return;
}


