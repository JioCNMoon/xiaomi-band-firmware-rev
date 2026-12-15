// FUN_0ca49994 @ 0xca49994  (thumb)

int FUN_0ca49994(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = FUN_0ca49670();
  if (iVar5 == 0) {
    return -1;
  }
  uVar1 = FUN_0ca6657c(uRam200b8060);
  iVar2 = FUN_0ca0f2c0();
  if (iVar2 == 0) {
    iVar5 = 0xc;
  }
  else {
    uVar3 = FUN_0ca42328();
    iVar5 = FUN_0ca28044(iVar2,iVar5,0xf,uVar3,&stack0xfffffff8);
    if (iVar5 < 0) {
      FUN_0ca0f2d0(iVar2);
      iVar5 = -iVar5;
    }
    else {
      iVar5 = FUN_0ca0f064(uVar1,0xf,0,iVar2);
      if (-1 < iVar5) {
        return iVar5;
      }
      FUN_0ca265b8(iVar2);
      FUN_0ca0f2d0(iVar2);
      iVar5 = -iVar5;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar5;
  return -1;
}


