//  @ 0xc23a978  (thumb)

void FUN_0c23a978(byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  uint *puVar12;
  uint *puVar13;
  uint auStack_190 [5];
  byte *pbStack_17c;
  byte bStack_178;
  byte bStack_177;
  undefined2 uStack_176;
  undefined2 uStack_170;
  undefined2 uStack_168;
  undefined4 *puStack_164;
  
  func_0x0c06b0e8(6,0x2c6a6013,0x2c6a600e,0x2c6a851d);
  auStack_190[0] = (uint)*param_1;
  if (auStack_190[0] != 0) {
    func_0x0c06b0e8(3,0x2c69264e,0x2c6a600e,0x2c6a851d);
    return;
  }
  pbVar7 = *(byte **)(param_1 + 0x18);
  puVar8 = (undefined4 *)(uint)*pbVar7;
  puVar13 = auStack_190;
  if (puVar8 == (undefined4 *)0x14) goto LAB_0c23a9be;
  uVar5 = 0x38;
  puVar12 = auStack_190;
  do {
    uVar4 = 0x2c6a6031;
    while( true ) {
      func_0x0c064b8a(uVar4,uVar5);
      puVar13 = puVar12;
LAB_0c23a9be:
      if (pbVar7[1] != 0) break;
      func_0x0c4349c0(&bStack_178,0,0x150);
      bStack_178 = *pbVar7;
      bStack_177 = pbVar7[1];
      uStack_176 = 0x16;
      uStack_170 = 1;
      pbVar7 = (byte *)func_0x0c2f01c8();
      if (pbVar7 == (byte *)0x0) {
        func_0x0c06b0e8(4,0x2c6a6050,0x2c6a600e,0x2c6a851d);
        goto LAB_0c23a9fc;
      }
      *puVar13 = (uint)pbVar7;
      func_0x0c06b0e8(6,0x2c6a606d,0x2c6a600e,0x2c6a851d);
      iVar1 = -((int)pbVar7 * (int)puVar8 + 7U & 0xfffffff8);
      puVar10 = (undefined4 *)((int)puVar13 + iVar1 + 0x10);
      iVar2 = -((int)pbVar7 * 0x24 + 7U & 0xfffffff8);
      puVar8 = (undefined4 *)((int)puVar13 + iVar2 + iVar1 + 0x10);
      iVar3 = -((int)pbVar7 * 0x16 + 7U & 0xfffffff8);
      puVar12 = (uint *)((int)puVar13 + iVar3 + iVar2 + iVar1);
      uStack_168 = (short)pbVar7;
      puStack_164 = puVar10;
      if (iRam200cbb88 != 0) {
        pbVar6 = (byte *)(*(int *)(iRam200cbb88 + 0x60) - *(int *)(iRam200cbb88 + 0x5c) >> 2);
        pbVar11 = (byte *)0x0;
        if (pbVar7 <= pbVar6) {
          pbVar6 = pbVar7;
        }
        for (; pbVar6 != pbVar11; pbVar11 = pbVar11 + 1) {
          iVar9 = *(int *)(iRam200cbb88 + 0x5c);
          if (((byte *)(*(int *)(iRam200cbb88 + 0x60) - iVar9 >> 2) < pbVar11) ||
             (*(int *)(iRam200cbb88 + 0x60) == iVar9)) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(undefined4 *)(iVar9 + (int)pbVar11 * 4);
          }
          pbStack_17c = pbVar6;
          func_0x0c2ef08c(uVar5,puVar8 + (int)pbVar11 * 9);
          pbVar6 = pbStack_17c;
        }
        pbVar11 = (byte *)0x0;
        iVar9 = (int)puVar13 + iVar3 + iVar2 + iVar1 + 0x12;
        do {
          uVar5 = puVar8[4];
          puVar10[4] = puVar8[1];
          *(undefined1 *)(puVar10 + 3) = 1;
          *(undefined2 *)(iVar9 + -2) = 0x14;
          func_0x0c4349f0(iVar9,uVar5);
          uVar5 = puVar8[5];
          puVar10[1] = iVar9 + -2;
          puVar10[2] = uVar5;
          uVar4 = *puVar8;
          uVar5 = puVar8[3];
          *puVar10 = uVar4;
          *(undefined4 *)((int)puVar13 + iVar3 + iVar2 + iVar1 + 4) = uVar4;
          *(undefined4 *)((int)puVar13 + iVar3 + iVar2 + iVar1 + 8) = uVar5;
          *(byte **)((int)puVar13 + iVar3 + iVar2 + iVar1) = pbVar11;
          pbVar11 = pbVar11 + 1;
          func_0x0c06b0e8(6,0x2c6a60ad,0x2c6a600e,0x2c6a851d);
          puVar8 = puVar8 + 9;
          puVar10 = puVar10 + 5;
          iVar9 = iVar9 + 0x16;
        } while (pbVar11 != pbVar7);
LAB_0c23a9fc:
        func_0x0c44f53e(&bStack_178);
        return;
      }
      uVar4 = 0x2c6a6091;
      uVar5 = 0xa2;
    }
    uVar5 = 0x39;
    puVar12 = puVar13;
  } while( true );
}


