// FUN_0ca284ba @ 0xca284ba  (thumb)

int FUN_0ca284ba(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_stack_00000000;
  
  uVar1 = FUN_0ca6657c(uRam200b8060);
  iVar2 = FUN_0ca0f2c0();
  if (iVar2 == 0) {
    iVar4 = 0xc;
  }
  else {
    uVar3 = FUN_0ca42328();
    iVar4 = FUN_0ca28044(iVar2,param_1,in_stack_00000000,uVar3,&stack0x00000004);
    if (iVar4 < 0) {
      FUN_0ca0f2d0(iVar2);
      iVar4 = -iVar4;
    }
    else {
      iVar4 = FUN_0ca0f064(uVar1,in_stack_00000000,0,iVar2);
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


