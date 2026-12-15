// FUN_0c742424 @ 0xc742424  (thumb)

void FUN_0c742424(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 auStack_1c [3];
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (iRam2010ccd0 == 0) {
      uVar3 = 0x2cc52434;
    }
    else {
      if (*(int *)(iRam2010ccd0 + 0xc) != 0) {
        uVar2 = func_0x0c597408(param_1);
        auStack_1c[2] = uRam2cdd95dc;
        auStack_1c[1] = uRam2cdd95d8;
        auStack_1c[0] = uRam2cdd95d4;
        if (2 < uVar2) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c74246c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iRam2010ccd0 + 0xc) + 0x14))
                  (*(int *)(iRam2010ccd0 + 0xc),auStack_1c[uVar2]);
        return;
      }
      uVar3 = 0x2cc6581c;
    }
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9568,0x2cc86b80,uVar3);
  }
  return;
}


