// FUN_0c65fe38 @ 0xc65fe38  (thumb)

int FUN_0c65fe38(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  undefined4 uStack_1d;
  undefined1 uStack_19;
  
  if (param_1 != (undefined4 *)0x0) {
    *(undefined1 *)param_1 = 0;
    param_1[1] = 0x14030501;
    *(undefined1 *)((int)param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 3) = 0;
    param_1[2] = 0x1010101;
    *(undefined2 *)(param_1 + 3) = 1;
    *(undefined4 *)((int)param_1 + 0xe) = 0;
  }
  iVar2 = FUN_0c65f4d0(0x2cc58cfc);
  FUN_0ca4ef40(6,0,0x2cc58d08,0x2cc59350,0x2cdcba90,0x2cc58cfc,iVar2,0xf);
  if (iVar2 == 0xf) {
    uStack_20 = 0;
    uStack_1e = 0;
    uStack_28 = 0;
    uStack_1d = 0;
    uStack_24 = 0;
    uStack_22 = 0;
    iVar2 = FUN_0c65f300(0x2cc58cfc,0,&uStack_28,0xf);
    if (iVar2 == 0) {
      *param_1 = uStack_28;
      param_1[1] = CONCAT22(uStack_20,uStack_22);
      param_1[2] = uStack_1d;
      *(undefined1 *)(param_1 + 3) = uStack_1e;
    }
  }
  uVar1 = FUN_0c54c948(0x2cc58d38,0);
  *(undefined1 *)((int)param_1 + 0xd) = uVar1;
  iVar2 = FUN_0c660710(param_1,0x12);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0c54bedc(0x2cc58d38);
  FUN_0c54c278();
  FUN_0ca4584c(0x200eb85c);
  FUN_0c913ed4(0x2cc580e4,0x2cc58cfc);
  FUN_0ca458a8(0x200eb85c);
  iVar2 = FUN_0c91398c(0x2cc580e4);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc,0x2ce07c88);
    return -1;
  }
  FUN_0ca4584c();
  uStack_1d._1_3_ = 0;
  uStack_19 = 0;
  iVar3 = FUN_0c33a100((int)&uStack_1d + 1,0x2cc580e4,6);
  if (iVar3 == 0) {
    iVar3 = CONCAT13(uStack_19,uStack_1d._1_3_);
    *(undefined1 *)(iVar2 + 0x1c) = 0;
    if (iVar3 != 0) {
      iVar4 = FUN_0c33b28c(iVar3,0x2cc58cfc,0xffffffff);
      if ((iVar4 == 0) || (iVar4 == -6)) {
        iVar4 = FUN_0c33b87c(iVar3);
      }
      FUN_0c33ab50(iVar3);
      goto LAB_0c914860;
    }
  }
  else {
    uStack_28 = 0x2cc580e4;
    uStack_24 = 6;
    uStack_22 = 0;
    FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc,0x2ce07d08,iVar3);
  }
  iVar4 = -1;
LAB_0c914860:
  FUN_0ca458a8(iVar2);
  return iVar4;
}


