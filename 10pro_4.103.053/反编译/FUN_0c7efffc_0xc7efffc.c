// FUN_0c7efffc @ 0xc7efffc  (thumb)

undefined4 FUN_0c7efffc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_138 [32];
  byte bStack_118;
  byte abStack_117 [247];
  undefined4 uStack_20;
  
  iVar8 = *(int *)(param_1 + 8);
  if (iVar8 == 0) {
    uStack_20 = 0x2cde8f44;
    uVar3 = FUN_0ca4ef40(3,0,0x2cca5968,0x2cc85440);
    return uVar3;
  }
  iVar1 = func_0x0c595b18(0x200e7af4);
  if (iVar1 == 100) {
    uStack_20 = 0x2cde8f30;
    FUN_0ca4ef40(3,0,0x2cca5b18);
  }
  else {
    for (iVar1 = func_0x0c597308(0x200e7af4); iVar1 != 0; iVar1 = func_0x0c597628(0x200e7af4,iVar1))
    {
      iVar2 = func_0x0c597140(iVar1,iVar8);
      if (iVar2 == 0) {
        uStack_20 = 0x2cde8f30;
        FUN_0ca4ef40(6,0,0x2cca5b40);
        goto FUN_0c7f106c;
      }
    }
    iVar1 = func_0x0c5971d0(0x200e7af4);
    if (iVar1 == 0) {
      uStack_20 = 0x2cde8f30;
      FUN_0ca4ef40(3,0,0x2cca5b6c);
    }
    else {
      iVar2 = func_0x0c5975d8(iVar8);
      func_0x0c596958(iVar1,iVar8,iVar2 + 1);
    }
  }
FUN_0c7f106c:
  uVar4 = func_0x0c5975d8();
  if (0x80 < uVar4) {
    *(undefined1 *)(iVar8 + 0x7f) = 0;
  }
  func_0x0c596e18(&bStack_118,0,0x100);
  FUN_0c7f0fb8(iVar8,&bStack_118);
  uVar4 = (uint)bStack_118;
  iVar8 = 0x1505;
  if (uVar4 != 0) {
    pbVar5 = abStack_117;
    do {
      iVar8 = iVar8 * 0x21 + uVar4;
      uVar4 = (uint)*pbVar5;
      pbVar5 = pbVar5 + 1;
    } while (uVar4 != 0);
    if (iVar8 == 0) {
      FUN_0ca4ef40(3,0,0x2cca6174,0x2cc5785c,0x2cde92a8);
      return 0xffffffff;
    }
  }
  uVar4 = (uint)bRam201134d8;
  if (uVar4 != 0) {
    uVar7 = 0;
    piVar6 = (int *)0x201134dc;
    do {
      uVar7 = uVar7 + 1;
      if (iVar8 == *piVar6) {
        return 0;
      }
      piVar6 = piVar6 + 1;
    } while (uVar4 != uVar7);
  }
  bRam201134d8 = bRam201134d8 + 1;
  *(int *)(uVar4 * 4 + 0x201134dc) = iVar8;
  func_0x0c596e18(auStack_138,0,0x20);
  FUN_0ca46938(auStack_138,0x20,0x2cc355d4,iVar8);
  iVar8 = func_0x0c5975d8(&bStack_118);
  iVar8 = FUN_0c914388(0x2cca618c,auStack_138,&bStack_118,iVar8 + 1);
  if ((iVar8 != 0) && (iVar8 = FUN_0c914388(0x2cca618c,0x2cca61c8,0x201134dc,400), iVar8 != 0)) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cca61b0,0x2cc5785c,0x2cde92a8);
  return 0xffffffff;
}


