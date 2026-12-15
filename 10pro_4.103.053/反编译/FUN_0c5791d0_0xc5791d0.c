// FUN_0c5791d0 @ 0xc5791d0  (thumb)

undefined4 FUN_0c5791d0(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  longlong lVar7;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  
  uVar6 = uRam2ce07f10;
  iVar2 = FUN_0ca284b8(uRam2ce07f10,0x401);
  if (iVar2 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc33930,0x2cc331a8,*puVar5);
    return 0xffffffff;
  }
  iVar3 = FUN_0ca284b8(uRam200eb898,0x426,0x1b6);
  iStack_64 = iVar3;
  if (iVar3 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc33948,0x2cc331a8,*puVar5);
  }
  else {
    uStack_20 = 1;
    uStack_48 = 0x2cdbcc34;
    uStack_1c = 0xffffffff;
    piStack_44 = &iStack_64;
    uStack_40 = CONCAT22(uStack_40._2_2_,0x4955);
    iStack_28 = 0;
    uStack_24 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_34 = 0;
    uStack_3c = FUN_0ca4fa14();
    FUN_0c56197c();
    uStack_38 = FUN_0c561990();
    uStack_34 = CONCAT22(0x160,(undefined2)uStack_34);
    uStack_40 = CONCAT13(0x15,(undefined3)uStack_40);
    uVar1 = FUN_0c91589c();
    uStack_40._0_3_ = CONCAT12(uVar1,(undefined2)uStack_40);
    iVar4 = FUN_0c5785ec(iVar2,&uStack_48);
    if (iVar4 != -1) {
      FUN_0ca2661c(iVar2);
      if (iStack_28 != 0) {
        FUN_0ca4ef40(3,0,0x2cc33974,0x2cc331a8,uStack_24,iStack_28);
        FUN_0ca2661c(iVar3);
        return 0xffffffff;
      }
      lVar7 = FUN_0ca27eb8(iStack_64,extraout_r1,0,0,0);
      if (lVar7 == 0) {
        uStack_60 = uStack_40;
        uStack_5c = uStack_3c;
        uStack_58 = uStack_38;
        uStack_54 = uStack_34;
        uStack_50 = uStack_30;
        uStack_4c = uStack_2c;
        iVar2 = FUN_0ca2a76c(iStack_64,&uStack_60,0x18);
        if (iVar2 == 0x18) {
          FUN_0ca2661c(iVar3);
          iVar2 = FUN_0ca28f60(uRam200eb898,uVar6);
          if (iVar2 < 0) {
            puVar5 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(3,0,0x2cc339c4,0x2cc331a8,*puVar5);
            return 0xffffffff;
          }
          return 0;
        }
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar6 = 0x2cc339a8;
      }
      else {
        puVar5 = (undefined4 *)FUN_0ca40254();
        uVar6 = 0x2cc33990;
      }
      FUN_0ca4ef40(3,0,uVar6,0x2cc331a8,*puVar5);
      FUN_0ca2661c(iVar3);
      return 0xffffffff;
    }
    FUN_0ca4ef40(3,0,0x2cc33960,0x2cc331a8);
    FUN_0ca2661c(iVar3);
  }
  FUN_0ca2661c(iVar2);
  return 0xffffffff;
}


