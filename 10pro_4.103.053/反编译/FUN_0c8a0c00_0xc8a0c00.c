// FUN_0c8a0c00 @ 0xc8a0c00  (thumb)

void FUN_0c8a0c00(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x8b8) != param_2) {
    iVar3 = *(int *)(param_1 + 0x80);
    *(int *)(param_1 + 0x8b8) = param_2;
    if (iVar3 != 0) {
      iVar1 = func_0x0c596478(iVar3);
      if ((int)(uint)*(byte *)(param_1 + 0x8b0) < iVar1) {
        uVar2 = func_0x0c597210(iVar3,0xffffffff);
        (*(code *)0x1c02adad)(uVar2,param_2,param_3,param_4);
        return;
      }
    }
  }
  return;
}


