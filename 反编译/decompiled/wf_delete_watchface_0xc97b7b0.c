/* wf_delete_watchface @ 0xc97b7b0 */

int wf_delete_watchface(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 8) < 1)) ||
     (iVar1 = *(int *)(param_1 + 0xc), iVar1 == 0)) {
    func_0x0c130d74(3,uRam0c97b800,uRam0c97b7fc);
  }
  else {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (((*(int *)(iVar1 + 4) == param_2) && (*(int *)(iVar1 + 8) == param_3)) &&
         (*(int *)(iVar1 + 0xc) == param_4)) {
        return iVar1;
      }
      iVar1 = iVar1 + 0x48;
    } while (*(int *)(param_1 + 8) != iVar2);
  }
  return 0;
}

