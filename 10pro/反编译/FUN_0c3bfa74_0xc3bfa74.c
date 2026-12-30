// FUN_0c3bfa74 @ 0xc3bfa74  (thumb)

void FUN_0c3bfa74(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_40 = 0;
  iStack_3c = 0;
  uVar2 = func_0x0c4c9328(*(undefined4 *)(param_1 + 0x20),&uStack_40);
  piVar3 = (int *)FUN_0c39d68c();
  if ((*piVar3 != 1) || (uVar4 = uVar2, *(char *)(param_1 + 0x4c) == '\0')) {
    uVar4 = func_0x0c4c8590(*(undefined4 *)(param_1 + 0x20),&uStack_40);
    puVar5 = (uint *)FUN_0c39d68c();
    uVar6 = *puVar5;
    if (uVar6 == 0) {
      uStack_38 = uVar6;
      uStack_34 = uVar6;
      uStack_30 = uVar6;
      uStack_2c = uVar6;
      FUN_0c141fe0(0,&uStack_38);
      uVar6 = (int)uStack_30 / 1000000;
      iVar7 = uStack_38 * 1000 + uVar6;
      FUN_0c130d20(7,0x2cb7b3c0,0x2cb7b3b4,iVar7,iVar7,
                   ((uStack_34 +
                    ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                     (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
                   ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar6),uStack_40,iStack_3c,
                   uVar4);
    }
  }
  if ((uVar4 <= *(uint *)(param_1 + 0x30)) && (uVar2 <= *(uint *)(param_1 + 0x34))) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return;
  }
  uVar6 = uVar4 - *(uint *)(param_1 + 0x30);
  if (1000 < uVar6) {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(0,&uStack_38);
    iVar7 = uStack_34 +
            ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar6 = (int)uStack_30 / 1000;
    FUN_0c130d20(6,0x2cb7b3e4,0x2cb7b3b4,*(undefined4 *)(param_1 + 0x30),uStack_38 * 1000000 + uVar6
                 ,uStack_34 +
                  (((iVar7 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar7) -
                  (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                  (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                  ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar6),uVar4,
                 *(undefined4 *)(param_1 + 0x30));
    uVar6 = uVar4 - *(int *)(param_1 + 0x30);
  }
  *(short *)(param_1 + 0x38) = (short)uVar6;
  *(uint *)(param_1 + 0x28) = uStack_40 * 1000;
  *(uint *)(param_1 + 0x3c) = (uint)(0.0 < (float)uVar6 * 60.0) * (int)((float)uVar6 * 60.0);
  *(short *)(param_1 + 0x3a) = (short)uVar2 - (short)*(undefined4 *)(param_1 + 0x34);
  uVar1 = uRam2ccdb8d4;
  *(uint *)(param_1 + 0x30) = uVar4;
  *(uint *)(param_1 + 0x2c) =
       (iStack_3c +
       ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) - (uint)(uStack_40 * 0x20 < uStack_40))
        * 4 | uStack_40 * 0x1f >> 0x1e) + (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 |
       uStack_40 * 0x7d >> 0x1d;
  *(uint *)(param_1 + 0x34) = uVar2;
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x48),param_1 + 0x28,uVar1);
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0c141fe0(0,&uStack_38);
  FUN_0c67e7f8(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),1000,0);
  LE_Set_Resolvable_Private_Address_Timeout(param_1,1,0x2cb7b41c);
  return;
}


