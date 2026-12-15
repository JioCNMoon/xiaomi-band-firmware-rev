// FUN_0c5d8588 @ 0xc5d8588  (thumb)

uint FUN_0c5d8588(int param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (-1 < *(int *)(*(int *)(param_1 + 4) + 0x34) << 0x1e) {
    uVar6 = (uint)*(byte *)(param_2 + 8);
    if (uVar6 < 0x5a) {
      uVar6 = (uVar6 & 3) + 0x5b;
    }
    return uVar6;
  }
  uVar6 = 0;
  uVar7 = 0;
  iVar8 = param_1 + 0x140;
  while ((*(int *)(param_1 + 0x128) != 0 || *(int *)(param_1 + 300) != 0 &&
         (*(char *)(param_1 + 0x130) != '\0'))) {
    uStack_38 = 0;
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0ca61a5c(1,&uStack_38);
    iVar3 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar2 = iStack_30 / 1000;
    uVar4 = uStack_38 * 1000000 + uVar2;
    uVar5 = uVar4 - *(uint *)(param_1 + 0x128);
    iVar3 = ((iStack_34 +
              (((iVar3 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar3) -
              (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
              (uint)CARRY4(uStack_38 * 999999,uStack_38) +
             ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar2)) -
            *(int *)(param_1 + 300)) - (uint)(uVar4 < *(uint *)(param_1 + 0x128));
    if ((int)((iVar3 + 1) - (uint)(uVar5 < 0xfff85ee0)) < 0 !=
        (SBORROW4(iVar3,-1) != SBORROW4(iVar3 + 1,(uint)(uVar5 < 0xfff85ee0)))) break;
    uVar2 = FUN_0ca9dcb8(uVar5,iVar3,180000000,0);
    if ((9 < uVar2) || (uVar2 = 10 - uVar2 & 0xff, uVar2 == 0)) break;
    pbVar1 = (byte *)(param_1 + 0x130);
    param_1 = param_1 + 0x10;
    uVar6 = *pbVar1 * uVar2 + uVar6;
    uVar7 = uVar7 + uVar2;
    if (iVar8 == param_1) break;
  }
  uVar2 = (uint)*(byte *)(param_2 + 8);
  if (uVar7 != 0) {
    uVar5 = uVar6 / uVar7 & 0xff;
    if (uVar2 + 5 < uVar5) {
      FUN_0ca4ef40(4,0,0x2cc3d48c,0x2cc30ab4,uVar5,uVar2);
      return uVar6 / uVar7 - 5 & 0xff;
    }
  }
  return uVar2;
}


