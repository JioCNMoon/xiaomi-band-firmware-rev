// FUN_0c0c92ac @ 0xc0c92ac  (thumb)

void FUN_0c0c92ac(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  byte *pbVar17;
  byte *pbStack_30;
  byte *apbStack_2c [2];
  
  pbStack_30 = (byte *)0x0;
  apbStack_2c[0] = (byte *)0x0;
  uVar2 = *(uint *)(param_1 + 0xea0);
  lVar14 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0xe98),*(undefined4 *)(param_1 + 0xe9c),
                           0xf8475800,0xd);
  iVar12 = (int)cRam2ce47c6a;
  func_0x0c0eeacc(2,0x200a4ac2,0x200a51c4,iVar12,0x200a4ac2,&pbStack_30,apbStack_2c);
  uVar3 = (undefined4)((ulonglong)param_3 * 60000);
  iVar1 = FUN_0c0d5b00(*(undefined4 *)(param_1 + 0xe88),&pbStack_30,apbStack_2c,uVar3,uVar3,
                       param_4 * 60000 + (int)((ulonglong)param_3 * 60000 >> 0x20),
                       (int)((ulonglong)param_5 * 60000),
                       param_6 * 60000 + (int)((ulonglong)param_5 * 60000 >> 0x20),lVar14 * 60000,
                       uVar2 & 0xffff);
  iVar13 = (int)cRam2ce47c6c;
  if (iVar1 == 0) {
    uVar3 = (undefined4)((ulonglong)*(uint *)(apbStack_2c[0] + 0x20) * 1000);
    FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),0x14,1,uVar3,uVar3,
                 *(int *)(apbStack_2c[0] + 0x24) * 1000 +
                 (int)((ulonglong)*(uint *)(apbStack_2c[0] + 0x20) * 1000 >> 0x20),200,
                 *(int *)(param_1 + 0xe88) + 0x70);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a4e63,iVar13,0x200a4ac2,apbStack_2c[0][0x32],
                    *(undefined2 *)(*(int *)(param_1 + 0xe88) + 0x77a));
    uVar16 = 0x200a4ac2;
    pbVar17 = pbStack_30;
    func_0x0c0eeacc(2,0x200a4ac2,0x200a4e7d,iVar12,0x200a4ac2,pbStack_30,&pbStack_30,apbStack_2c[0],
                    apbStack_2c);
    uVar4 = *(undefined4 *)(param_1 + 0xea0);
    uVar3 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                            1000000000,0);
    uVar3 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0xe98),*(undefined4 *)(param_1 + 0xe9c),
                            1000000000,0,uVar16,pbVar17,uVar3,uVar4);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a4ea1,iVar13,0x200a4ac2,uVar3);
    pbVar17 = apbStack_2c[0];
    uVar15 = func_0x0c0eeb94(*(undefined4 *)(apbStack_2c[0] + 0x34));
    func_0x0c0eeacc(4,0x200a4ac2,0x200a4ed0,iVar13,0x200a4ac2,param_5 * 0x3c,
                    *(undefined2 *)(pbVar17 + 4),*(undefined2 *)(pbVar17 + 2),uVar15);
    pbVar17 = apbStack_2c[0];
    uVar15 = func_0x0c0eeb94(*(undefined4 *)(apbStack_2c[0] + 0x34));
    uVar2 = (uint)pbVar17[0x30];
    uVar5 = (uint)*(ushort *)(pbVar17 + 6);
    uVar3 = *(undefined4 *)(pbVar17 + 0x20);
    uVar4 = *(undefined4 *)(pbVar17 + 0x18);
    uVar16 = *(undefined4 *)(pbVar17 + 8);
    uVar6 = (uint)*(ushort *)(pbVar17 + 4);
    uVar7 = (uint)pbVar17[0x31];
    uVar8 = (uint)*(ushort *)(*(int *)(param_1 + 0xe88) + 0x77a);
    uVar9 = (uint)pbVar17[0x32];
    uVar10 = (uint)pbVar17[0x33];
    uVar11 = (uint)*pbVar17;
    func_0x0c0eeacc(4,0x200a4ac2,0x200a4f14,iVar13,0x200a4ac2,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,
                    uVar16,uVar4,uVar3,uVar5,uVar2,uVar15);
    func_0x0c0eeacc(2,0x200a4ac2,0x200a4f77,iVar12,0x200a4ac2);
    if (*(int *)(param_1 + 0x30) != 0) {
      func_0x0c0eeacc(2,0x200a4ac2,0x200a51e2,iVar12,0x200a4ac2,uVar11,uVar10,uVar9,uVar8,uVar7,
                      uVar6,uVar16,uVar4,uVar3,uVar5,uVar2,uVar15);
      for (iVar1 = 0; iVar1 < (int)(uint)*pbStack_30; iVar1 = iVar1 + 1) {
        func_0x0c0eeacc(4,0x200a4ac2,0x200a4fa4,iVar13,0x200a4ac2,
                        *(undefined4 *)(pbStack_30 + iVar1 * 0xc + 8),
                        *(undefined4 *)(pbStack_30 + iVar1 * 0xc + 0xc),pbStack_30[iVar1 * 0xc + 4],
                        uVar8,uVar7,uVar6,uVar16,uVar4,uVar3,uVar5,uVar2,uVar15);
      }
      (**(code **)(param_1 + 0x30))(pbStack_30,apbStack_2c[0]);
    }
    if ((apbStack_2c[0] != (byte *)0x0) && (pbStack_30 != (byte *)0x0)) {
      FUN_0c0c85b4(param_1);
    }
    FUN_0c0d4070(*(undefined4 *)(param_1 + 0xe88));
    *(undefined1 *)(*(int *)(param_1 + 0xe8c) + 0x139) = 2;
  }
  else {
    func_0x0c0eeacc(4,0x200a4ac2,0x200a4e43,iVar13,0x200a4ac2,iVar1);
  }
  return;
}


