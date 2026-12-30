// FUN_0c62bff4 @ 0xc62bff4  (thumb)

void FUN_0c62bff4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c60a410();
  if (iVar1 == 0) goto LAB_0c62c04c;
  if (param_3 << 0x1f < 0) {
    FUN_0c609e20(param_1,0x2cc0546c);
    iVar1 = FUN_0c60a2a8(param_1,0xfffffffe);
    if (iVar1 == 0) goto LAB_0c62c04c;
    if (param_3 << 0x1e < 0) {
      uVar3 = 0xfffffffc;
      uVar5 = 0xfffffffd;
      iVar1 = 3;
      goto LAB_0c62c07c;
    }
    uVar3 = 0xfffffffd;
    iVar1 = 2;
LAB_0c62c066:
    if (-1 < param_3 << 0x1d) goto LAB_0c62c02c;
    uVar4 = iVar1 + 1;
  }
  else {
    if (param_3 << 0x1e < 0) {
      uVar3 = 0xfffffffd;
      uVar5 = 0xfffffffe;
      iVar1 = 2;
LAB_0c62c07c:
      FUN_0c609e20(param_1,0x2cc05474);
      iVar2 = FUN_0c60a2a8(param_1,uVar5);
      if (iVar2 == 0) goto LAB_0c62c04c;
      goto LAB_0c62c066;
    }
    uVar3 = 0xfffffffe;
    uVar4 = 2;
  }
  FUN_0c609e20(param_1,0x2cc05488);
  iVar1 = FUN_0c60a2a8(param_1,uVar3);
  if (iVar1 == 0) {
LAB_0c62c04c:
    FUN_0c60c280(param_1,param_2,5);
    return;
  }
  uVar3 = ~uVar4;
LAB_0c62c02c:
  FUN_0c6090bc(param_1,uVar3);
  return;
}


