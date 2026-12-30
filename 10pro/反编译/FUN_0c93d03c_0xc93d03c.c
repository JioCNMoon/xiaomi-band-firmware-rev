// FUN_0c93d03c @ 0xc93d03c  (thumb)

void FUN_0c93d03c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 != 0x17) {
    return;
  }
  piVar2 = param_2 + 0x8a;
  FUN_0c8f8d68(piVar2,0x3d,1,0,param_4);
  FUN_0c8f8d68(piVar2,0x46,*(undefined4 *)(param_1 + 0xc0),0);
  FUN_0c8f8d68(piVar2,0xb1,*(undefined4 *)(param_1 + 0xbc),0);
  FUN_0c8f8d68(piVar2,0x7c,2,0);
  (**(code **)(*param_2 + 0x50))(param_2,30000,0x2cbab0a0);
  return;
}


