// FUN_0c736d94 @ 0xc736d94  (thumb)

void FUN_0c736d94(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[3];
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  iVar2 = *param_1;
  if (iVar2 == 0x2207) {
    if (puVar3[3] != 0) {
      iVar2 = FUN_0c20010c();
      if (iVar2 != 0) {
        FUN_0c1ffa50(iVar2,0x2cc4b99c,0);
        iVar1 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc4b9a4,iVar2);
        if (iVar1 == 0) {
          FUN_0ca4ef40(4,0,0x2cc85164,0x2cc85158,0x2cdd8ca4);
        }
        FUN_0c1feff0(iVar2);
      }
                    /* WARNING: Could not recover jumptable at 0x0c736e26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam200eaea0)(0);
      return;
    }
  }
  else if (iVar2 == 0x2209) {
    if ((puVar3[5] != 0) && ((code *)*puVar3 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c736de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar3)(2,param_1,puVar3[1]);
      return;
    }
  }
  else if (((iVar2 == 0x2206) && (puVar3[4] != 0)) && ((code *)*puVar3 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c736dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar3)(1,param_1,puVar3[1]);
    return;
  }
  return;
}


