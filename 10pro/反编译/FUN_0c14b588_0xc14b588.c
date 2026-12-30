// FUN_0c14b588 @ 0xc14b588  (thumb)

int * FUN_0c14b588(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar1 = FUN_0c141fe0(0,&uStack_20);
  if (iVar1 == 0) {
    iVar1 = iStack_1c +
            ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) -
             (uint)(uStack_20 * 0x20 < uStack_20)) * 0x200 | uStack_20 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_20 * 0x3e00,uStack_20);
    uVar5 = iStack_18 / 1000;
    *param_1 = uStack_20 * 1000000 + uVar5;
    param_1[1] = iStack_1c +
                 (((iVar1 * 0x40 | uStack_20 * 0x3e01 >> 0x1a) - iVar1) -
                 (uint)(uStack_20 * 0xf8040 < uStack_20 * 0x3e01)) +
                 (uint)CARRY4(uStack_20 * 999999,uStack_20) +
                 ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000000,uVar5);
    return param_1;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  uVar6 = 0xc14b605;
  piVar3 = (int *)FUN_0c15f0cc(*puVar2,0x2cb2cac4);
  puVar2 = *(undefined4 **)((int)param_1 >> 1);
  iStack_28 = ((int *)((int)param_1 >> 1))[2];
  uStack_2c = 0xf43f4284;
  piStack_30 = param_1;
  uStack_24 = uVar6;
  iVar1 = FUN_0c141fe0(1,&uStack_40);
  if (iVar1 == 0) {
    uVar5 = (uint)((ulonglong)uStack_40 * 1000000000);
    *piVar3 = uVar5 + uStack_38;
    piVar3[1] = iStack_3c * 1000000000 + (int)((ulonglong)uStack_40 * 1000000000 >> 0x20) +
                ((int)uStack_38 >> 0x1f) + (uint)CARRY4(uVar5,uStack_38);
    return piVar3;
  }
  puVar4 = (undefined4 *)FUN_0c1245bc();
  uVar6 = 0xc14b64d;
  uVar7 = FUN_0c15f0cc(*puVar4,0x2cb2caec);
  piVar3 = (int *)FUN_0c144fa0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),*puVar2,puVar2[1],
                               puVar2[4],uVar6);
  return piVar3;
}


