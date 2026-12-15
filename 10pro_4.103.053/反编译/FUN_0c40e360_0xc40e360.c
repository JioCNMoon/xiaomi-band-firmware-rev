// FUN_0c40e360 @ 0xc40e360  (thumb)

undefined4 FUN_0c40e360(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  
  iVar4 = *(int *)(param_3 + 0x14);
  uVar3 = (*(int *)(iVar4 + 0x10) + *(int *)(iVar4 + 0x14)) - 1;
  uVar5 = uVar3 >> 3;
  iVar6 = *(int *)(*(int *)(iVar4 + 4) + (uVar5 / 7) * 4);
  iVar4 = FUN_0ca9d940(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff);
  if ((iVar4 == 0) &&
     (iVar4 = FUN_0ca9d92c(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff), iVar4 == 0)) {
    uStack_90 = (undefined4)in_d1;
    uStack_8c = (uint)((ulonglong)in_d1 >> 0x20);
    iVar4 = FUN_0ca9d940(uStack_90,uStack_8c & 0x7fffffff,0xffffffff,0x7fefffff);
    if ((iVar4 == 0) &&
       (iVar4 = FUN_0ca9d92c(uStack_90,uStack_8c & 0x7fffffff,0xffffffff,0x7fefffff), iVar4 == 0)) {
      uStack_98 = (undefined4)in_d2;
      uStack_94 = (uint)((ulonglong)in_d2 >> 0x20);
      iVar4 = FUN_0ca9d940(uStack_98,uStack_94 & 0x7fffffff,0xffffffff,0x7fefffff);
      if ((iVar4 == 0) &&
         (iVar4 = FUN_0ca9d92c(uStack_98,uStack_94 & 0x7fffffff,0xffffffff,0x7fefffff), iVar4 == 0))
      {
        uStack_a0 = (undefined4)in_d3;
        uStack_9c = (uint)((ulonglong)in_d3 >> 0x20);
        iVar4 = FUN_0ca9d940(uStack_a0,uStack_9c & 0x7fffffff,0xffffffff,0x7fefffff);
        if ((iVar4 == 0) &&
           (iVar4 = FUN_0ca9d92c(uStack_a0,uStack_9c & 0x7fffffff,0xffffffff,0x7fefffff), iVar4 == 0
           )) {
          uStack_a8 = (undefined4)in_d4;
          uStack_a4 = (uint)((ulonglong)in_d4 >> 0x20);
          iVar4 = FUN_0ca9d940(uStack_a8,uStack_a4 & 0x7fffffff,0xffffffff,0x7fefffff);
          if ((iVar4 == 0) &&
             (iVar4 = FUN_0ca9d92c(uStack_a8,uStack_a4 & 0x7fffffff,0xffffffff,0x7fefffff),
             iVar4 == 0)) {
            uStack_b0 = (undefined4)in_d5;
            uStack_ac = (uint)((ulonglong)in_d5 >> 0x20);
            iVar4 = FUN_0ca9d940(uStack_b0,uStack_ac & 0x7fffffff,0xffffffff,0x7fefffff);
            if ((iVar4 == 0) &&
               (iVar4 = FUN_0ca9d92c(uStack_b0,uStack_ac & 0x7fffffff,0xffffffff,0x7fefffff),
               iVar4 == 0)) {
              uVar9 = FUN_0ca9d40c(param_1,param_2,uStack_a0,uStack_9c);
              uVar10 = FUN_0ca9d40c(uStack_90,uStack_8c,uStack_98,uStack_94);
              uVar9 = FUN_0ca9d09c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                                   (int)((ulonglong)uVar10 >> 0x20));
              uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
              uVar1 = (undefined4)uVar9;
              uVar8 = uVar2 & 0x7fffffff;
              iVar4 = FUN_0ca9d940(uVar1,uVar8,0xffffffff,0x7fefffff);
              if (((iVar4 == 0) &&
                  (iVar4 = FUN_0ca9d92c(uVar1,uVar8,0xffffffff,0x7fefffff), iVar4 == 0)) &&
                 (iVar4 = FUN_0ca9d8dc(uVar1,uVar2,0,0), iVar4 == 0)) {
                puVar7 = (undefined4 *)(iVar6 + (uVar3 + (uVar5 / 7) * -0x38) * 0x48);
                uStack_58 = param_1;
                uStack_54 = param_2;
                FUN_0c4075c8(&uStack_88,puVar7,&uStack_58,uVar5 * 0x24924925);
                *puVar7 = uStack_88;
                puVar7[1] = uStack_84;
                puVar7[2] = uStack_80;
                puVar7[3] = uStack_7c;
                puVar7[4] = uStack_78;
                puVar7[5] = uStack_74;
                puVar7[6] = uStack_70;
                puVar7[7] = uStack_6c;
                puVar7[8] = uStack_68;
                puVar7[9] = uStack_64;
                puVar7[10] = uStack_60;
                puVar7[0xb] = uStack_5c;
                return 0;
              }
              FUN_0c45f594(1,0x2cc1bc94,0x2cc1c1c4);
              return 1;
            }
          }
        }
      }
    }
  }
  FUN_0c45f594(1,0x2cc1bc94,0x2cc1c164);
  return 1;
}


