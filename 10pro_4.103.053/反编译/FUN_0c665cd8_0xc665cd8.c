// FUN_0c665cd8 @ 0xc665cd8  (thumb)

int FUN_0c665cd8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  *(undefined1 *)param_1 = 0x58;
  *(undefined1 *)((int)param_1 + 1) = 2;
  param_1[1] = 0x2020202;
  *(undefined1 *)((int)param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 3) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = FUN_0c65f4d0(0x2cc5a1c0);
  FUN_0ca4ef40(6,0,0x2cc58d08,0x2cc57734,0x2cdcc060,0x2cc5a1c0,iVar1,7);
  if (iVar1 == 7) {
    uStack_20 = 0;
    uStack_1f = 0;
    uStack_1e = 0;
    uStack_1d = 0;
    uStack_1c = 0;
    uStack_1a = 0;
    iVar1 = FUN_0c65f300(0x2cc5a1c0,0,&uStack_20,7);
    if (iVar1 == 0) {
      *param_1 = CONCAT22(uStack_1c,CONCAT11(uStack_1d,uStack_1e));
      param_1[1] = CONCAT13(uStack_1a,CONCAT12(uStack_1a,CONCAT11(uStack_1f,uStack_20)));
    }
  }
  iVar1 = FUN_0c66509c(param_1,0x10);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4584c(0x200eb85c);
  FUN_0c913ed4(0x2cc580e4,0x2cc5a1c0);
  FUN_0ca458a8(0x200eb85c);
  iVar1 = FUN_0c91398c(0x2cc580e4);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc,0x2ce07c88);
    return -1;
  }
  FUN_0ca4584c();
  uStack_1c = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  iVar2 = FUN_0c33a100(&uStack_1c,0x2cc580e4,6);
  if (iVar2 == 0) {
    iVar2 = CONCAT13(uStack_19,CONCAT12(uStack_1a,uStack_1c));
    *(undefined1 *)(iVar1 + 0x1c) = 0;
    if (iVar2 != 0) {
      iVar3 = FUN_0c33b28c(iVar2,0x2cc5a1c0,0xffffffff);
      if ((iVar3 == 0) || (iVar3 == -6)) {
        iVar3 = FUN_0c33b87c(iVar2);
      }
      FUN_0c33ab50(iVar2);
      goto LAB_0c914860;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc,0x2ce07d08,iVar2,0x2cc580e4,6);
  }
  iVar3 = -1;
LAB_0c914860:
  FUN_0ca458a8(iVar1);
  return iVar3;
}


