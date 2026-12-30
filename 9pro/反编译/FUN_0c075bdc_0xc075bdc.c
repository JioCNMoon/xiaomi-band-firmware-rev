// FUN_0c075bdc @ 0xc075bdc  (thumb)

uint FUN_0c075bdc(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 0xb);
  if (uVar2 == 0) {
    while (((int)uVar2 < param_3 &&
           (iVar1 = (**(code **)(*param_1 + 0x34))(param_1,*(undefined1 *)(param_2 + uVar2)),
           iVar1 != -1))) {
      uVar2 = uVar2 + 1;
    }
  }
  else {
    uVar2 = num_redirects(param_2,1,param_3,param_1[8]);
  }
  return uVar2;
}


