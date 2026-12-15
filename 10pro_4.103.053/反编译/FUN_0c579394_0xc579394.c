// FUN_0c579394 @ 0xc579394  (thumb)

undefined4 FUN_0c579394(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  FUN_0ca27eb8(param_1,param_2,0,0,0);
  if (extraout_r1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc339dc,0x2cc331a8,*puVar3);
  }
  else {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    iVar2 = FUN_0ca28e80(param_1,&uStack_38,0x18);
    if (iVar2 == 0) {
      uStack_38 = CONCAT22(uStack_38._2_2_,0x4955);
      uStack_34 = FUN_0ca4fa14();
      FUN_0c56197c();
      uStack_30 = FUN_0c561990();
      uStack_2c = 0x1600000;
      uStack_38 = CONCAT13(0x15,(undefined3)uStack_38);
      iStack_28 = iVar2;
      uVar1 = FUN_0c91589c();
      uStack_38._0_3_ = CONCAT12(uVar1,(undefined2)uStack_38);
      uStack_24 = 0;
    }
    else if (iVar2 != 0x18) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc339f8,0x2cc331a8,*puVar3);
      return 0xffffffff;
    }
    iVar2 = param_2[1] - *param_2 >> 5;
    iStack_28 = iVar2 * -0x45d1745d + iStack_28;
    iVar2 = FUN_0ca28c08(param_1,&uStack_38,0x18,iVar2,0,0);
    if (iVar2 == 0x18) {
      FUN_0ca27eb8(param_1,2,0,0,2);
      if (extraout_r1_00 < 0) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc33a30,0x2cc331a8,*puVar3);
      }
      else {
        iVar4 = param_2[1] - *param_2;
        iVar2 = FUN_0ca2a76c(param_1,*param_2,iVar4);
        if (iVar2 == iVar4) {
          return 0;
        }
        puVar3 = (undefined4 *)FUN_0ca40254(iVar2);
        FUN_0ca4ef40(3,0,0x2cc33a4c,0x2cc331a8,*puVar3);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc33a14,0x2cc331a8,*puVar3);
    }
  }
  return 0xffffffff;
}


