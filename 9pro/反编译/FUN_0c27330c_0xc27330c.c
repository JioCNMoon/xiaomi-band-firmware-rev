// FUN_0c27330c @ 0xc27330c  (thumb)

void FUN_0c27330c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = uStack_20 & 0xffffff00;
  FUN_0c266104(5,0,uStack_20,uStack_1c,param_3,param_4,1);
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0x144) = *(byte *)(iVar1 + 0x144) & 0xfb;
  }
  FUN_0c2730f8(param_1);
  return;
}


