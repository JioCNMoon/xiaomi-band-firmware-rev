// FUN_0c51c034 @ 0xc51c034  (thumb)

undefined4 FUN_0c51c034(int param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_140 [32];
  byte bStack_120;
  byte abStack_11f [259];
  
  uVar2 = func_0x0c4c85b0();
  if (0x80 < uVar2) {
    *(undefined1 *)(param_1 + 0x7f) = 0;
  }
  func_0x0c4c8980(&bStack_120,0,0x100);
  FUN_0c51bd80(param_1,&bStack_120);
  uVar2 = (uint)bStack_120;
  iVar5 = 0x1505;
  if (uVar2 != 0) {
    pbVar3 = abStack_11f;
    do {
      iVar5 = iVar5 * 0x21 + uVar2;
      uVar2 = (uint)*pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (uVar2 != 0);
    if (iVar5 == 0) {
      FUN_0c130d20(3,0x2cbc5398,0x2cb8629c,0x2cd2d534);
      return 0xffffffff;
    }
  }
  if (bRam20118268 != 0) {
    piVar4 = (int *)0x2011826c;
    uVar2 = 0;
    do {
      uVar7 = uVar2 + 1;
      if (*piVar4 == iVar5) {
        func_0x0c4c8980(auStack_140,0,0x20);
        FUN_0c12a8bc(auStack_140,0x20,0x2cb75ab0,iVar5);
        FUN_0c9fe9b4(0x2cbc53b0,auStack_140);
        bVar1 = bRam20118268;
        uVar6 = (uint)bRam20118268;
        if ((int)uVar7 <= (int)uVar6) {
          if (uVar6 == 100) {
            bRam20118268 = 'c';
            goto LAB_0c51c0ec;
          }
          func_0x0c4c7d80(uVar2 * 4 + 0x2011826c,uVar2 * 4 + 0x20118270,((uVar6 + 1) - uVar7) * 4);
        }
        bRam20118268 = bVar1 - 1;
LAB_0c51c0ec:
        iVar5 = FUN_0c9fe7ac(0x2cbc53b0,0x2cbc53ec,0x2011826c,400);
        if (iVar5 != 0) {
          return 0;
        }
        FUN_0c130d20(3,0x2cbc53d4,0x2cb8629c,0x2cd2d534);
        return 0xffffffff;
      }
      piVar4 = piVar4 + 1;
      uVar2 = uVar7;
    } while (bRam20118268 != uVar7);
  }
  return 0;
}


