// FUN_0c006a04 @ 0xc006a04  (thumb)

void FUN_0c006a04(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  short sVar13;
  int iVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  byte *pbVar18;
  byte *pbStack_30;
  byte *apbStack_2c [2];
  
  pbStack_30 = (byte *)0x0;
  apbStack_2c[0] = (byte *)0x0;
  uVar2 = (undefined4)((ulonglong)param_3 * 60000);
  iVar3 = param_4 * 60000 + (int)((ulonglong)param_3 * 60000 >> 0x20);
  lVar15 = func_0x0c029344(*(undefined4 *)(param_1 + 0xe50),*(undefined4 *)(param_1 + 0xe54),
                           0xf8475800,0xd);
  iVar14 = (int)cRam2cd5489c;
  uVar12 = *(uint *)(param_1 + 0xe58);
  func_0x0c0295c4(4,0x2009ef00,0x2009f045,iVar14,0x2009ef00,&pbStack_30,apbStack_2c);
  iVar1 = FUN_0c0139c0(*(undefined4 *)(param_1 + 0xe40),&pbStack_30,apbStack_2c,iVar3,uVar2,iVar3,
                       (int)((ulonglong)param_5 * 60000),
                       param_6 * 60000 + (int)((ulonglong)param_5 * 60000 >> 0x20),lVar15 * 60000,
                       uVar12 & 0xffff);
  if (iVar1 == 0) {
    FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),0x14,1,iVar3,uVar2,iVar3,200,
                 *(int *)(param_1 + 0xe40) + 0x70);
    func_0x0c0295c4(4,0x2009ef00,0x2009f087,iVar14,0x2009ef00,apbStack_2c[0][0x32],
                    *(undefined2 *)(*(int *)(param_1 + 0xe40) + 0x77a));
    iVar1 = (int)cRam2cd5489a;
    uVar17 = 0x2009ef00;
    pbVar18 = pbStack_30;
    func_0x0c0295c4(2,0x2009ef00,0x2009f0a1,iVar1,0x2009ef00,pbStack_30,&pbStack_30,apbStack_2c[0],
                    apbStack_2c);
    uVar4 = *(undefined4 *)(param_1 + 0xe58);
    uVar2 = func_0x0c029344(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                            1000000000,0);
    uVar2 = func_0x0c029344(*(undefined4 *)(param_1 + 0xe50),*(undefined4 *)(param_1 + 0xe54),
                            1000000000,0,uVar17,pbVar18,uVar2,uVar4);
    func_0x0c0295c4(4,0x2009ef00,0x2009f0c5,iVar14,0x2009ef00,uVar2);
    pbVar18 = apbStack_2c[0];
    uVar16 = func_0x0c029564(*(undefined4 *)(apbStack_2c[0] + 0x34));
    func_0x0c0295c4(4,0x2009ef00,0x2009f0f4,iVar14,0x2009ef00,param_5 * 0x3c,
                    *(undefined2 *)(pbVar18 + 4),*(undefined2 *)(pbVar18 + 2),uVar16);
    pbVar18 = apbStack_2c[0];
    lVar15 = func_0x0c029344(*(undefined4 *)(apbStack_2c[0] + 0x18),
                             *(undefined4 *)(apbStack_2c[0] + 0x1c),0x3c,0);
    uVar16 = func_0x0c029344(*(undefined4 *)(pbVar18 + 0x20),*(undefined4 *)(pbVar18 + 0x24),0x3c,0)
    ;
    *(undefined8 *)(param_1 + 0x998) = uVar16;
    sVar13 = 2 - (ushort)*(byte *)(param_1 + 0xc);
    FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),2,sVar13,(int)((ulonglong)(lVar15 * 60000) >> 0x20)
                 ,lVar15 * 60000,0,0);
    lVar15 = (ulonglong)*(uint *)(param_1 + 0x998) * 60000;
    uVar2 = (undefined4)lVar15;
    FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),3,sVar13,uVar2,uVar2,
                 *(int *)(param_1 + 0x99c) * 60000 + (int)((ulonglong)lVar15 >> 0x20),
                 *(undefined1 *)(param_1 + 0xdb0),0);
    pbVar18 = apbStack_2c[0];
    uVar16 = func_0x0c029564(*(undefined4 *)(apbStack_2c[0] + 0x34));
    uVar12 = (uint)pbVar18[0x30];
    uVar5 = (uint)*(ushort *)(pbVar18 + 6);
    uVar2 = *(undefined4 *)(pbVar18 + 0x20);
    uVar4 = *(undefined4 *)(pbVar18 + 0x18);
    uVar17 = *(undefined4 *)(pbVar18 + 8);
    uVar6 = (uint)*(ushort *)(pbVar18 + 4);
    uVar7 = (uint)pbVar18[0x31];
    uVar8 = (uint)*(ushort *)(*(int *)(param_1 + 0xe40) + 0x77a);
    uVar9 = (uint)pbVar18[0x32];
    uVar10 = (uint)pbVar18[0x33];
    uVar11 = (uint)*pbVar18;
    func_0x0c0295c4(4,0x2009ef00,0x2009f138,iVar14,0x2009ef00,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,
                    uVar17,uVar4,uVar2,uVar5,uVar12,uVar16);
    func_0x0c0295c4(2,0x2009ef00,0x2009f19b,iVar1,0x2009ef00);
    if (*(int *)(param_1 + 0x30) != 0) {
      func_0x0c0295c4(2,0x2009ef00,0x2009f1b0,iVar1,0x2009ef00,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6
                      ,uVar17,uVar4,uVar2,uVar5,uVar12,uVar16);
      for (iVar1 = 0; iVar1 < (int)(uint)*pbStack_30; iVar1 = iVar1 + 1) {
        func_0x0c0295c4(4,0x2009ef00,0x2009f1c8,iVar14,0x2009ef00,
                        *(undefined4 *)(pbStack_30 + iVar1 * 0xc + 8),
                        *(undefined4 *)(pbStack_30 + iVar1 * 0xc + 0xc),pbStack_30[iVar1 * 0xc + 4],
                        uVar8,uVar7,uVar6,uVar17,uVar4,uVar2,uVar5,uVar12,uVar16);
      }
      (**(code **)(param_1 + 0x30))(pbStack_30,apbStack_2c[0]);
    }
    if ((apbStack_2c[0] != (byte *)0x0) && (pbStack_30 != (byte *)0x0)) {
      FUN_0c00679c(param_1);
    }
    FUN_0c0119a8(*(undefined4 *)(param_1 + 0xe40));
    *(undefined1 *)(*(int *)(param_1 + 0xe44) + 0x139) = 2;
    *(undefined4 *)(param_1 + 0xe30) = 0;
    *(undefined4 *)(param_1 + 0xe34) = 0;
  }
  else {
    func_0x0c0295c4(4,0x2009ef00,0x2009f067,iVar14,0x2009ef00,iVar1);
  }
  return;
}


