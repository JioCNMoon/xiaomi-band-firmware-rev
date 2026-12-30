// FUN_0c00735c @ 0xc00735c  (thumb)

void FUN_0c00735c(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  byte *pbVar17;
  byte *pbStack_30;
  byte *apbStack_2c [2];
  
  pbStack_30 = (byte *)0x0;
  apbStack_2c[0] = (byte *)0x0;
  uVar2 = *(uint *)(param_1 + 0xe58);
  uVar3 = (undefined4)((ulonglong)param_3 * 60000);
  iVar4 = param_4 * 60000 + (int)((ulonglong)param_3 * 60000 >> 0x20);
  lVar14 = func_0x0c029344(*(undefined4 *)(param_1 + 0xe50),*(undefined4 *)(param_1 + 0xe54),
                           0xf8475800,0xd);
  iVar13 = (int)cRam2cd5489a;
  func_0x0c0295c4(2,0x2009ef00,0x2009f3e8,iVar13,0x2009ef00,&pbStack_30,apbStack_2c);
  iVar1 = FUN_0c0139c0(*(undefined4 *)(param_1 + 0xe40),&pbStack_30,apbStack_2c,iVar4,uVar3,iVar4,
                       (int)((ulonglong)param_5 * 60000),
                       param_6 * 60000 + (int)((ulonglong)param_5 * 60000 >> 0x20),lVar14 * 60000,
                       uVar2 & 0xffff);
  FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0x14,1,iVar4,uVar3,iVar4,200,
               *(int *)(param_1 + 0xe40) + 0x70);
  iVar4 = (int)cRam2cd5489c;
  func_0x0c0295c4(4,0x2009ef00,0x2009f087,iVar4,0x2009ef00,apbStack_2c[0][0x32],
                  *(undefined2 *)(*(int *)(param_1 + 0xe40) + 0x77a));
  uVar16 = 0x2009ef00;
  pbVar17 = pbStack_30;
  func_0x0c0295c4(2,0x2009ef00,0x2009f0a1,iVar13,0x2009ef00,pbStack_30,&pbStack_30,apbStack_2c[0],
                  apbStack_2c);
  uVar5 = *(undefined4 *)(param_1 + 0xe58);
  uVar3 = func_0x0c029344(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                          1000000000,0);
  uVar3 = func_0x0c029344(*(undefined4 *)(param_1 + 0xe50),*(undefined4 *)(param_1 + 0xe54),
                          1000000000,0,uVar16,pbVar17,uVar3,uVar5);
  func_0x0c0295c4(4,0x2009ef00,0x2009f0c5,iVar4,0x2009ef00,uVar3);
  pbVar17 = apbStack_2c[0];
  uVar15 = func_0x0c029564(*(undefined4 *)(apbStack_2c[0] + 0x34));
  func_0x0c0295c4(4,0x2009ef00,0x2009f0f4,iVar4,0x2009ef00,param_5 * 0x3c,
                  *(undefined2 *)(pbVar17 + 4),*(undefined2 *)(pbVar17 + 2),uVar15);
  pbVar17 = apbStack_2c[0];
  if (iVar1 == 0) {
    uVar15 = func_0x0c029564(*(undefined4 *)(apbStack_2c[0] + 0x34));
    uVar2 = (uint)pbVar17[0x30];
    uVar6 = (uint)*(ushort *)(pbVar17 + 6);
    uVar3 = *(undefined4 *)(pbVar17 + 0x20);
    uVar5 = *(undefined4 *)(pbVar17 + 0x18);
    uVar16 = *(undefined4 *)(pbVar17 + 8);
    uVar7 = (uint)*(ushort *)(pbVar17 + 4);
    uVar8 = (uint)pbVar17[0x31];
    uVar9 = (uint)*(ushort *)(*(int *)(param_1 + 0xe40) + 0x77a);
    uVar10 = (uint)pbVar17[0x32];
    uVar11 = (uint)pbVar17[0x33];
    uVar12 = (uint)*pbVar17;
    func_0x0c0295c4(4,0x2009ef00,0x2009f138,iVar4,0x2009ef00,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,
                    uVar16,uVar5,uVar3,uVar6,uVar2,uVar15);
    func_0x0c0295c4(2,0x2009ef00,0x2009f19b,iVar13,0x2009ef00);
    if (*(int *)(param_1 + 0x30) != 0) {
      func_0x0c0295c4(2,0x2009ef00,0x2009f406,iVar13,0x2009ef00,uVar12,uVar11,uVar10,uVar9,uVar8,
                      uVar7,uVar16,uVar5,uVar3,uVar6,uVar2,uVar15);
      for (iVar1 = 0; iVar1 < (int)(uint)*pbStack_30; iVar1 = iVar1 + 1) {
        func_0x0c0295c4(4,0x2009ef00,0x2009f1c8,iVar4,0x2009ef00,
                        *(undefined4 *)(pbStack_30 + iVar1 * 0xc + 8),
                        *(undefined4 *)(pbStack_30 + iVar1 * 0xc + 0xc),pbStack_30[iVar1 * 0xc + 4],
                        uVar9,uVar8,uVar7,uVar16,uVar5,uVar3,uVar6,uVar2,uVar15);
      }
      (**(code **)(param_1 + 0x30))(pbStack_30,apbStack_2c[0]);
    }
    if ((apbStack_2c[0] != (byte *)0x0) && (pbStack_30 != (byte *)0x0)) {
      FUN_0c00679c(param_1);
    }
    FUN_0c0119a8(*(undefined4 *)(param_1 + 0xe40));
  }
  *(undefined1 *)(*(int *)(param_1 + 0xe44) + 0x139) = 2;
  return;
}


