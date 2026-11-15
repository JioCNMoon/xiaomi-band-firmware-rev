/* faile @ 0xc514074 */

void faile(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_r6;
  
  iVar1 = func_0x0c4c8d1c(uRam0c5140c4,param_2,param_3,*unaff_r6);
  if (iVar1 == 1) {
    iVar1 = func_0x0c4c8264(param_2);
    if (iVar1 == 9) {
      if (*(int *)(*param_2 + 0x534) != 0) {
        func_0x0c5141b4(*(int *)(*param_2 + 0x534),0);
        return;
      }
    }
    else if (iVar1 == 0xb) {
      iVar2 = *param_2;
      iVar1 = func_0x0c4c8dfc(param_2);
      *(int *)(iVar2 + 0x534) = iVar1;
      if (iVar1 != 0) {
        func_0x0c5141b4(iVar1,1);
        return;
      }
    }
  }
  return;
}

