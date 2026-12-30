// FUN_0c82153c @ 0xc82153c  (thumb)

undefined4
FUN_0c82153c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c820dbc(*param_1);
  FUN_0c7d57f0(auStack_50,param_2,param_3,param_4);
  do {
    iVar2 = FUN_0c7d5854(auStack_50);
    iVar4 = iStack_34;
    if (iVar2 == 0) {
LAB_0c82161e:
      FUN_0c820dc8(*param_1);
      FUN_0c7d58c8(auStack_50);
      return 1;
    }
    if (iStack_34 == 0) {
      iVar4 = app_mijia_start_timer(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
      iStack_34 = iVar4;
      iVar2 = func_0x0c4c9518(iVar4,0x2cc9df6c);
      uVar3 = uStack_30;
      uVar1 = uStack_2c;
    }
    else {
      iVar2 = func_0x0c4c9518(iStack_34,0x2cc9df6c);
      uVar3 = uStack_30;
      uVar1 = uStack_2c;
    }
    if (iVar2 == 0) {
      FUN_0c821470(param_1,param_2,uVar3,uVar1);
      goto LAB_0c82161e;
    }
    uStack_30 = uVar3;
    uStack_2c = uVar1;
    uVar5 = func_0x0c4c9518(iVar4,0x2cc9df78);
    if ((int)uVar5 == 0) {
      uVar3 = FUN_0c7d6d04(param_2,(int)((ulonglong)uVar5 >> 0x20),uVar3,uVar1);
      uStack_54 = FUN_0c84057c();
      FUN_0c820b1c(*param_1,0x97,0xb4,5,&uStack_54);
      detail_refresh(param_2,uVar3);
      iVar4 = iStack_34;
      if (iStack_34 == 0) {
        iVar4 = app_mijia_start_timer(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
        iStack_34 = iVar4;
      }
    }
    FUN_0c821350(param_1,param_2,iVar4);
  } while( true );
}


