//  @ 0xc2fbea4  (thumb)

uint FUN_0c2fbea4(int param_1,int *param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *extraout_r1;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_r10;
  undefined2 uStack_34;
  undefined1 uStack_32;
  int iStack_30;
  int iStack_2c;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    param_4 = (int *)param_2[2];
    unaff_r10 = *param_4;
    piVar3 = param_2;
    if (unaff_r10 != 0) goto LAB_0c2fbed0;
  }
  uVar2 = 0x29e;
  while( true ) {
    while( true ) {
      func_0x0c064b8a(0x2c6ede94,uVar2,0);
      piVar3 = extraout_r1;
LAB_0c2fbed0:
      iVar7 = *piVar3;
      if ((iVar7 == 0) || (0xb < (uint)piVar3[1])) break;
      uVar2 = 0x29f;
    }
    uVar4 = param_4[1];
    iVar1 = _addTimeoutHandler();
    if (iVar1 != 0) break;
    iVar5 = *(int *)(param_1 + 4);
    param_4 = (int *)((uint)*(byte *)(iVar5 + 0x1d) << 0x1c);
    if (((int)param_4 < 0) || ((param_3 & 0x40) != 0)) {
      return 0xfffffff5;
    }
    func_0x0c46a920();
    param_3 = 0;
    do {
      iVar1 = _addTimeoutHandler(iVar5);
      if (iVar1 != 0) {
        FUN_0c2f76e4();
        goto LAB_0c2fbf18;
      }
      uStack_34 = 0;
      uStack_32 = 0;
      iStack_30 = iVar1;
      iStack_2c = iVar1;
      iVar1 = FUN_0c2f8c70(&UNK_0c37a98d,iVar5,&uStack_34);
      if (-1 < iVar1) {
        func_0x0c03caf8(&uStack_34);
      }
      func_0x0c03bfe0(&uStack_34);
      FUN_0c2f8d30(iVar5);
    } while (-1 < iVar1);
    FUN_0c2f76e4();
    uVar2 = 0x2b5;
  }
LAB_0c2fbf18:
  uVar6 = *(uint *)(iVar1 + 4);
  if (uVar6 <= uVar4) {
    uVar4 = uVar6;
  }
  func_0x0c4349f0(unaff_r10,(uint *)(iVar1 + 4),uVar4);
  func_0x0c0707a4(iVar1);
  if (iVar7 == 0) {
    return uVar4;
  }
  FUN_0c2f13a0(param_1,iVar7,param_2 + 1);
  return uVar4;
}


