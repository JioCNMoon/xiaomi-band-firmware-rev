// FUN_0c7c1bcc @ 0xc7c1bcc  (thumb)

void FUN_0c7c1bcc(int param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc6c1b4,0x2cc92be8,0x2cde5df0);
    return;
  }
  if ((-1 < param_3) &&
     (iVar1 = (**(code **)(iRam201120cc + (uint)*param_4 * 0xc + 0x28))(param_4), param_3 < iVar1))
  {
                    /* WARNING: Could not recover jumptable at 0x0c7c1c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam201120cc + (uint)*param_4 * 0xc + 0x20))(param_1,param_2,param_3,param_4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6c1d4,0x2cc92be8,0x2cde5ddc,param_3);
  return;
}


