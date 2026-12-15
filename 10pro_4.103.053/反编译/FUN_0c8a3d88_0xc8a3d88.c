// FUN_0c8a3d88 @ 0xc8a3d88  (thumb)

int FUN_0c8a3d88(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  undefined4 uStack_18;
  int iStack_14;
  
  if (param_1 == 0) {
    return 0;
  }
  bVar1 = func_0x0c5975d8();
  iVar3 = -(bVar1 + 8 & 0x1f8);
  func_0x0c596378((int)&uStack_18 + iVar3,param_1);
  *(undefined1 *)((int)&uStack_18 + (uint)bVar1 + iVar3) = 0;
  uStack_18 = 0;
  uVar2 = FUN_0ca4ebcc((int)&uStack_18 + iVar3,0x2cbef188,&uStack_18);
  iVar3 = FUN_0ca4ebcc(0,0x2cd72bec,&uStack_18);
  iStack_14 = 0;
  iVar4 = FUN_0c913564(uRam200eb214,uVar2,&iStack_14);
  if ((iVar4 == 0) && (iStack_14 != 0)) {
    psVar5 = *(short **)(iStack_14 + 0x3c);
    if (*psVar5 != 0) {
      if ((*psVar5 != 1) && (iVar3 != 0)) {
        iStack_14 = iVar4;
        FUN_0c913564(*(undefined4 *)(psVar5 + 2),iVar3,&iStack_14);
        return iStack_14;
      }
      return *(int *)(psVar5 + 4);
    }
  }
  return 0;
}


