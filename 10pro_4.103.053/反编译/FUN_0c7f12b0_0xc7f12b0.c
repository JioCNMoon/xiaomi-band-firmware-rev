// FUN_0c7f12b0 @ 0xc7f12b0  (thumb)

undefined4 FUN_0c7f12b0(int param_1)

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
  
  uVar2 = func_0x0c5975d8();
  if (0x80 < uVar2) {
    *(undefined1 *)(param_1 + 0x7f) = 0;
  }
  func_0x0c596e18(&bStack_120,0,0x100);
  FUN_0c7f0fb8(param_1,&bStack_120);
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
      FUN_0ca4ef40(3,0,0x2cca6174,0x2cc5785c,0x2cde923c);
      return 0xffffffff;
    }
  }
  if (bRam201134d8 != 0) {
    piVar4 = (int *)0x201134dc;
    uVar2 = 0;
    do {
      uVar7 = uVar2 + 1;
      if (*piVar4 == iVar5) {
        func_0x0c596e18(auStack_140,0,0x20);
        FUN_0ca46938(auStack_140,0x20,0x2cc355d4,iVar5);
        FUN_0c9147ec(0x2cca618c,auStack_140);
        bVar1 = bRam201134d8;
        uVar6 = (uint)bRam201134d8;
        if ((int)uVar7 <= (int)uVar6) {
          if (uVar6 == 100) {
            bRam201134d8 = 'c';
            goto LAB_0c7f1368;
          }
          func_0x0c595c58(uVar2 * 4 + 0x201134dc,uVar2 * 4 + 0x201134e0,((uVar6 + 1) - uVar7) * 4);
        }
        bRam201134d8 = bVar1 - 1;
LAB_0c7f1368:
        iVar5 = FUN_0c914388(0x2cca618c,0x2cca61c8,0x201134dc,400);
        if (iVar5 != 0) {
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2cca61b0,0x2cc5785c,0x2cde923c);
        return 0xffffffff;
      }
      piVar4 = piVar4 + 1;
      uVar2 = uVar7;
    } while (bRam201134d8 != uVar7);
  }
  return 0;
}


