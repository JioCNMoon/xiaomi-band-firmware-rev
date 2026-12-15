// FUN_0c40f04e @ 0xc40f04e  (thumb)

undefined4 FUN_0c40f04e(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r5;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 uVar6;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  uRam4b4d32ff = 0x92;
  uRam4b4d3303 = unaff_r5;
  *(int *)param_5 = param_5;
  *(undefined4 *)(param_5 + 4) = 0x92;
  uStack_24 = 0x92;
  iVar3 = *(int *)(param_3 + 0x14);
  uVar5 = (*(int *)(iVar3 + 0x10) + *(int *)(iVar3 + 0x14)) - 1;
  uVar4 = uVar5 >> 3;
  iVar2 = *(int *)(*(int *)(iVar3 + 4) + (uVar4 / 7) * 4);
  iVar1 = FUN_0ca9d940(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0ca9d92c(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
    uStack_40 = (undefined4)in_d1;
    uStack_3c = (uint)((ulonglong)in_d1 >> 0x20);
    iVar1 = FUN_0ca9d940(uStack_40,uStack_3c & 0x7fffffff,0xffffffff,0x7fefffff);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_0ca9d92c(uStack_40,uStack_3c & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
      uStack_48 = (undefined4)in_d2;
      uStack_44 = (uint)((ulonglong)in_d2 >> 0x20);
      iVar1 = FUN_0ca9d940(uStack_48,uStack_44 & 0x7fffffff,0xffffffff,0x7fefffff);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_0ca9d92c(uStack_48,uStack_44 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0))
      {
        uStack_50 = (undefined4)in_d3;
        uStack_4c = (uint)((ulonglong)in_d3 >> 0x20);
        iVar1 = FUN_0ca9d940(uStack_50,uStack_4c & 0x7fffffff,0xffffffff,0x7fefffff);
        if ((iVar1 == 0) &&
           (((iVar1 = FUN_0ca9d92c(uStack_50,uStack_4c & 0x7fffffff,0xffffffff,0x7fefffff),
             iVar1 == 0 && (iVar1 = FUN_0ca9d8dc(uStack_48,uStack_44,0,0), iVar1 == 0)) &&
            (iVar1 = FUN_0ca9d8dc(uStack_50,uStack_4c,0,0), iVar1 == 0)))) {
          iVar2 = iVar2 + (uVar5 + (uVar4 / 7) * -0x38) * 0x48;
          uStack_38 = FUN_0ca9d96c(param_1,param_2);
          uStack_34 = FUN_0ca9d96c(uStack_40,uStack_3c);
          uVar6 = FUN_0ca9d0a0(param_1,param_2,uStack_48,uStack_44);
          FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
          uStack_30 = FUN_0ca9d96c();
          uVar6 = FUN_0ca9d0a0(uStack_40,uStack_3c,uStack_50,uStack_4c);
          FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
          uStack_2c = FUN_0ca9d96c();
          FUN_0c40ed1c(*(undefined4 *)(iVar3 + 0x24),iVar2 + 0x30,iVar2,
                       *(undefined4 *)(iVar3 + 0x1c),1,0,&uStack_38);
          return 1;
        }
      }
    }
  }
  FUN_0c45f594(1,0x2cc1c220,0x2cc1c130);
  return 1;
}


