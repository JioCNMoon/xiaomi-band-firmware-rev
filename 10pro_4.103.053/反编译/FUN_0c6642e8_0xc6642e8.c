// FUN_0c6642e8 @ 0xc6642e8  (thumb)

undefined4 FUN_0c6642e8(uint param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_3 != 0) && ((param_1 | param_2) < 4)) {
    if (param_2 == 0) {
      iVar2 = 0x2cc59938;
      if ((param_1 & 0xfd) != 1) {
        iVar2 = 0x2cc59944;
      }
    }
    else if (param_2 == 1) {
      iVar2 = *(int *)(param_1 * 4 + 0x2cdcbc60);
      if (iVar2 == 0) {
        FUN_0ca4ef40(6,0,0x2cc59980,0x2cc59350,0x2cdcbc70);
        return 0xffffffff;
      }
    }
    else {
      iVar2 = 0x2cbc4d90;
    }
                    /* WARNING: Could not recover jumptable at 0x0c66430e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_3 + 0x30))(param_3,iVar2);
    return uVar1;
  }
  FUN_0ca4ef40(6,0,0x2cc59950,0x2cc59350,0x2cdcbc70);
  return 0xffffffff;
}


