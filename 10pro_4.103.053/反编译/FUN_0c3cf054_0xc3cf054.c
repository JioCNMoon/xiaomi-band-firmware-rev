// FUN_0c3cf054 @ 0xc3cf054  (thumb)

undefined4
FUN_0c3cf054(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int *param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int aiStack_1c [2];
  
  iVar3 = FUN_0c3a0100();
  uVar5 = iVar3 - 5U & 0xff;
  if (uVar5 < 2) {
    iVar3 = FUN_0c3a01e0(param_1,aiStack_1c,param_3,param_4);
    if (iVar3 == 0) goto LAB_0c3cf070;
    bVar1 = false;
  }
  else {
    if (iVar3 != 3) goto LAB_0c3cf070;
    iVar3 = FUN_0c3a01d0(param_1,uVar5,param_3,param_4);
    aiStack_1c[0] = func_0x0c5975d8();
    bVar1 = true;
  }
  iVar2 = aiStack_1c[0];
  if (aiStack_1c[0] != 0) {
    iVar4 = FUN_0ca57fd4(aiStack_1c[0]);
    *param_5 = iVar4;
    if (iVar4 == 0) {
      FUN_0c3cee8c(3,0x2cc14208,0x2cc141b8,700);
      return 0;
    }
    if (bVar1) {
      iVar3 = FUN_0c3c1264(iVar3,iVar2,iVar4,iVar2,param_6);
      if (iVar3 != 0) {
        FUN_0c3cee8c(3,0x2cc14230,0x2cc141b8,0x2c3);
        FUN_0ca57f88(*param_5);
        *param_5 = 0;
        return 0;
      }
    }
    else {
      func_0x0c595e30(iVar4,iVar3,iVar2);
      *param_6 = aiStack_1c[0];
    }
    return 1;
  }
LAB_0c3cf070:
  FUN_0c3cee8c(3,0x2cc141e0,0x2cc141b8,0x2b5);
  return 0;
}


