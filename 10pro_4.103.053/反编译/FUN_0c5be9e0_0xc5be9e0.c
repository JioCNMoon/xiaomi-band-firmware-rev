// FUN_0c5be9e0 @ 0xc5be9e0  (thumb)

void FUN_0c5be9e0(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uStack_38 = 0;
  iStack_34 = 0;
  uVar2 = func_0x0c595d18(*(undefined4 *)(param_1 + 0x28),&uStack_38);
  uVar3 = func_0x0c5969d8(*(undefined4 *)(param_1 + 0x28),&uStack_38);
  *(uint *)(param_1 + 0x30) = uStack_38 * 1000;
  uVar5 = *(uint *)(param_1 + 0x38);
  *(uint *)(param_1 + 0x34) =
       (iStack_34 +
       ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) - (uint)(uStack_38 * 0x20 < uStack_38))
        * 4 | uStack_38 * 0x1f >> 0x1e) + (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 |
       uStack_38 * 0x7d >> 0x1d;
  if (1000 < uVar3 - uVar5) {
    uStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    FUN_0ca61a5c(1,&uStack_30);
    iVar6 = iStack_2c +
            ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar5 = iStack_28 / 1000;
    FUN_0ca4ef40(3,0,0x2cc3973c,0x2cc39730,uStack_30 * 1000000 + uVar5,
                 iStack_2c +
                 (((iVar6 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar6) -
                 (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                 (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                 ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar5),uVar3,
                 *(undefined4 *)(param_1 + 0x38));
    uVar5 = *(uint *)(param_1 + 0x38);
  }
  uVar4 = *(uint *)(param_1 + 0x3c);
  if (uVar5 < uVar3) {
    fVar7 = (float)(uVar3 - uVar5 & 0xffff) * 60.0;
    *(uint *)(param_1 + 0x44) = (uint)(0.0 < fVar7) * (int)fVar7;
    *(short *)(param_1 + 0x40) = (short)(uVar3 - uVar5);
    *(uint *)(param_1 + 0x38) = uVar3;
    if (uVar2 <= uVar4) {
      uVar5 = 0;
      uVar3 = uVar5;
      goto LAB_0c5bea90;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    if (uVar2 <= uVar4) {
      *(undefined2 *)(param_1 + 0x42) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      return;
    }
  }
  uVar3 = uVar2 - uVar4 & 0xffff;
  fVar7 = (float)uVar3 * 60.0;
  uVar5 = (uint)(0.0 < fVar7) * (int)fVar7;
  *(uint *)(param_1 + 0x3c) = uVar2;
LAB_0c5bea90:
  *(uint *)(param_1 + 0x48) = uVar5;
  uVar1 = uRam2cd80e5c;
  *(short *)(param_1 + 0x42) = (short)uVar3;
  FUN_0c287554(*(undefined4 *)(param_1 + 0x50),param_1 + 0x30,uVar1);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  FUN_0ca9dd58(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),1000,0);
  FUN_0c5a24ac(param_1,1,0x2cc39760);
  return;
}


