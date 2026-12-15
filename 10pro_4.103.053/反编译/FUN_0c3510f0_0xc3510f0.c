// FUN_0c3510f0 @ 0xc3510f0  (thumb)

void FUN_0c3510f0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  
  iVar4 = param_1 + (param_2 >> 5) * 4;
  uVar2 = *(uint *)(iVar4 + 8);
  uVar1 = 1 << (param_2 & 0x1f);
  if ((uVar1 & uVar2) != 0) {
    *(uint *)(iVar4 + 8) = uVar2 & ~uVar1;
    if (param_2 < *(byte *)(param_1 + 4)) {
      *(char *)(param_1 + 4) = (char)param_2;
    }
    return;
  }
  FUN_0ca3dfe4(0x2cbfaee0,0x54);
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  uStack_20 = uVar2;
  iVar4 = FUN_0c357044(1,&iStack_28,&iStack_2c,&UNK_0c351209);
  if (iVar4 == 0) {
    if (0 < iStack_2c) {
      iVar4 = 0;
      iVar3 = 0;
      do {
        FUN_0c3573e4(iStack_28 + iVar4,1);
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 6;
      } while (iVar3 < iStack_2c);
    }
    FUN_0ca57f88(iStack_28);
    iStack_28 = 0;
  }
  iVar4 = FUN_0c357044(0,&iStack_24,&iStack_30,&UNK_0c351209);
  if (iVar4 == 0) {
    if (0 < iStack_30) {
      iVar4 = 0;
      iVar3 = 0;
      do {
        FUN_0c3573e4(iStack_24 + iVar4,0);
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 6;
      } while (iVar3 < iStack_30);
    }
    FUN_0ca57f88(iStack_24);
    iStack_24 = 0;
  }
  if ((iStack_2c + iStack_30 != 0) && (iVar4 = FUN_0c348134(), 59999 < (uint)(iVar4 - iRam20101c60))
     ) {
    if (0 < iStack_2c) {
      FUN_0c357478(1);
    }
    if (0 < iStack_30) {
      FUN_0c357478(0);
    }
    iRam20101c60 = iVar4;
    return;
  }
  return;
}


