/* objectFit @ 0xc3eb2a8 */

bool objectFit(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r5;
  
  *(int *)(param_3 + 0x44) = unaff_r5 >> 1;
  iVar1 = (**(code **)(*param_2 + 0x10))
                    (param_2,param_2,unaff_r5 >> 2,*(code **)(*param_2 + 0x10),param_4,unaff_r5 >> 1
                    );
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
    return iVar1 == 1;
  }
  return true;
}

