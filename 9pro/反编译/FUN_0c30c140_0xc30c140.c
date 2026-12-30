// FUN_0c30c140 @ 0xc30c140  (thumb)

int FUN_0c30c140(byte *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *extraout_r1;
  undefined **ppuVar3;
  code *pcVar4;
  code *pcVar5;
  int unaff_r4;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 uStack_138;
  undefined4 uStack_134;
  byte *pbStack_130;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined *puStack_120;
  code *pcStack_11c;
  undefined4 auStack_118 [64];
  
  if (unaff_r4 < 0x6f) {
    return 1;
  }
  if ((param_1 == (byte *)0x0) || (-1 < (int)((uint)*param_1 << 0x1a))) {
LAB_0c30c154:
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x74);
    uVar7 = 0xc30c167;
    FUN_0c307f1c(*(undefined4 *)(param_1 + 0x1c),param_2,param_3 + -7);
    pbVar2 = param_1 + 0x14;
    if (*(int *)(param_1 + 0x78) == 4) {
      FUN_0c3073e2();
      pbVar2 = param_1;
    }
    else {
      pbVar6 = *(byte **)(param_1 + 0x14);
      if (pbVar6 == pbVar2) {
        if (iVar1 == 0) {
          pcVar4 = (code *)(*(int *)(param_1 + 0x78) + -1);
          ppuVar3 = (undefined **)extraout_r1;
          pcVar5 = pcVar4;
          switch(pcVar4) {
          case (code *)0x0:
            puStack_120 = &UNK_0c30c1cc;
            auStack_118[0] = *(undefined4 *)(param_1 + 0x20);
            pcVar5 = *(code **)(param_1 + 0x1c);
            pbVar2 = *(byte **)(param_1 + 0x18);
            ppuVar3 = &puStack_120;
            pcStack_11c = pcVar4;
          case (code *)0x2:
            (*pcVar5)(pbVar2,ppuVar3);
            return 0;
          case (code *)0x1:
            param_1[0] = 0x60;
            param_1[1] = 0x49;
            param_1[2] = 0x74;
            param_1[3] = 0x2c;
            *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x18);
            *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x1c);
            *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x20);
            *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x24);
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x28);
            *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x2c);
            *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x30);
            *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x34);
            *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x38);
            return *(int *)(param_1 + 0x28);
          case (code *)0x3:
            uStack_138 = 0;
            uStack_134 = 8;
            pbStack_130 = param_1 + 0x20;
            puStack_128 = auStack_118;
            uStack_124 = uVar7;
            (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x18),&uStack_138);
          case (code *)0x4:
            return 0;
          }
        }
        else {
          puStack_120 = (undefined *)FUN_0c307632(param_1);
          if (puStack_120 == (undefined *)0x0) {
            iVar1 = FUN_0c30acb8(param_1,*(undefined4 *)(*(int *)(param_1 + 8) + 0xdc4),0x2c6f3a07,0
                                );
            return iVar1;
          }
        }
        goto LAB_0c30c154;
      }
      pbVar2 = pbVar6 + -0x14;
      FUN_0c471810(pbVar2,auStack_118,0x100);
      uVar7 = *(undefined4 *)(pbVar6 + 8);
      FUN_0c3073e2(pbVar6);
      FUN_0c3085bc(*(undefined4 *)(*(int *)(param_1 + 8) + 0xdc4),pbVar2);
      puStack_120 = (undefined *)0x0;
      iVar1 = FUN_0c30acb8(param_1,uVar7,auStack_118);
      if (iVar1 != 1) {
        return iVar1;
      }
    }
    iVar1 = FUN_0c30bbf4(pbVar2);
  }
  return iVar1;
}


