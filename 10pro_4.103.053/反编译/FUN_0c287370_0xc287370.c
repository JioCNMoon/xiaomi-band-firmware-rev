// FUN_0c287370 @ 0xc287370  (thumb)

int FUN_0c287370(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4,int param_5,
                char param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_164 [112];
  undefined1 auStack_f4 [96];
  uint uStack_94;
  int iStack_90;
  undefined1 auStack_8c [96];
  uint uStack_2c;
  
  uVar5 = param_2 | 0x400;
  FUN_0ca46938(auStack_164,0x70,0x2cbe7698,*param_1,param_3);
  iVar1 = FUN_0ca284b8(auStack_164,uVar5);
  if (-1 < iVar1) goto joined_r0x0c287492;
  FUN_0ca4ecfc(auStack_f4,auStack_164,0x60);
  uStack_94 = (uint)*(ushort *)(param_1 + 1);
  uStack_2c = (param_2 << 1) >> 0x1f;
  iStack_90 = param_4;
  if (param_5 == 0) {
    func_0x0c596e18(auStack_8c,0,0x60);
  }
  else {
    func_0x0c595e30(auStack_8c,param_5,0x60);
  }
  iVar1 = FUN_0ca284b8(0x2cbe76d0,0x402);
  if (-1 < iVar1) {
    iVar2 = FUN_0ca27b7c(iVar1,0xa89,auStack_f4);
    piVar3 = (int *)FUN_0ca40254();
    iVar4 = *piVar3;
    FUN_0ca2661c(iVar1);
    if (iVar2 < 0) {
      if ((iVar4 != 0x11) || (iVar1 = FUN_0ca284b8(auStack_164,uVar5), iVar1 < 0))
      goto LAB_0c287454;
    }
    else {
      iVar1 = FUN_0ca284b8(auStack_164,uVar5);
      if (iVar1 < 0) goto LAB_0c287454;
      if (iVar4 != 0x11) {
        FUN_0ca27b7c(iVar1,0xa83,param_1);
      }
    }
joined_r0x0c287492:
    if (param_4 != 0) {
      FUN_0ca27b7c(iVar1,0xa84,param_4);
    }
    if (param_6 != '\0') {
      FUN_0ca27b7c(iVar1,0xa9e,1);
      return iVar1;
    }
    return iVar1;
  }
LAB_0c287454:
  piVar3 = (int *)FUN_0ca40254();
  return -*piVar3;
}


