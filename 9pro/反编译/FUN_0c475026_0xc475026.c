// FUN_0c475026 @ 0xc475026  (thumb)

void FUN_0c475026(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (((uint)(param_3 + param_1[1]) <= (uint)param_1[2]) || (iVar1 = FUN_0c180d28(), iVar1 == 0)) {
    iVar1 = *param_1;
    func_0x0c4349f0(param_1[1] + iVar1,iVar1 + param_2,param_3,iVar1,param_4);
    param_1[1] = param_1[1] + param_3;
  }
  return;
}


