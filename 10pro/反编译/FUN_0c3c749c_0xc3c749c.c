// FUN_0c3c749c @ 0xc3c749c  (thumb)

void FUN_0c3c749c(undefined4 param_1,undefined2 *param_2,byte *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_r9;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar4 = *param_3 - 1 & 0xff;
  if (uVar4 < 4) {
    unaff_r9 = *(undefined4 *)(uVar4 * 4 + 0x2cd139a8);
  }
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  if (3 < uVar4) {
    unaff_r9 = 0x2cb31d9c;
  }
  FUN_0c141fe0(0,&uStack_38);
  uVar4 = uStack_38 * 0x7d;
  iVar3 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
  uVar1 = iStack_30 / 1000000;
  uVar5 = uStack_38 * 1000;
  uStack_2c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  FUN_0c141fe0(1,&uStack_38);
  uVar2 = iStack_30 / 1000000;
  iVar6 = uStack_38 * 1000 + uVar2;
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,0,0x2cb7c5c8,iVar6,uVar5 + uVar1,
             (iVar3 * 8 | uVar4 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1),iVar6,
             ((iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
             ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2),unaff_r9,*param_2);
  return;
}


