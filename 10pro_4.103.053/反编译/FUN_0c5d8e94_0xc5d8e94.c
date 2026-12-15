// FUN_0c5d8e94 @ 0xc5d8e94  (thumb)

void FUN_0c5d8e94(int param_1,undefined4 param_2,byte *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  if ((param_3[0xc] == 0) || (uStack_38 = (uint)(char)param_3[0xd], uStack_38 != 0)) {
    return;
  }
  uStack_34 = uStack_38;
  uStack_30 = uStack_38;
  uStack_2c = uStack_38;
  FUN_0ca61a5c(1,&uStack_38);
  iVar7 = uStack_34 +
          ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uStack_30 = (int)uStack_30 / 1000;
  uVar10 = uStack_38 * 1000000 + uStack_30;
  iVar7 = uStack_34 +
          (((iVar7 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar7) -
          (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
          (uint)CARRY4(uStack_38 * 999999,uStack_38) +
          ((int)uStack_30 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uStack_30);
  if ((*(int *)(param_1 + 0x10) == *(int *)param_3) &&
     (-((iVar7 - *(int *)(param_1 + 0x1c)) - (uint)(uVar10 < *(uint *)(param_1 + 0x18))) <
      (uint)(uVar10 - *(uint *)(param_1 + 0x18) < 1000000))) {
    return;
  }
  *(uint *)(param_1 + 0x18) = uVar10;
  *(int *)(param_1 + 0x1c) = iVar7;
  uStack_2c = 0;
  bVar1 = *param_3;
  uStack_30 = (uint)bVar1;
  *(uint *)(param_1 + 0x10) = (uint)bVar1;
  uStack_38 = uVar10;
  uStack_34 = iVar7;
  if (bVar1 != 0) {
    uVar4 = FUN_0c5d8588(param_1,&uStack_38);
    uStack_30 = CONCAT31(uStack_30._1_3_,uVar4);
    *(uint *)(param_1 + 0x268) = uStack_38;
    *(uint *)(param_1 + 0x26c) = uStack_34;
    *(uint *)(param_1 + 0x270) = uStack_30;
    *(uint *)(param_1 + 0x274) = uStack_2c;
  }
  uVar2 = uStack_30;
  uStack_30._0_2_ = CONCAT11((char)*(undefined4 *)(param_3 + 4),(undefined1)uStack_30);
  uVar3 = uStack_30;
  uVar9 = *(uint *)(param_3 + 8);
  uStack_30._3_1_ = SUB41(uVar2,3);
  if (uVar9 != 0) {
    uVar8 = uVar9 & 1;
    if (uVar8 != 0) {
      uStack_30._0_3_ = CONCAT12(1,(ushort)uStack_30);
      goto LAB_0c5d8f4c;
    }
    if ((int)(uVar9 << 0x1e) < 0) {
      uVar8 = 4;
      uStack_30._0_3_ = CONCAT12(4,(ushort)uStack_30);
      goto LAB_0c5d8f4c;
    }
    if ((uVar9 & 0xc) == 0) {
      uVar8 = uVar2 >> 0x10 & 0xff;
      uStack_30 = uVar3;
      goto LAB_0c5d8f4c;
    }
    uVar9 = 3;
  }
  uStack_30._0_3_ = CONCAT12((char)uVar9,(ushort)uStack_30);
  uVar8 = uVar9;
LAB_0c5d8f4c:
  FUN_0ca4ef40(6,0,0x2cc3d4a0,0x2cc30ab4,uVar8);
  uVar11 = FUN_0ca9d338(*(undefined4 *)(param_4 + 0xfc));
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = FUN_0ca9d338(*(undefined4 *)(param_4 + 0x100));
  uVar13 = FUN_0ca9d338(*(undefined4 *)(param_4 + 0x104));
  uVar11 = FUN_0ca9d40c((int)uVar11,uVar5,(int)uVar11,uVar5);
  uVar12 = FUN_0ca9d40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  uVar11 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                        (int)((ulonglong)uVar12 >> 0x20));
  uVar12 = FUN_0ca9d40c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  uVar5 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                       (int)((ulonglong)uVar12 >> 0x20));
  uVar11 = FUN_0caa097c(uVar5);
  iVar6 = FUN_0ca9d96c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar2 = uStack_30;
  *(int *)(param_1 + 0x284) = iVar6;
  iVar6 = iVar6 - *(int *)(param_1 + 0x280);
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  if ((100 < iVar6) && (*(int *)(param_1 + 0x280) != 0)) {
    uStack_30._0_2_ = (ushort)uStack_30 & 0xff00;
    uStack_30._3_1_ = SUB41(uVar2,3);
    uStack_30._0_3_ = CONCAT12(0x20,(ushort)uStack_30);
    FUN_0ca4ef40(6,0,0x2cc3d4b4,0x2cc30ab4,0x20);
    FUN_0c5d76d8(param_1 + 4,&uStack_38);
  }
  uVar2 = iVar7 - *(int *)(param_1 + 0x27c);
  uVar3 = (uint)(uVar10 < *(uint *)(param_1 + 0x278));
  uVar4 = uStack_30._2_1_;
  if (uVar2 == uVar3 && (uint)(27999999 < uVar10 - *(uint *)(param_1 + 0x278)) <= uVar2 - uVar3) {
    if ((*(int *)(param_3 + 8) != 0) || (*(int *)(param_1 + 0x288) != 0)) {
      uStack_30 = uStack_30 & 0xffffff00;
      FUN_0ca4ef40(6,0,0x2cc3d4b4,0x2cc30ab4,uVar4);
      FUN_0c5d76d8(param_1 + 4,&uStack_38);
      uVar5 = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(param_1 + 0x288) = uVar5;
      FUN_0ca4ef40(6,0,0x2cc3d4cc,0x2cc30ab4,uVar5);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc3d4b4,0x2cc30ab4,uStack_30._2_1_);
    FUN_0c5d76d8(param_1 + 4,&uStack_38);
    *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(param_3 + 8);
    FUN_0ca4ef40(6,0,0x2cc3d4ec,0x2cc30ab4,uStack_30 & 0xff,*(undefined4 *)param_3);
  }
  *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_1 + 0x284);
  return;
}


