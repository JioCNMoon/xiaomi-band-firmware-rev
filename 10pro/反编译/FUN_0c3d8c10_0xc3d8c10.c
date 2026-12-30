// FUN_0c3d8c10 @ 0xc3d8c10  (thumb)

uint FUN_0c3d8c10(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar6 = 0;
  uVar7 = 0;
  iVar5 = 0;
  while ((*(int *)(param_1 + 0x150) != 0 || *(int *)(param_1 + 0x154) != 0 &&
         (*(char *)(param_1 + 0x158) != '\0'))) {
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(0,&uStack_38);
    iVar2 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar1 = iStack_30 / 1000;
    uVar4 = uStack_38 * 1000000 + uVar1;
    uVar3 = uVar4 - *(uint *)(param_1 + 0x150);
    iVar2 = ((iStack_34 +
              (((iVar2 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar2) -
              (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
              (uint)CARRY4(uStack_38 * 999999,uStack_38) +
             ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar1)) -
            *(int *)(param_1 + 0x154)) - (uint)(uVar4 < *(uint *)(param_1 + 0x150));
    if ((int)((iVar2 + 1) - (uint)(uVar3 < 0xfff85ee0)) < 0 !=
        (SBORROW4(iVar2,-1) != SBORROW4(iVar2 + 1,(uint)(uVar3 < 0xfff85ee0)))) break;
    uVar1 = FUN_0c67e758(uVar3,iVar2,180000000,0);
    if ((9 < uVar1) || (uVar1 = 10 - uVar1 & 0xff, uVar1 == 0)) break;
    iVar5 = iVar5 + 1;
    uVar6 = *(byte *)(param_1 + 0x158) * uVar1 + uVar6;
    uVar7 = uVar7 + uVar1;
    param_1 = param_1 + 0x10;
    if (iVar5 == 10) break;
  }
  uVar1 = (uint)*(byte *)(param_2 + 8);
  uVar8 = 0;
  FUN_0c130d20(7,0x2cb7ed44,0x2cb7eb94,uVar6,uVar7,0,uVar1,iVar5);
  if (uVar7 == 0) {
    return (uint)*(byte *)(param_2 + 8);
  }
  uVar4 = (uint)*(byte *)(param_2 + 8);
  uVar3 = uVar6 / uVar7 & 0xff;
  if (uVar4 + 5 < uVar3) {
    FUN_0c130d20(4,0x2cb7ed60,0x2cb7eb94,uVar3,uVar4,uVar8,uVar1,iVar5);
    return uVar6 / uVar7 - 5 & 0xff;
  }
  return uVar4;
}


