// FUN_0c3544dc @ 0xc3544dc  (thumb)

int FUN_0c3544dc(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined2 uStack_50;
  undefined1 auStack_4c [32];
  undefined1 uStack_2c;
  undefined1 auStack_2b [7];
  
  if ((param_1 == 0) || (param_3 == 0)) {
    iVar3 = FUN_0c367338(7);
  }
  else {
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    iVar3 = FUN_0c367338(7);
    if (iVar3 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfbdd0);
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
          if (iVar5 != 0) goto LAB_0c354578;
          break;
        }
      }
      iVar5 = FUN_0c359514(param_1,uVar1);
      if (iVar5 == 0) {
        FUN_0ca3dfe4(0x2cbfbb54,0x171,0);
        software_bkpt(0x44);
        software_bkpt(8);
        return 0x10;
      }
      FUN_0c347f98(uRam20101de8,iVar5);
LAB_0c354578:
      FUN_0c359e28(iVar5,param_1 + 7);
      FUN_0c359da0(iVar5,0x100);
      FUN_0c347c04(param_1,&uStack_60);
      puVar10 = (undefined1 *)(param_1 + 6);
      puVar8 = auStack_4c;
      do {
        puVar10 = puVar10 + 1;
        puVar9 = puVar8 + 2;
        FUN_0ca46938(puVar8,auStack_2b + -(int)puVar8,0x2ccbd79c,*puVar10);
        puVar8 = puVar9;
      } while (puVar9 != &uStack_2c);
      iVar4 = FUN_0c367338(7);
      if (iVar4 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfbe08,iVar3,&uStack_60,auStack_4c);
      }
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 0x18;
    } while (iVar3 != param_3);
    iVar3 = FUN_0c367338(7);
  }
  if (iVar3 != 0) {
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      iVar3 = FUN_0c9fbb04(7,0,0x2cbfbe44,&stack0xffffffdc);
    }
    return iVar3;
  }
  return 0;
}


