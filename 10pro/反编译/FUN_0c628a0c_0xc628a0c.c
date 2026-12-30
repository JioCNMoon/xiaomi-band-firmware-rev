// FUN_0c628a0c @ 0xc628a0c  (thumb)

undefined4 FUN_0c628a0c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  longlong lVar3;
  longlong lVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c6093a8(param_1,1);
  if (iVar1 < 1) {
    lVar4 = FUN_0c131664(0);
    uVar2 = (undefined4)((ulonglong)lVar4 >> 0x20);
    lVar3 = lVar4;
  }
  else {
    FUN_0c60c280(param_1,1,5);
    FUN_0c6090bc(param_1,1);
    uStack_30 = FUN_0c62865c(param_1,0x2cc06084,0xffffffff,0x76c);
    uStack_34 = FUN_0c62865c(param_1,0x2cbdc0d0,0xffffffff,1);
    uStack_38 = FUN_0c62865c(param_1,0x2cbe3cf8,0xffffffff,0);
    uStack_3c = FUN_0c62865c(param_1,0x2cc0608c,0xc,0);
    uStack_40 = FUN_0c62865c(param_1,0x2cb73e64,0);
    uStack_44 = FUN_0c62865c(param_1,0x2cc51a4c,0);
    iVar1 = burial_point_page_view_event(param_1,0xffffffff,0x2cc060a4);
    if (iVar1 == 0) {
      uStack_24 = 0xffffffff;
    }
    else {
      uStack_24 = FUN_0c6099c8(param_1,0xffffffff);
    }
    FUN_0c6090bc(param_1,0xfffffffe);
    lVar3 = FUN_0c134b24(&uStack_44);
    uVar2 = (undefined4)((ulonglong)lVar3 >> 0x20);
    FUN_0c6288f4(param_1,&uStack_44);
    lVar4 = CONCAT44(extraout_r1,(int)lVar3);
  }
  if (lVar3 != -1) {
    FUN_0c609dbc(param_1,(int)((ulonglong)lVar4 >> 0x20),(int)lVar4,uVar2);
    return 1;
  }
  uVar2 = FUN_0c60b864(param_1,0x2cc060ac);
  return uVar2;
}


