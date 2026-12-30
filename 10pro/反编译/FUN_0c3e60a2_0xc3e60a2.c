// FUN_0c3e60a2 @ 0xc3e60a2  (thumb)

uint FUN_0c3e60a2(int param_1,undefined1 *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  uStack_40 = param_4;
  uStack_3c = param_4;
  uStack_38 = param_4;
  uStack_34 = param_4;
  FUN_0c141fe0(param_4,&uStack_40);
  iVar3 = iRam2010bcfc;
  uVar1 = uStack_38 * 0x431bde83;
  uVar5 = (int)uStack_38 / 1000000;
  iVar4 = uStack_40 * 1000 + uVar5;
  iVar6 = ((uStack_3c +
           ((((uStack_3c << 5 | uStack_40 >> 0x1b) - uStack_3c) -
            (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
          ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar5);
  switch(*param_2) {
  case 2:
    FUN_0c130d20(6,0x2cb803b4,0x2cb7ffb0);
    uVar7 = *(undefined4 *)(param_1 + 0x70);
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0c141fe0(0,&uStack_40);
    uVar1 = (int)uStack_38 / 1000000;
    uVar1 = FUN_0c6b5af4(uVar7,uVar1,uStack_40 * 1000 + uVar1,
                         ((uStack_3c +
                          ((((uStack_3c << 5 | uStack_40 >> 0x1b) - uStack_3c) -
                           (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                          (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d)
                         + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar1),1);
    if (uVar1 == 4) {
      cRam2010bd01 = cRam2010bd01 + '\x01';
      uVar1 = FUN_0c3e5450(param_1);
    }
    if (*(byte *)(param_1 + 0xf8) - 1 < 2) {
      uVar1 = FUN_0c6b597c(*(undefined4 *)(param_1 + 0x70),iVar6,*(byte *)(param_1 + 0xf8),param_4,
                           iVar4,iVar6);
    }
    break;
  case 3:
    if (cRam2010bd00 == '\0') {
      *(undefined4 *)(iRam2010bcfc + 0xa4) = *(undefined4 *)(param_2 + 8);
      FUN_0c3e5fe8(iVar3,param_2);
      store_demo(param_1,0x2cd46484,0,0,0);
      store_demo(param_1,0x2ccf2e2c,0x19,200000,0);
    }
    else {
      FUN_0c130d20(3,0x2cb80340,0x2cb7ffb0,*(undefined4 *)(param_2 + 8),
                   *(undefined4 *)(iRam2010bcfc + 0xa8));
    }
    cRam2010bd00 = '\x01';
    uRam2010bd10 = 1;
    cRam2010bd01 = '\0';
    *(undefined1 *)(param_1 + 0xf8) = 2;
    FUN_0c6b597c(*(undefined4 *)(param_1 + 0x70),iVar6,2,param_4,iVar4,iVar6);
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0c141fe0(0,&uStack_40);
    uVar1 = (int)uStack_38 / 1000000;
    iVar3 = uStack_40 * 1000 + uVar1;
    LE_Set_Resolvable_Private_Address_Timeout
              (param_1,0,0x2cb80368,iVar3,iVar3,
               ((uStack_3c +
                ((((uStack_3c << 5 | uStack_40 >> 0x1b) - uStack_3c) -
                 (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar1),iVar4,iVar6,0,0xbff00000,
               0,0xbff00000,0,0xbff00000,0,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,0xffffffff,2);
    uVar1 = FUN_0c6b5b90(*(undefined4 *)(param_1 + 0x70),iVar6,2,param_4,iVar4,iVar6);
    break;
  case 4:
    *(undefined1 *)(param_1 + 0xf8) = 0;
    if (cRam2010bd00 == '\x01') {
      cRam2010bd00 = '\x02';
    }
    *(undefined4 *)(iRam2010bcfc + 0xa8) = *(undefined4 *)(param_2 + 8);
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0c141fe0(0,&uStack_40);
    uVar1 = (int)uStack_38 / 1000000;
    iVar3 = uStack_40 * 1000 + uVar1;
    LE_Set_Resolvable_Private_Address_Timeout
              (param_1,0,0x2cb801ac,iVar3,iVar3,
               ((uStack_3c +
                ((((uStack_3c << 5 | uStack_40 >> 0x1b) - uStack_3c) -
                 (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar1),0,0xbff0000000000000,
               0xbff0000000000000,0xbff0000000000000,0,0xbff0000000000000,0xbff0000000000000,
               0xbff0000000000000,0xffffffff,0);
    uVar1 = FUN_0c6b5b90(*(undefined4 *)(param_1 + 0x70),iVar6,param_4,param_4,iVar4,iVar6);
    uStack_3c = CONCAT31(uStack_3c._1_3_,param_2[8]);
    if (param_2[8] == '\x01') {
      uVar5 = (uint)uRam2cd46428;
      uStack_40 = CONCAT31(uStack_40._1_3_,4);
      uVar1 = FUN_0c2297a0(*(undefined4 *)(iRam2010bcfc + 0x7c),&uStack_40,uVar5);
      if (uVar1 != uVar5) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar1 = FUN_0c130d20(3,0x2cb8039c,0x2cb7ffb0,0xffffffff,*puVar2);
      }
    }
    break;
  case 5:
    *(undefined1 *)(param_1 + 0xf8) = 1;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0c141fe0(0,&uStack_40);
    uVar1 = (int)uStack_38 / 1000000;
    iVar3 = uStack_40 * 1000 + uVar1;
    LE_Set_Resolvable_Private_Address_Timeout
              (param_1,0,0x2cb80368,iVar3,iVar3,
               ((uStack_3c +
                ((((uStack_3c << 5 | uStack_40 >> 0x1b) - uStack_3c) -
                 (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar1),0,0,0,0xbff00000,0,
               0xbff00000,0,0xbff00000,0,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,0xffffffff,1);
    uVar1 = FUN_0c6b5b90(*(undefined4 *)(param_1 + 0x70),iVar6,1,param_4,iVar4,iVar6);
    return uVar1;
  }
  return uVar1;
}


