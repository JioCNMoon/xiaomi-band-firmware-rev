// FUN_0c0168ac @ 0xc0168ac  (thumb)

void FUN_0c0168ac(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined8 uVar13;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar12 = (int)cRam2cd5489c;
  func_0x0c0295c4(4,0x2009ef00,0x200a1711,iVar12,0x2009ef00);
  **(undefined1 **)(param_1 + 0xf24) = 1;
  iVar10 = *(int *)(param_1 + 0xf24);
  uStack_28 = 0;
  uStack_24 = 0;
  uVar2 = FUN_0c01683c(*(undefined4 *)(param_1 + 0xf20),&uStack_28);
  *(undefined1 *)(iVar10 + 0x30) = uVar2;
  uVar9 = *(uint *)(param_1 + 0x7d8);
  iVar5 = *(int *)(param_1 + 0x7dc);
  iVar10 = *(int *)(param_1 + 0xf24);
  *(uint *)(iVar10 + 8) = uVar9 - 0xb4;
  *(uint *)(iVar10 + 0xc) = iVar5 + -1 + (uint)(0xb3 < uVar9);
  iVar10 = *(int *)(param_1 + 0xf24);
  uVar6 = *(undefined4 *)(param_1 + 0x7dc);
  *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(param_1 + 0x7d8);
  *(undefined4 *)(iVar10 + 0x1c) = uVar6;
  iVar10 = *(int *)(param_1 + 0xf24);
  uVar6 = *(undefined4 *)(param_1 + 0x7ec);
  *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(param_1 + 0x7e8);
  *(undefined4 *)(iVar10 + 0x24) = uVar6;
  sVar8 = (short)uStack_28;
  *(undefined2 *)(*(int *)(param_1 + 0xf24) + 6) = 3;
  iVar10 = *(int *)(param_1 + 0xf24);
  uVar6 = *(undefined4 *)(param_1 + 0x7ec);
  *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(param_1 + 0x7e8);
  *(undefined4 *)(iVar10 + 0x14) = uVar6;
  iVar10 = *(int *)(param_1 + 0xf24);
  sVar3 = func_0x0c029344(*(undefined4 *)(iVar10 + 0x20),*(undefined4 *)(iVar10 + 0x24),0x3c,0);
  sVar4 = func_0x0c029344(*(undefined4 *)(iVar10 + 0x18),*(undefined4 *)(iVar10 + 0x1c),0x3c,0);
  *(short *)(iVar10 + 4) = (sVar3 - sVar8) - sVar4;
  *(short *)(*(int *)(param_1 + 0xf24) + 2) = *(short *)(*(int *)(param_1 + 0xf24) + 4) + 3;
  iVar10 = *(int *)(param_1 + 0xf24);
  *(float *)(iVar10 + 0x34) = (float)*(ushort *)(iVar10 + 4) / (float)*(ushort *)(iVar10 + 2);
  *(short *)(*(int *)(param_1 + 0xf24) + 0x28) = sVar8;
  *(undefined2 *)(*(int *)(param_1 + 0xf24) + 0x2e) = (undefined2)uStack_24;
  *(short *)(*(int *)(param_1 + 0xf24) + 0x2c) = uStack_24._2_2_;
  iVar10 = *(int *)(param_1 + 0xf24);
  *(short *)(iVar10 + 0x2a) =
       *(short *)(iVar10 + 4) - (*(short *)(iVar10 + 0x2e) + *(short *)(iVar10 + 0x2c));
  uVar1 = *(ushort *)(*(int *)(param_1 + 0xf24) + 4);
  uVar7 = uVar1;
  if (uVar1 < 0xb4) {
    uVar7 = 0;
  }
  uVar2 = (undefined1)uVar7;
  if (0xb3 < uVar1) {
    uVar2 = 1;
  }
  sVar8 = uStack_24._2_2_;
  if (uStack_24._2_2_ != 0) {
    sVar8 = 1;
  }
  *(undefined1 *)(*(int *)(param_1 + 0xf24) + 0x32) = uVar2;
  *(char *)(*(int *)(param_1 + 0xf24) + 0x31) = (char)sVar8;
  *(undefined4 *)(*(int *)(param_1 + 0xf24) + 0x38) = 0;
  iVar10 = *(int *)(param_1 + 0xf24);
  func_0x0c0295c4(4,0x2009ef00,0x200a172b,iVar12,0x2009ef00,*(undefined4 *)(iVar10 + 8),
                  *(undefined4 *)(iVar10 + 0x18),*(undefined2 *)(iVar10 + 6));
  iVar10 = *(int *)(param_1 + 0xf24);
  uVar13 = func_0x0c029564(*(undefined4 *)(iVar10 + 0x34));
  func_0x0c0295c4(4,0x2009ef00,0x2009f0f4,iVar12,0x2009ef00,*(undefined4 *)(iVar10 + 0x10),
                  *(undefined2 *)(iVar10 + 4),*(undefined2 *)(iVar10 + 2),uVar13);
  puVar11 = *(undefined1 **)(param_1 + 0xf24);
  uVar13 = func_0x0c029564(*(undefined4 *)(puVar11 + 0x34));
  func_0x0c0295c4(4,0x2009ef00,0x2009f138,iVar12,0x2009ef00,*puVar11,puVar11[0x33],puVar11[0x32],
                  *(undefined2 *)(param_1 + 0x808),puVar11[0x31],*(undefined2 *)(puVar11 + 4),
                  *(undefined4 *)(puVar11 + 8),*(undefined4 *)(puVar11 + 0x18),
                  *(undefined4 *)(puVar11 + 0x20),*(undefined2 *)(puVar11 + 6),puVar11[0x30],uVar13)
  ;
  iVar10 = *(int *)(param_1 + 0xf24);
  func_0x0c0295c4(4,0x2009ef00,0x200a1760,iVar12,0x2009ef00,*(undefined1 *)(iVar10 + 0x32),
                  *(undefined1 *)(iVar10 + 0x31),*(undefined1 *)(iVar10 + 0x30),
                  *(undefined2 *)(iVar10 + 4),*(undefined2 *)(iVar10 + 0x28),
                  *(undefined2 *)(iVar10 + 0x2a),*(undefined2 *)(iVar10 + 0x2e),
                  *(undefined2 *)(iVar10 + 0x2c));
  return;
}


