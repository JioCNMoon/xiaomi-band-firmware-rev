// tointeger @ 0xc372945  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tointeger(undefined4 param_1,short *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  sVar1 = *param_2;
  if (sVar1 == 1) {
    iVar3 = 0;
  }
  else if (sVar1 == 2) {
    iVar3 = 1;
  }
  else if (sVar1 == 3) {
    iVar3 = 2;
  }
  else if (sVar1 == 4) {
    iVar3 = 3;
  }
  else if (sVar1 == 5) {
    iVar3 = 4;
  }
  else if (sVar1 == 6) {
    iVar3 = 5;
  }
  else if (sVar1 == 7) {
    iVar3 = 6;
  }
  else if (sVar1 == 8) {
    iVar3 = 7;
  }
  else if (sVar1 == 9) {
    iVar3 = 8;
  }
  else if (sVar1 == 10) {
    iVar3 = 9;
  }
  else {
    if (sVar1 != 0xb) {
      return 0xffffffff;
    }
    iVar3 = 10;
  }
                    /* WARNING: Could not recover jumptable at 0x0c372996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(_DAT_0c3729bc + iVar3 * 8 + 4))();
  return uVar2;
}


