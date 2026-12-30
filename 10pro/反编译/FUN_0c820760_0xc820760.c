// FUN_0c820760 @ 0xc820760  (thumb)

undefined8
FUN_0c820760(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  iVar4 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  if (param_3 < 1) {
LAB_0c820824:
    iVar2 = (int)&uStack_34 + 1;
LAB_0c82080a:
    FUN_0c85475c(param_5,0x2cc9dd04,iVar2);
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    }
    return 0x300000000;
  }
  uVar5 = FUN_0c7d63a0(*param_4,param_4[1]);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 == 0) goto LAB_0c8207d8;
LAB_0c820784:
  uVar5 = FUN_0c7d6fa0(param_2,uVar3,*param_4,param_4[1]);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar6 = FUN_0c7d6d04(param_2,uVar3,(int)uVar5,uVar3);
  iVar2 = (int)uVar6;
  FUN_0c7d63f8(param_2,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,uVar3);
  if (iVar2 == 0) goto LAB_0c8207e8;
  do {
    FUN_0c15dc40(&uStack_34,iVar2);
    detail_refresh(param_2,iVar2);
    puVar1 = param_4;
    iVar2 = iStack_2c;
    while( true ) {
      iVar4 = iVar4 + 1;
      iStack_2c = iVar2;
      if (iVar4 == param_3) {
        if ((int)(uStack_34 << 0x1f) < 0) goto LAB_0c82080a;
        goto LAB_0c820824;
      }
      param_4 = puVar1 + 2;
      FUN_0c15d6e0(&uStack_34,0x20);
      uVar5 = FUN_0c7d63a0(*param_4,puVar1[3]);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 != 0) goto LAB_0c820784;
LAB_0c8207d8:
      iVar2 = FUN_0c7d6d04(param_2,uVar3,*param_4,param_4[1]);
      if (iVar2 != 0) break;
LAB_0c8207e8:
      FUN_0c15dc40(&uStack_34,0x2cc9dcf4);
      detail_refresh(param_2,iVar2);
      puVar1 = param_4;
      iVar2 = iStack_2c;
    }
  } while( true );
}


