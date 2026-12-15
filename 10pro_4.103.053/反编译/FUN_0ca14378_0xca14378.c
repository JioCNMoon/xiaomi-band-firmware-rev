// FUN_0ca14378 @ 0xca14378  (thumb)

int FUN_0ca14378(int *param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = *param_1;
  uVar2 = *(uint *)(*(int *)(iVar1 + 0x68) + 0x1c);
  if ((*param_3 < *(uint *)(*(int *)(iVar1 + 0x68) + 0x20)) && (param_3[1] + 8 <= uVar2)) {
    iVar1 = FUN_0ca14018(iVar1,iVar1 + 0x10,iVar1,uVar2,*param_3,param_3[1],&iStack_20,8);
    if (iVar1 == 0) {
      if (param_1[1] != iStack_20) {
        if (((iStack_1c != param_1[2]) && (iStack_20 != param_1[2])) &&
           (iVar1 = param_1[1] - iStack_1c, iVar1 != 0)) {
          iVar1 = 1;
        }
      }
    }
  }
  else {
    iVar1 = -0x54;
  }
  return iVar1;
}


