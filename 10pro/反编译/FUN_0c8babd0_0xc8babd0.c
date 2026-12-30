// FUN_0c8babd0 @ 0xc8babd0  (thumb)

undefined4 FUN_0c8babd0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  iVar4 = *(int *)(*(int *)(param_3 + 0x2a4) + 0x20);
  if (iVar4 == 0) {
LAB_0c8bad3a:
    uVar3 = 0;
  }
  else {
    iVar6 = *(int *)(iVar4 + 0x44);
    iVar5 = *(int *)(iVar4 + 0x48);
    uVar1 = func_0x0c4c85b0(param_4);
    if (uVar1 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar1 << 1));
      iVar2 = (int)&uStack_40 + 1;
      if (uVar1 != 0) goto LAB_0c8bacb8;
    }
    else {
      uVar7 = uVar1 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar7);
      uStack_40 = uVar7 | 1;
      uStack_3c = uVar1;
      iStack_38 = iVar2;
LAB_0c8bacb8:
      iVar2 = func_0x0c4c8db0(iVar2,param_4,uVar1);
    }
    *(undefined1 *)(iVar2 + uVar1) = 0;
    iVar2 = FUN_0c86b680(&uStack_40);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
      if (iVar2 == 0x87) goto LAB_0c8bacd6;
LAB_0c8bac28:
      if (iVar2 == 0x88) {
        iVar6 = FUN_0c8ca4a4(param_3,param_4,&uStack_40);
        if (iVar6 == 0) {
          uVar8 = FUN_0c67db3c(iStack_38,uStack_34,param_1,param_2);
          iVar6 = *(int *)(iVar4 + 0x48);
          goto LAB_0c8bac54;
        }
      }
      else {
        if (iVar2 != 0x86) {
          uVar3 = FUN_0c8c9c10(param_1,param_2,param_3,param_4);
          return uVar3;
        }
        iVar4 = FUN_0c8ca4a4(param_3,param_4,&uStack_40);
        if (iVar4 == 0) {
          uVar8 = FUN_0c67db3c(iStack_38,uStack_34,param_1,param_2);
          if (iVar6 < iVar5) {
            iVar6 = iVar5;
          }
LAB_0c8bac54:
          uVar9 = FUN_0c67ddd8(iVar6);
          uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                                   (int)((ulonglong)uVar9 >> 0x20));
          uVar8 = FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3ff00000);
          iVar4 = FUN_0c67e390((int)uVar8,(uint)((ulonglong)uVar8 >> 0x20) & 0x7fffffff,0xa0000000,
                               0x3eb0c6f7);
          if (iVar4 != 0) goto LAB_0c8bad3a;
        }
      }
    }
    else {
      if (iVar2 != 0x87) goto LAB_0c8bac28;
LAB_0c8bacd6:
      iVar6 = FUN_0c8ca4a4(param_3,param_4,&uStack_40);
      if (iVar6 == 0) {
        uVar8 = FUN_0c67db3c(iStack_38,uStack_34,param_1,param_2);
        iVar6 = *(int *)(iVar4 + 0x44);
        goto LAB_0c8bac54;
      }
    }
    uVar3 = FUN_0c8d9d9c(param_1,param_2,param_3,iVar2);
  }
  return uVar3;
}


