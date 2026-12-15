// FUN_0c1c3588 @ 0xc1c3588  (thumb)

int FUN_0c1c3588(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  FUN_0ca46938(0x200fde24,0xc,0x2cbbfe18,param_1,param_4);
  uVar1 = FUN_0ca6657c(uRam200b8060);
  iVar2 = FUN_0ca0f2c0();
  if (iVar2 == 0) {
    iVar4 = 0xc;
  }
  else {
    uVar3 = FUN_0ca42328();
    iVar4 = FUN_0ca28044(iVar2,0x200fde24,1,uVar3,&stack0xfffffff8);
    if (iVar4 < 0) {
      FUN_0ca0f2d0(iVar2);
      iVar4 = -iVar4;
    }
    else {
      iVar4 = FUN_0ca0f064(uVar1,1,0,iVar2);
      if (-1 < iVar4) {
        return iVar4;
      }
      FUN_0ca265b8(iVar2);
      FUN_0ca0f2d0(iVar2);
      iVar4 = -iVar4;
    }
  }
  piVar5 = (int *)FUN_0ca40254();
  *piVar5 = iVar4;
  return -1;
}


