// FUN_0c134a70 @ 0xc134a70  (thumb)

void FUN_0c134a70(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  if (iRam200f36a0 == 0) {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if ((uVar3 == 0) && ((iVar2 = FUN_0c145f60(), iVar2 == 0 || (bRam200b2460 < 6)))) {
      FUN_0c126a80(0x200c8968);
    }
    if (iRam200f36a0 == 0) {
      iVar2 = FUN_0c133a58(0x2ccc0bb8,0x200f0ef0,1);
      if (iVar2 != 0) {
        FUN_0c1331f8(0x2cb2a558,0x200f0ef0,0);
      }
      iRam200f36a0 = 1;
    }
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if ((uVar3 == 0) && ((iVar2 = FUN_0c145f60(), iVar2 == 0 || (bRam200b2460 < 6)))) {
      FUN_0c126ba0(0x200c8968);
    }
  }
  *(undefined4 *)(param_2 + 0x28) = 0x200f1d9c;
  FUN_0c131c58(*param_1,param_1[1],0,0x200f0ef0,param_2);
  return;
}


