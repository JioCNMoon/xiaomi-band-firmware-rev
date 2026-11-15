//  @ 0xc2f8178  (thumb)

int * FUN_0c2f8178(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int iStack_94;
  undefined1 auStack_90 [16];
  undefined1 uStack_80;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  
  func_0x0c46a920();
  piVar9 = piRam200d2828;
  if (piRam200d2828 != (int *)0x0) {
    if (*(char *)(param_1 + 10) == '\0') {
      iVar4 = func_0x0c068350(param_2,param_3,0x2c6f0199,0x17,0x2c6f014b,0x17,0x2c6f013c);
      *(undefined1 *)(param_1 + 10) = 1;
    }
    else {
      iVar4 = 0;
    }
    iVar10 = 0;
    func_0x0c46a920();
    uStack_50 = 0;
    uStack_80 = 0;
    iStack_94 = 1;
    piVar9 = (int *)0x0;
    while( true ) {
      do {
        piVar8 = piRam200d2828;
        if (piVar9 != (int *)0x0) {
          piVar8 = (int *)*piVar9;
        }
        if (piVar8 == (int *)0x0) goto LAB_0c2f8200;
        bVar3 = *(byte *)(param_1 + 10);
        iStack_94 = iStack_94 + 1;
        piVar9 = piVar8;
      } while (iStack_94 <= (int)(uint)bVar3);
      if ((uint)((param_3 - iVar4) - iVar10) < 0x78) break;
      *(byte *)(param_1 + 10) = bVar3 + 1;
      uVar1 = *(undefined1 *)((int)piVar8 + 0x1d);
      uVar12 = _requestCacheMap(piVar8);
      iVar11 = 0;
      for (piVar7 = (int *)piVar8[0x11]; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        iVar11 = iVar11 + *(int *)(piVar7[1] + 8);
      }
      iVar11 = func_0x0c068350(param_2 + iVar4 + iVar10,(int)((ulonglong)uVar12 >> 0x20),0x2c6f01be,
                               (uint)bVar3,uVar1,(int)uVar12,iVar11);
      iVar10 = iVar10 + iVar11;
      uVar5 = func_0x0c068438(2,piVar8 + 8,auStack_60,0x10);
      uVar2 = *(ushort *)(piVar8 + 10);
      uVar6 = func_0x0c068438(2,piVar8 + 9,auStack_90);
      iVar11 = func_0x0c068350(param_2 + iVar4 + iVar10,(param_3 - iVar4) - iVar10,0x2c6f0185,0x10,
                               uVar5,(uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8),0x10,uVar6,
                               (*(ushort *)((int)piVar8 + 0x2a) & 0xff) << 8 |
                               (uint)(*(ushort *)((int)piVar8 + 0x2a) >> 8));
      iVar10 = iVar10 + iVar11;
    }
LAB_0c2f8200:
    FUN_0c2f76e4();
    piVar9 = (int *)(iVar4 + iVar10);
  }
  FUN_0c2f76e4();
  return piVar9;
}


