// motion_reminder @ 0xc14da82  (thumb)

int motion_reminder(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c14da68(param_1,param_3 + 1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    func_0x0c4349f0(iVar1,param_2,param_3);
    *(undefined1 *)(iVar1 + param_3) = 0;
  }
  return iVar1;
}


