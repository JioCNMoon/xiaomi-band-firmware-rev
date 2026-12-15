// FUN_0c9138e4 @ 0xc9138e4  (thumb)

int FUN_0c9138e4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  if (iRam2011aa48 != 0) {
    iVar1 = func_0x0c5975d8();
    iVar2 = func_0x0c5975d8(param_2);
    iVar3 = iVar1 + 1 + iVar2;
    if (iVar3 + 1 < 0x101) {
      iVar3 = -(iVar3 + 8U & 0xfffffff8);
      func_0x0c595e30(auStack_30 + iVar3,param_1,iVar1);
      auStack_30[iVar1 + iVar3] = 0x3a;
      func_0x0c595e30(auStack_30 + iVar1 + 1 + iVar3,param_2,iVar2 + 1);
      aiStack_2c[0] = 0;
      iVar1 = FUN_0c913564(iRam2011aa48,auStack_30 + iVar3,aiStack_2c);
      if (iVar1 == 0) {
        ExclusiveAccess(0x2011aa54);
        iRam2011aa54 = iRam2011aa54 + 1;
        DataMemoryBarrier(0x1b);
        *(int *)(aiStack_2c[0] + 8) = iRam2011aa54;
        return aiStack_2c[0];
      }
    }
  }
  return 0;
}


