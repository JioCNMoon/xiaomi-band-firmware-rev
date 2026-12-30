// FUN_0c319e46 @ 0xc319e46  (thumb)

void FUN_0c319e46(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar1 = FUN_0c318c10(param_1,*(undefined2 *)(param_2 + 4));
  if (iVar1 == 0) {
    return;
  }
  iVar2 = FUN_0c3171e0(iVar1,0,param_2 + 10,param_3 + -6);
  if (iVar2 == 0) {
    if (*(short *)(param_2 + 8) == 0) {
      uVar3 = 0;
      if (-1 < (int)((uint)*(ushort *)(param_2 + 6) << 0x1f)) {
        FUN_0c319dc4(iVar1,1);
        return;
      }
    }
    else {
      if (*(short *)(param_2 + 8) != 1) goto LAB_0c319e78;
      uVar3 = *(undefined2 *)(iVar1 + 0x36);
    }
    FUN_0c3192f0(param_1,iVar1,uVar3);
  }
  else {
LAB_0c319e78:
    FUN_0c3191c6(iVar1);
  }
  return;
}


