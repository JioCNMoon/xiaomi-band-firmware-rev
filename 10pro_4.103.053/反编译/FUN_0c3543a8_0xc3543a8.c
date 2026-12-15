// FUN_0c3543a8 @ 0xc3543a8  (thumb)

void FUN_0c3543a8(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    iVar3 = FUN_0c367338(7);
  }
  else {
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iVar3 = FUN_0c367338(7);
    if (iVar3 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfbd24);
    }
    iVar3 = 0;
    do {
      uVar2 = uRam20101de8;
      uVar1 = *(undefined1 *)(param_1 + 6);
      for (iVar4 = FUN_0c347f3c(uRam20101de8); iVar4 != 0; iVar4 = FUN_0c347f5c(uVar2,iVar4)) {
        iVar5 = FUN_0c347f80(iVar4);
        uVar6 = FUN_0c3595b4();
        iVar7 = FUN_0ca4ed90(uVar6,param_1,6);
        if ((iVar7 == 0) && (iVar7 = FUN_0c3595a4(iVar5), iVar7 == 0)) {
          if (iVar5 != 0) goto LAB_0c354440;
          break;
        }
      }
      iVar5 = FUN_0c359514(param_1,uVar1);
      if (iVar5 == 0) {
        FUN_0ca3dfe4(0x2cbfbb54,0x171,0);
        return;
      }
      FUN_0c347f98(uRam20101de8,iVar5);
LAB_0c354440:
      FUN_0c359da0(iVar5,0x10);
      FUN_0c347c04(param_1,&uStack_3c);
      iVar4 = FUN_0c367338(7);
      if (iVar4 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfbd60,iVar3,&uStack_3c,*(undefined1 *)(param_1 + 6));
        iVar4 = 0;
      }
      iVar3 = iVar3 + 1;
      FUN_0c35f388(iVar4,param_1,*(undefined1 *)(param_1 + 6));
      param_1 = param_1 + 0x68;
    } while (iVar3 != param_3);
    iVar3 = FUN_0c367338(7);
  }
  if (iVar3 != 0) {
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      FUN_0c9fbb04(7,0,0x2cbfbd9c,&stack0xffffffdc);
    }
    return;
  }
  return;
}


