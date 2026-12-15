// FUN_0c5645c8 @ 0xc5645c8  (thumb)

void FUN_0c5645c8(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uStack_28;
  
  sVar1 = *(short *)(param_2 + 10);
  uStack_28._4_4_ = param_1;
  if (((sVar1 == 0x78) || (sVar1 == 0x1e0)) || (sVar1 == 0x348)) {
    iVar2 = FUN_0ca48458();
    uVar4 = 0x2a30;
    iVar3 = 0;
    FUN_0ca9dd58(iVar2,iVar2 >> 0x1f);
    uVar6 = (iVar3 + ((((iVar3 << 5 | uVar4 >> 0x1b) - iVar3) - (uint)(uVar4 * 0x20 < uVar4)) * 4 |
                     uVar4 * 0x1f >> 0x1e) + (uint)CARRY4(uVar4 * 0x7c,uVar4)) * 8 |
            uVar4 * 0x7d >> 0x1d;
    iVar3 = uVar4 * 1000;
    iVar2 = iVar3;
    uVar4 = uVar6;
    FUN_0ca4ef40(6,0,0x2cc30650,0x2cc2ff14,*(undefined2 *)(param_2 + 10));
    piVar8 = *(int **)(param_1 + 0xc);
    if (piVar8 != (int *)0x0) {
      iVar9 = *piVar8;
      FUN_0c56317c(iVar9);
      uVar5 = piVar8[1];
      if (((uVar5 & 0x3f) != 0) && (uVar7 = *(uint *)(iVar9 + 4), ((uVar5 ^ uVar7) & 0x3f) != 0)) {
        FUN_0ca4ef40(4,0,0x2cc30230,0x2cc2ff14,uVar5,uVar7,iVar2,uVar4);
        uVar5 = piVar8[1];
      }
      piVar8[1] = uVar5 & 0xffffffc0;
      piVar8[2] = 0;
      piVar8[7] = 0;
    }
    iVar2 = *(int *)(param_1 + 4);
    *(undefined1 *)(param_1 + 0x10) = 4;
    if (iVar2 == 0) {
      uStack_28._0_4_ = 0xc564101;
      uVar10 = FUN_0c560fb0(param_1,1,iVar3,uVar6,0,0,&uStack_28,1);
      *(undefined4 *)(param_1 + 4) = uVar10;
      return;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc3063c,0x2cc2ff14);
    iVar2 = *(int *)(param_1 + 4);
    *(undefined1 *)(param_1 + 0x10) = 2;
    if (iVar2 == 0) {
      uStack_28._0_4_ = 0xc564101;
      uVar10 = FUN_0c560fb0(param_1,1,0x32,0,0,0,&uStack_28,1);
      *(undefined4 *)(param_1 + 4) = uVar10;
      return;
    }
    iVar3 = 0x32;
    uVar6 = 0;
  }
  *(int *)(iVar2 + 0x60) = iVar3;
  *(uint *)(iVar2 + 100) = uVar6;
  FUN_0c2789f0(*(undefined4 *)(iVar2 + 4));
  uVar10 = *(undefined4 *)(iVar2 + 0x60);
  uVar11 = *(undefined4 *)(iVar2 + 100);
  uStack_28 = FUN_0c280dac(iVar2);
  FUN_0c280bc0(iVar2,&UNK_0c561281,uVar10,uVar11);
  return;
}


