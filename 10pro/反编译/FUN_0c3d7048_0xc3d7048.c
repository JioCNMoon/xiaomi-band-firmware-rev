// FUN_0c3d7048 @ 0xc3d7048  (thumb)

uint FUN_0c3d7048(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (iRam2010b984 << 0x1e < 0) {
    uVar6 = 0;
    uVar7 = 0;
    iVar5 = 0;
    while ((*(int *)(param_1 + 0xe0) != 0 || *(int *)(param_1 + 0xe4) != 0 &&
           (*(char *)(param_1 + 0xe8) != '\0'))) {
      uStack_38 = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      iVar2 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar4 = iStack_30 / 1000;
      uVar3 = uStack_38 * 1000000 + uVar4;
      uVar1 = uVar3 - *(uint *)(param_1 + 0xe0);
      iVar2 = ((iStack_34 +
                (((iVar2 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar2) -
                (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                (uint)CARRY4(uStack_38 * 999999,uStack_38) +
               ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar4)) -
              *(int *)(param_1 + 0xe4)) - (uint)(uVar3 < *(uint *)(param_1 + 0xe0));
      if ((int)((iVar2 + 1) - (uint)(uVar1 < 0xfff85ee0)) < 0 !=
          (SBORROW4(iVar2,-1) != SBORROW4(iVar2 + 1,(uint)(uVar1 < 0xfff85ee0)))) break;
      uVar4 = FUN_0c67e758(uVar1,iVar2,180000000,0);
      if ((9 < uVar4) || (uVar4 = 10 - uVar4 & 0xff, uVar4 == 0)) break;
      iVar5 = iVar5 + 1;
      uVar6 = *(byte *)(param_1 + 0xe8) * uVar4 + uVar6;
      uVar7 = uVar7 + uVar4;
      param_1 = param_1 + 0x10;
      if (iVar5 == 10) break;
    }
    uVar1 = (uint)*(byte *)(param_2 + 8);
    uVar9 = 0;
    FUN_0c130d20(7,0x2cb7ed44,0x2cb7eb94,uVar6,uVar7,0,uVar1,iVar5);
    if (uVar7 == 0) {
      return (uint)*(byte *)(param_2 + 8);
    }
    uVar4 = (uint)*(byte *)(param_2 + 8);
    uVar3 = uVar6 / uVar7 & 0xff;
    if (uVar4 + 5 < uVar3) {
      FUN_0c130d20(4,0x2cb7ed60,0x2cb7eb94,uVar3,uVar4,uVar9,uVar1,iVar5);
      return uVar6 / uVar7 - 5 & 0xff;
    }
  }
  else {
    uVar4 = (uint)*(byte *)(param_2 + 8);
    if (cRam2010b960 == '\0') {
      if (uVar4 < 0x5a) {
        uVar4 = (uVar4 & 3) + 0x5b;
      }
      return uVar4;
    }
    if (uVar4 < 0x60) {
      fVar8 = (float)(longlong)(int)uVar4 + (float)(longlong)(int)(0x60 - uVar4) * 0.6;
      uVar4 = (uint)(0.0 < fVar8) * (int)fVar8 & 0xff;
    }
  }
  return uVar4;
}


