// FUN_0c51be04 @ 0xc51be04  (thumb)

undefined4 FUN_0c51be04(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_138 [32];
  byte bStack_118;
  byte abStack_117 [259];
  
  uVar1 = func_0x0c4c85b0();
  if (0x80 < uVar1) {
    *(undefined1 *)(param_1 + 0x7f) = 0;
  }
  func_0x0c4c8980(&bStack_118,0,0x100);
  FUN_0c51bd80(param_1,&bStack_118);
  uVar1 = (uint)bStack_118;
  iVar5 = 0x1505;
  if (uVar1 != 0) {
    pbVar2 = abStack_117;
    do {
      iVar5 = iVar5 * 0x21 + uVar1;
      uVar1 = (uint)*pbVar2;
      pbVar2 = pbVar2 + 1;
    } while (uVar1 != 0);
    if (iVar5 == 0) {
      FUN_0c130d20(3,0x2cbc5398,0x2cb8629c,0x2cd2d5a0);
      return 0xffffffff;
    }
  }
  uVar1 = (uint)bRam20118268;
  if (uVar1 != 0) {
    uVar4 = 0;
    piVar3 = (int *)0x2011826c;
    do {
      uVar4 = uVar4 + 1;
      if (iVar5 == *piVar3) {
        return 0;
      }
      piVar3 = piVar3 + 1;
    } while (uVar1 != uVar4);
  }
  bRam20118268 = bRam20118268 + 1;
  *(int *)(uVar1 * 4 + 0x2011826c) = iVar5;
  func_0x0c4c8980(auStack_138,0,0x20);
  FUN_0c12a8bc(auStack_138,0x20,0x2cb75ab0,iVar5);
  iVar5 = func_0x0c4c85b0(&bStack_118);
  iVar5 = FUN_0c9fe7ac(0x2cbc53b0,auStack_138,&bStack_118,iVar5 + 1);
  if ((iVar5 != 0) && (iVar5 = FUN_0c9fe7ac(0x2cbc53b0,0x2cbc53ec,0x2011826c,400), iVar5 != 0)) {
    return 0;
  }
  FUN_0c130d20(3,0x2cbc53d4,0x2cb8629c,0x2cd2d5a0);
  return 0xffffffff;
}


