// FUN_0c1cb1a0 @ 0xc1cb1a0  (thumb)

undefined4
FUN_0c1cb1a0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 *param_5,byte param_6
            )

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (param_3 != 0) {
    iVar6 = 0;
    param_2 = param_2 + 0x10;
    do {
      iVar1 = func_0x0c5975d8(*(undefined4 *)(param_2 + -0x10));
      iVar2 = func_0x0c5975d8(*param_5);
      if (iVar2 == iVar1) {
        uVar5 = *param_5;
        uVar4 = *(undefined4 *)(param_2 + -0x10);
        uVar3 = func_0x0c5975d8(uVar5);
        iVar1 = FUN_0ca4eea8(uVar4,uVar5,uVar3);
        if ((iVar1 == 0) && (*(code **)(param_2 + -0xc) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c1cb21c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar3 = (**(code **)(param_2 + -0xc))(param_1,param_4 - (uint)param_6,param_5 + param_6);
          return uVar3;
        }
      }
      iVar6 = iVar6 + 1;
      param_2 = param_2 + 0x10;
    } while (iVar6 != param_3);
  }
  FUN_0ca4ef40(6,0,0x2cbc3b4c,*param_5);
  return 0xfffffff9;
}


