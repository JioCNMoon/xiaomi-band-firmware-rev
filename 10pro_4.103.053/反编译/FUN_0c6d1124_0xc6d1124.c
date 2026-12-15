// FUN_0c6d1124 @ 0xc6d1124  (thumb)

void FUN_0c6d1124(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (param_1[1] != 0)) {
    if (param_2 == 0) {
      (**(code **)(iVar1 + 4))(iVar1,1);
      (**(code **)(*param_1 + 4))(*param_1,4);
                    /* WARNING: Could not recover jumptable at 0x0c6d1152. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 4))(*param_1,8);
      return;
    }
    if ((char)param_1[2] != '\x02') {
      iVar1 = FUN_0c861974();
      if (iVar1 == 0) {
        if (*(char *)((int)param_1 + 0xb) == '\x01') {
          uVar3 = 4;
        }
        else {
          uVar3 = 1;
        }
      }
      else {
        uVar3 = 8;
      }
      iVar1 = (**(code **)(*param_1 + 0x14))(*param_1,uVar3);
      iVar2 = *param_1;
      if ((2 < (iVar1 - 2U & 0xff)) && (iVar1 != 6)) {
        (**(code **)(iVar2 + 8))(iVar2,uVar3,5);
        iVar2 = *param_1;
      }
                    /* WARNING: Could not recover jumptable at 0x0c6d1198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0xc))(iVar2,uVar3);
      return;
    }
  }
  return;
}


