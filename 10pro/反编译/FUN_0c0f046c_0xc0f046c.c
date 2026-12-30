// FUN_0c0f046c @ 0xc0f046c  (thumb)

int FUN_0c0f046c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iStack_1c;
  
  iVar1 = FUN_0c0f023c(param_3,&iStack_1c);
  if (-1 < iVar1) {
    iVar1 = FUN_0c0e4bd0(*(undefined4 *)(iStack_1c + 0x10),iStack_1c,param_5,param_6,param_7,param_8
                        );
    if (iVar1 == 0) {
      iVar1 = -0x16;
    }
    else {
      iVar1 = FUN_0c0f02e8(param_1,iVar1,param_2,iVar1);
    }
    FUN_0c0fa7e4(iStack_1c);
  }
  return iVar1;
}


