// FUN_0c7c1b34 @ 0xc7c1b34  (thumb)

undefined4 FUN_0c7c1b34(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6c1f0,0x2cc92be8,0x2cde5dc8);
  }
  else {
    if ((-1 < param_2) &&
       (iVar1 = (**(code **)(iRam201120cc + (uint)*param_3 * 0xc + 0x28))(param_3), param_2 < iVar1)
       ) {
                    /* WARNING: Could not recover jumptable at 0x0c7c1b86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(iRam201120cc + (uint)*param_3 * 0xc + 0x20))(param_1,0,param_2,param_3);
      return uVar2;
    }
    FUN_0ca4ef40(3,0,0x2cc6c1d4,0x2cc92be8,0x2cde5ddc,param_2);
  }
  return 0;
}


