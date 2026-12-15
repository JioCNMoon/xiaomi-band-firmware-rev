// FUN_0c5c716c @ 0xc5c716c  (thumb)

void FUN_0c5c716c(int *param_1,undefined4 param_2,uint *param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (*param_1 == 0) {
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      FUN_0c9fbb04(3,0,0x2cc3aa74,&stack0xffffffdc);
    }
    return;
  }
  uVar10 = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(2,&uStack_38);
  uVar1 = uStack_38 * 0x7d;
  iVar4 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_38 * 0x7c,uStack_38);
  uVar2 = iStack_30 / 1000000;
  uVar6 = uStack_38 * 1000;
  uVar7 = *param_3;
  uVar8 = param_3[1] + (uint)(0xfc6c78ff < uVar7);
  uStack_2c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  FUN_0ca61a5c(1,&uStack_38);
  iVar9 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uVar3 = iStack_30 / 1000;
  uVar5 = iStack_34 +
          (((iVar9 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar9) -
          (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
          (uint)CARRY4(uStack_38 * 999999,uStack_38) +
          ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar3);
  if (uVar5 < uVar8 || uVar8 - uVar5 < (uint)(uStack_38 * 1000000 + uVar3 <= uVar7 + 60000000)) {
    uVar10 = (undefined1)param_3[2];
  }
  iVar4 = FUN_0caf48e8(*param_1,uVar3,uVar6 + uVar2,
                       (iVar4 * 8 | uVar1 >> 0x1d) +
                       ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar6,uVar2),param_2,uVar10,(int)param_4)
  ;
  if ((iVar4 != 0) && (1 < (iVar4 - 2U & 0xff))) {
    FUN_0ca4ef40(3,0,0x2cc3aa8c,0x2cc3a758,iVar4);
    return;
  }
  return;
}


