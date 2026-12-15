// FUN_0c0c88ac @ 0xc0c88ac  (thumb)

void FUN_0c0c88ac(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6
                 )

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  byte *pbVar20;
  byte *pbStack_30;
  byte *apbStack_2c [2];
  
  iVar16 = (int)cRam2ce47c6c;
  if ((param_6 < param_4 || param_4 - param_6 < (uint)(param_5 <= param_3)) ||
     (lVar17 = (ulonglong)(param_5 - param_3) * 0x3c,
     (uint)((uint)lVar17 < 0x15181) <=
     -(((param_6 - param_4) - (uint)(param_5 < param_3)) * 0x3c + (int)((ulonglong)lVar17 >> 0x20)))
     ) {
    func_0x0c0eeacc(4,0x200a4ac2,0x200a4e00,iVar16,0x200a4ac2,param_3 * 0x3c,param_5 * 0x3c);
  }
  else {
    pbStack_30 = (byte *)0x0;
    apbStack_2c[0] = (byte *)0x0;
    uVar2 = *(uint *)(param_1 + 0xea0);
    lVar17 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0xe98),*(undefined4 *)(param_1 + 0xe9c),
                             0xf8475800,0xd);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a4e21,iVar16,0x200a4ac2,&pbStack_30,apbStack_2c);
    uVar3 = (undefined4)((ulonglong)param_3 * 60000);
    iVar1 = FUN_0c0d5b00(*(undefined4 *)(param_1 + 0xe88),&pbStack_30,apbStack_2c,uVar3,uVar3,
                         param_4 * 60000 + (int)((ulonglong)param_3 * 60000 >> 0x20),
                         (int)((ulonglong)param_5 * 60000),
                         param_6 * 60000 + (int)((ulonglong)param_5 * 60000 >> 0x20),lVar17 * 60000,
                         uVar2 & 0xffff);
    if (iVar1 == 0) {
      uVar3 = (undefined4)((ulonglong)*(uint *)(apbStack_2c[0] + 0x20) * 1000);
      FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),0x14,1,uVar3,uVar3,
                   *(int *)(apbStack_2c[0] + 0x24) * 1000 +
                   (int)((ulonglong)*(uint *)(apbStack_2c[0] + 0x20) * 1000 >> 0x20),200,
                   *(int *)(param_1 + 0xe88) + 0x70);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a4e63,iVar16,0x200a4ac2,apbStack_2c[0][0x32],
                      *(undefined2 *)(*(int *)(param_1 + 0xe88) + 0x77a));
      iVar15 = (int)cRam2ce47c6a;
      uVar19 = 0x200a4ac2;
      pbVar20 = pbStack_30;
      func_0x0c0eeacc(2,0x200a4ac2,0x200a4e7d,iVar15,0x200a4ac2,pbStack_30,&pbStack_30,
                      apbStack_2c[0],apbStack_2c);
      uVar4 = *(undefined4 *)(param_1 + 0xea0);
      uVar3 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                              1000000000,0);
      uVar3 = func_0x0c0eec04(*(undefined4 *)(param_1 + 0xe98),*(undefined4 *)(param_1 + 0xe9c),
                              1000000000,0,uVar19,pbVar20,uVar3,uVar4);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a4ea1,iVar16,0x200a4ac2,uVar3);
      pbVar20 = apbStack_2c[0];
      uVar18 = func_0x0c0eeb94(*(undefined4 *)(apbStack_2c[0] + 0x34));
      func_0x0c0eeacc(4,0x200a4ac2,0x200a4ed0,iVar16,0x200a4ac2,param_5 * 0x3c,
                      *(undefined2 *)(pbVar20 + 4),*(undefined2 *)(pbVar20 + 2),uVar18);
      iVar1 = 0x65;
      sVar14 = 2 - (ushort)*(byte *)(param_1 + 0xc);
      pbVar20 = apbStack_2c[0];
      do {
        pbVar5 = pbVar20;
        if (*(byte **)(pbVar5 + 0x38) == (byte *)0x0) break;
        iVar1 = iVar1 + -1;
        pbVar20 = *(byte **)(pbVar5 + 0x38);
      } while (iVar1 != 0);
      lVar17 = func_0x0c0eec04(*(undefined4 *)(apbStack_2c[0] + 0x18),
                               *(undefined4 *)(apbStack_2c[0] + 0x1c),0x3c,0);
      uVar18 = func_0x0c0eec04(*(undefined4 *)(pbVar5 + 0x20),*(undefined4 *)(pbVar5 + 0x24),0x3c,0)
      ;
      iVar13 = 0;
      *(undefined8 *)(param_1 + 0x998) = uVar18;
      FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),2,sVar14,60000,lVar17 * 60000,0,0);
      lVar17 = (ulonglong)*(uint *)(param_1 + 0x998) * 60000;
      iVar1 = *(int *)(param_1 + 0x99c) * 60000 + (int)((ulonglong)lVar17 >> 0x20);
      FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),3,sVar14,iVar1,(int)lVar17,iVar1,
                   *(undefined1 *)(param_1 + 0xdf0),0);
      pbVar20 = apbStack_2c[0];
      *(undefined1 *)(param_1 + 0x12) = 1;
      uVar18 = func_0x0c0eeb94(*(undefined4 *)(apbStack_2c[0] + 0x34));
      uVar2 = (uint)pbVar20[0x30];
      uVar6 = (uint)*(ushort *)(pbVar20 + 6);
      uVar3 = *(undefined4 *)(pbVar20 + 0x20);
      uVar4 = *(undefined4 *)(pbVar20 + 0x18);
      uVar19 = *(undefined4 *)(pbVar20 + 8);
      uVar7 = (uint)*(ushort *)(pbVar20 + 4);
      uVar8 = (uint)pbVar20[0x31];
      uVar9 = (uint)*(ushort *)(*(int *)(param_1 + 0xe88) + 0x77a);
      uVar10 = (uint)pbVar20[0x32];
      uVar11 = (uint)pbVar20[0x33];
      uVar12 = (uint)*pbVar20;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a4f14,iVar16,0x200a4ac2,uVar12,uVar11,uVar10,uVar9,uVar8,
                      uVar7,uVar19,uVar4,uVar3,uVar6,uVar2,uVar18);
      func_0x0c0eeacc(2,0x200a4ac2,0x200a4f77,iVar15,0x200a4ac2);
      if (*(int *)(param_1 + 0x30) != 0) {
        func_0x0c0eeacc(2,0x200a4ac2,0x200a4f8c,iVar15,0x200a4ac2,uVar12,uVar11,uVar10,uVar9,uVar8,
                        uVar7,uVar19,uVar4,uVar3,uVar6,uVar2,uVar18);
        for (; iVar13 < (int)(uint)*pbStack_30; iVar13 = iVar13 + 1) {
          func_0x0c0eeacc(4,0x200a4ac2,0x200a4fa4,iVar16,0x200a4ac2,
                          *(undefined4 *)(pbStack_30 + iVar13 * 0xc + 8),
                          *(undefined4 *)(pbStack_30 + iVar13 * 0xc + 0xc),
                          pbStack_30[iVar13 * 0xc + 4],uVar9,uVar8,uVar7,uVar19,uVar4,uVar3,uVar6,
                          uVar2,uVar18);
        }
        (**(code **)(param_1 + 0x30))(pbStack_30,apbStack_2c[0]);
      }
      if ((apbStack_2c[0] != (byte *)0x0) && (pbStack_30 != (byte *)0x0)) {
        FUN_0c0c85b4(param_1);
      }
      FUN_0c0d4070(*(undefined4 *)(param_1 + 0xe88));
      *(undefined1 *)(*(int *)(param_1 + 0xe8c) + 0x139) = 2;
      *(undefined4 *)(param_1 + 0xe78) = 0;
      *(undefined4 *)(param_1 + 0xe7c) = 0;
    }
    else {
      func_0x0c0eeacc(4,0x200a4ac2,0x200a4e43,iVar16,0x200a4ac2,iVar1);
    }
  }
  return;
}


