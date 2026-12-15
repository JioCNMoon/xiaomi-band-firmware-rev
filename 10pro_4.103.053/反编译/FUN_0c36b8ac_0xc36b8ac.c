// FUN_0c36b8ac @ 0xc36b8ac  (thumb)

undefined4 FUN_0c36b8ac(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uStack_20;
  int iStack_1c;
  
  if (param_2 < 2) {
    return 0xfffffffa;
  }
  uVar1 = FUN_0ca4803c(*(undefined4 *)(param_3 + 4));
  uVar2 = FUN_0ca4803c(*(undefined4 *)(param_3 + 8));
  if ((int)(uVar1 | uVar2) < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = FUN_0ca57fd4(0x30);
    if (iVar3 != 0) {
      *(short *)(iVar3 + 10) = (short)uVar1;
      *(short *)(iVar3 + 0x14) = (short)uVar2;
      FUN_0c3495b8(0x20103018,&UNK_0c36c149);
      FUN_0ca61a5c(1,&uStack_20);
      bVar5 = 0xfffffffd < uStack_20;
      uStack_20 = uStack_20 + 2;
      iStack_1c = iStack_1c + (uint)bVar5;
      iVar3 = FUN_0ca462d8(0x20103234,&uStack_20);
      if (-1 < iVar3) {
        return 0;
      }
      func_0x0c596e18(0x20102fe0,0,0x38);
    }
    uVar4 = 0xfffffff7;
  }
  return uVar4;
}


