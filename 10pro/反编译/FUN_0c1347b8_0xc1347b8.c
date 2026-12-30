// FUN_0c1347b8 @ 0xc1347b8  (thumb)

void FUN_0c1347b8(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (iRam200f36a0 == 0) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && ((iVar2 = FUN_0c145f60(), iVar2 == 0 || (bRam200b2460 < 6)))) {
      FUN_0c126a80(0x200c8968);
    }
    if (iRam200f36a0 == 0) {
      iVar2 = FUN_0c133a58(0x2ccc0bb8,0x200f0ef0,1);
      if (iVar2 != 0) {
        FUN_0c1331f8(0x2cb2a558,0x200f0ef0,0);
      }
      iRam200f36a0 = 1;
    }
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && ((iVar2 = FUN_0c145f60(), iVar2 == 0 || (bRam200b2460 < 6)))) {
      FUN_0c126ba0(0x200c8968);
    }
  }
  uVar3 = 0x2ccc0bc0;
  if (param_2 == 0) {
    uVar3 = 0x200f1d9c;
  }
  *(undefined4 *)(param_3 + 0x28) = uVar3;
  FUN_0c131c58(*param_1,param_1[1],param_2,0x200f0ef0,param_3);
  return;
}


