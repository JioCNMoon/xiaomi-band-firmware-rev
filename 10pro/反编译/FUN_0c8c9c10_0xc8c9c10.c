// FUN_0c8c9c10 @ 0xc8c9c10  (thumb)

undefined4 FUN_0c8c9c10(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar1 = func_0x0ca00c88(param_4);
  if (uVar1 < 0xb) {
    uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_38 + 1;
    if (uVar1 != 0) goto LAB_0c8c9cdc;
  }
  else {
    uVar6 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar6);
    uStack_38 = uVar6 | 1;
    uStack_34 = uVar1;
    iStack_30 = iVar2;
LAB_0c8c9cdc:
    iVar2 = func_0x0ca01220(iVar2,param_4,uVar1);
  }
  *(undefined1 *)(iVar2 + uVar1) = 0;
  iVar2 = FUN_0c86b680(&uStack_38);
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(iStack_30,uStack_38 & 0xfffffffe);
  }
  iVar3 = (**(code **)(*param_3 + 0x70))(param_3,param_4,&uStack_38);
  if (iVar3 != 0) goto LAB_0c8c9ca0;
  if (iVar2 == 0x83) {
    uVar7 = FUN_0c67db3c(iStack_30,uStack_2c,param_1,param_2);
    uVar5 = 0x40240000;
  }
  else if (iVar2 < 0x84) {
    if (iVar2 != 0x6f) goto LAB_0c8c9d1c;
    uVar7 = FUN_0c67db3c(iStack_30,uStack_2c,param_1,param_2);
    uVar5 = 0x406fe000;
  }
  else {
    if (2 < iVar2 - 0x86U) {
LAB_0c8c9d1c:
      iVar3 = FUN_0c67e40c();
      iVar4 = FUN_0c67e40c(param_1,param_2);
      if (iVar3 == iVar4) {
        return 0;
      }
      goto LAB_0c8c9ca0;
    }
    uVar7 = FUN_0c67db3c(iStack_30,uStack_2c,param_1,param_2);
    uVar5 = 0x40700000;
  }
  uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,uVar5);
  uVar7 = FUN_0c67db3c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
  iVar3 = FUN_0c67e390((int)uVar7,(uint)((ulonglong)uVar7 >> 0x20) & 0x7fffffff,0xa0000000,
                       0x3eb0c6f7);
  if (iVar3 != 0) {
    return 0;
  }
LAB_0c8c9ca0:
  uVar5 = (**(code **)(*param_3 + 0x5c))(param_1,param_2,param_3,iVar2);
  return uVar5;
}


