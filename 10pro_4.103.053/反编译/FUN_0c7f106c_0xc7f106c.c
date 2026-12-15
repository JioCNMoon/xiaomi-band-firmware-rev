// FUN_0c7f106c @ 0xc7f106c  (thumb)

undefined4 FUN_0c7f106c(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_138 [32];
  byte bStack_118;
  byte abStack_117 [259];
  
  uVar1 = func_0x0c5975d8();
  if (0x80 < uVar1) {
    *(undefined1 *)(param_1 + 0x7f) = 0;
  }
  func_0x0c596e18(&bStack_118,0,0x100);
  FUN_0c7f0fb8(param_1,&bStack_118);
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
      FUN_0ca4ef40(3,0,0x2cca6174,0x2cc5785c,0x2cde92a8);
      return 0xffffffff;
    }
  }
  uVar1 = (uint)bRam201134d8;
  if (uVar1 != 0) {
    uVar4 = 0;
    piVar3 = (int *)0x201134dc;
    do {
      uVar4 = uVar4 + 1;
      if (iVar5 == *piVar3) {
        return 0;
      }
      piVar3 = piVar3 + 1;
    } while (uVar1 != uVar4);
  }
  bRam201134d8 = bRam201134d8 + 1;
  *(int *)(uVar1 * 4 + 0x201134dc) = iVar5;
  func_0x0c596e18(auStack_138,0,0x20);
  FUN_0ca46938(auStack_138,0x20,0x2cc355d4,iVar5);
  iVar5 = func_0x0c5975d8(&bStack_118);
  iVar5 = FUN_0c914388(0x2cca618c,auStack_138,&bStack_118,iVar5 + 1);
  if ((iVar5 != 0) && (iVar5 = FUN_0c914388(0x2cca618c,0x2cca61c8,0x201134dc,400), iVar5 != 0)) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cca61b0,0x2cc5785c,0x2cde92a8);
  return 0xffffffff;
}


