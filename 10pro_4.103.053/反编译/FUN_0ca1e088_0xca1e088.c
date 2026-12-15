// FUN_0ca1e088 @ 0xca1e088  (thumb)

uint FUN_0ca1e088(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *unaff_r4;
  int iVar7;
  int *piVar8;
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  uint *puStack_38;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar7 = param_1[5];
  if (iVar7 != 0) {
    uVar4 = param_1[2];
    iVar5 = param_1[3];
    if (uVar4 == 0 && iVar5 == 0) {
      iVar5 = FUN_0ca67848(0,&uStack_30);
      unaff_r4 = param_1;
      if (iVar5 < 0) goto LAB_0ca1e170;
      if (uStack_30 == 0 && uStack_2c == 0) {
        puStack_38 = (uint *)0x0;
        uVar4 = (uint)puStack_38;
      }
      else {
        if (uStack_2c <= uStack_24 && (uint)(uStack_28 <= uStack_30) <= uStack_2c - uStack_24) {
          uStack_28 = uStack_30;
          uStack_24 = uStack_2c;
        }
        iVar5 = FUN_0ca9dd58(uStack_28 * 1000,
                             (uStack_24 +
                             ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
                              (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e)
                             + (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 |
                             uStack_28 * 0x7d >> 0x1d);
        puStack_38 = (uint *)((1000U - iVar5) % 10);
        uVar4 = (1000U - iVar5) / 10;
      }
      uVar1 = FUN_0ca1f7e0(iVar7 + 8,0x10,0x2ccf9258,uVar4);
      *(undefined4 *)(iVar7 + 4) = uVar1;
      uVar4 = param_1[2];
      iVar5 = param_1[3];
    }
    puStack_38 = &uStack_30;
    uStack_30 = uVar4;
    uStack_2c = iVar5;
    uVar4 = FUN_0ca1f7a0(iVar7 + 8,*(undefined4 *)(iVar7 + 4),param_2,param_3);
    if (0 < (int)uVar4) {
      uVar6 = param_1[2];
      param_1[2] = uVar6 + uVar4;
      param_1[3] = param_1[3] + (uint)CARRY4(uVar6,uVar4);
    }
    return uVar4;
  }
  FUN_0ca3dfe4(0x2ccf922c,0xb9,0);
LAB_0ca1e170:
  uVar1 = 0xca1e17b;
  FUN_0ca3dfe4(0x2ccf922c,0xdb,0);
  iVar7 = *unaff_r4;
  iVar5 = unaff_r4[6];
  iStack_40 = unaff_r4[8];
  piStack_44 = unaff_r4 + 9;
  piVar8 = &iStack_48;
  uVar4 = *(uint *)(iVar7 + 0x14);
  iStack_48 = iVar5;
  uStack_3c = uVar1;
  if (uVar4 != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(iVar7 + 0x14) = 0;
    return 0;
  }
  uVar1 = 0xca1e1a7;
  iVar2 = FUN_0ca3dfe4(0x2ccf922c,0x9f);
  if ((uVar4 & 3) == 1) {
    iVar3 = FUN_0ca58054(0x18);
    if (iVar3 != 0) {
      *(int *)(iVar2 + 0x14) = iVar3;
      return 0;
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce26d4c,iVar5,iVar7,piVar8,uVar1);
    return 0xfffffff4;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce26d4c,iVar5,iVar7,piVar8,uVar1);
  return 0xfffffff3;
}


