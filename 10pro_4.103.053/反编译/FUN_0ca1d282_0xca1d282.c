// FUN_0ca1d282 @ 0xca1d282  (thumb)

int FUN_0ca1d282(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_stack_00000000;
  undefined1 *puVar5;
  undefined1 auStack_20 [8];
  
  puVar5 = &stack0x00000004;
  iVar1 = FUN_0ca0f2c0();
  if (iVar1 == 0) {
    iVar3 = 0xc;
  }
  else {
    uVar2 = FUN_0ca42328();
    iVar3 = FUN_0ca1d038(iVar1,param_1,in_stack_00000000,uVar2,&stack0x00000004,auStack_20,puVar5);
    if (iVar3 < 0) {
      FUN_0ca0f2d0(iVar1);
      iVar3 = -iVar3;
    }
    else {
      iVar3 = FUN_0ca2664c(iVar1,0,in_stack_00000000);
      if (-1 < iVar3) {
        return iVar3;
      }
      FUN_0ca265b8(iVar1);
      FUN_0ca0f2d0(iVar1);
      iVar3 = -iVar3;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar3;
  return -1;
}


