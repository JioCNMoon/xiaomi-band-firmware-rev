// FUN_0c782b14 @ 0xc782b14  (thumb)

undefined4 FUN_0c782b14(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c7866b8();
  iVar1 = FUN_0c786210();
  iVar2 = FUN_0c7897f0(6,9,iVar1 * 0x38 + 4);
  if (iVar2 != 0) {
    *(short *)(iVar2 + 0xc) = (short)iVar1;
    if (iVar1 != 0) {
      FUN_0c786248(iVar2 + 0x10);
    }
    FUN_0c7866dc();
    FUN_0c78aa74(iVar2,param_1);
    FUN_0c78982c(iVar2);
    return 0;
  }
  FUN_0c7866dc();
  return 0xffffffff;
}


