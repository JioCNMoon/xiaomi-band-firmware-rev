//  @ 0xc2f7fe0  (thumb)

int * FUN_0c2f7fe0(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iStack_94;
  undefined1 auStack_90 [16];
  undefined1 uStack_80;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  
  func_0x0c46a920();
  piVar13 = piRam200d2820;
  if (piRam200d2820 != (int *)0x0) {
    if (*(char *)(param_1 + 10) == '\0') {
      iVar8 = func_0x0c068350(param_2,param_3,0x2c6f0103,0x17,0x2c6f014b,0x17,0x2c6f013c);
      *(undefined1 *)(param_1 + 10) = 1;
    }
    else {
      iVar8 = 0;
    }
    iVar14 = 0;
    func_0x0c46a920();
    uStack_50 = 0;
    uStack_80 = 0;
    iStack_94 = 1;
    piVar13 = (int *)0x0;
    while( true ) {
      do {
        piVar12 = piRam200d2820;
        if (piVar13 != (int *)0x0) {
          piVar12 = (int *)*piVar13;
        }
        if (piVar12 == (int *)0x0) goto LAB_0c2f806a;
        bVar2 = *(byte *)(param_1 + 10);
        iStack_94 = iStack_94 + 1;
        piVar13 = piVar12;
      } while (iStack_94 <= (int)(uint)bVar2);
      uVar15 = (param_3 - iVar8) - iVar14;
      if (uVar15 < 0x78) break;
      *(byte *)(param_1 + 10) = bVar2 + 1;
      uVar3 = *(undefined1 *)(piVar12 + 0xd);
      uVar10 = piVar12[0x22];
      uVar1 = *(undefined1 *)((int)piVar12 + 0x1d);
      uVar4 = *(undefined1 *)((int)piVar12 + 0x5a);
      uVar5 = *(undefined1 *)(piVar12 + 0xc);
      uVar6 = *(undefined1 *)((int)piVar12 + 0x59);
      uVar9 = FUN_0c2f72ae(piVar12);
      iVar11 = piVar12[0x25];
      if (iVar11 != 0) {
        iVar11 = *(int *)(iVar11 + 8);
      }
      iVar11 = func_0x0c068350(param_2 + iVar8 + iVar14,uVar15,0x2c6f0159,(uint)bVar2,uVar3,uVar1,
                               uVar5,uVar6,uVar10,uVar4,uVar9,iVar11);
      iVar14 = iVar14 + iVar11;
      uVar9 = func_0x0c068438(2,piVar12 + 8,auStack_60,0x10);
      uVar7 = *(ushort *)((int)piVar12 + 0x5e);
      uVar10 = func_0x0c068438(2,piVar12 + 9,auStack_90,0x10);
      iVar11 = func_0x0c068350(param_2 + iVar8 + iVar14,(param_3 - iVar8) - iVar14,0x2c6f0185,0x10,
                               uVar9,(uVar7 & 0xff) << 8 | (uint)(uVar7 >> 8),0x10,uVar10,
                               (*(ushort *)(piVar12 + 0x18) & 0xff) << 8 |
                               (uint)(*(ushort *)(piVar12 + 0x18) >> 8));
      iVar14 = iVar14 + iVar11;
    }
LAB_0c2f806a:
    FUN_0c2f76e4();
    piVar13 = (int *)(iVar8 + iVar14);
  }
  FUN_0c2f76e4();
  return piVar13;
}


