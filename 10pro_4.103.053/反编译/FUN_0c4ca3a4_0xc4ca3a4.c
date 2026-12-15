// FUN_0c4ca3a4 @ 0xc4ca3a4  (thumb)

undefined4 FUN_0c4ca3a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar7 = FUN_0c4c1004(param_2);
  if ((int)uVar7 == 0) {
    uVar7 = FUN_0c4c1a20(param_2,(int)((ulonglong)uVar7 >> 0x20),param_3,param_4);
    uVar8 = FUN_0c4c0f24((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  }
  else {
    uVar7 = FUN_0c4c19b0(param_2,0,param_3,param_4,0,3,0,0);
    iVar2 = FUN_0c4c0edc();
    if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2cc1f990,0x2cc1f974,0x17a);
    }
    uVar8 = FUN_0c4c0f24((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  }
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar8 == 0) {
    uVar5 = 0;
    goto LAB_0c4ca42c;
  }
  uVar3 = FUN_0c4c1968(param_2,uVar3,(int)uVar7,uVar1);
  uVar4 = func_0x0c5975d8();
  if (uVar4 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
    iVar2 = (int)&uStack_34 + 1;
    if (uVar4 != 0) goto LAB_0c4ca478;
  }
  else {
    uVar6 = uVar4 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar6);
    uStack_34 = uVar6 | 1;
    uStack_30 = uVar4;
    iStack_2c = iVar2;
LAB_0c4ca478:
    iVar2 = func_0x0c595c58(iVar2,uVar3,uVar4);
  }
  *(undefined1 *)(iVar2 + uVar4) = 0;
  uVar5 = FUN_0c4ca2e0(param_1,&uStack_34);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  FUN_0c4c19e0(param_2,uVar3);
  uVar3 = extraout_r1;
LAB_0c4ca42c:
  FUN_0c4c1044(param_2,uVar3,(int)uVar7,uVar1);
  return uVar5;
}


