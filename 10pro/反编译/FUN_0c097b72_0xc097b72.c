// FUN_0c097b72 @ 0xc097b72  (thumb)

int FUN_0c097b72(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  undefined8 uVar7;
  
  iVar4 = 0x2b2;
  iVar5 = 0x2cce0ea8;
  FUN_0c0a9fa0(3,0x2cb3641c);
  FUN_0c0a8480();
  *(undefined4 *)(unaff_r4 + 0x44) = *(undefined4 *)(iVar4 + 0x28);
  *(int *)(iVar5 + 0x40) = unaff_r4;
  iVar4 = 0x56;
  iVar5 = 0x2cce0f80;
  FUN_0c0a9fa0(3,0x2cb3641c);
  uVar2 = FUN_0c0a8480();
  *(undefined4 *)(iVar4 + 0x48) = uVar2;
  *(undefined4 *)(iVar5 + 0x40) = 0x2cb348d4;
  iVar4 = FUN_0c0adabc(0x84);
  *(undefined1 *)(iVar4 + 0x80) = 4;
  iVar5 = func_0x0c0c7800(0,0,0,iVar4,3,0);
  if (iVar5 == 0) {
    iRam00000118 = iVar4;
    uRam00000120 = 0;
    return 0;
  }
  iVar4 = FUN_0c097ba4();
  bVar1 = *(byte *)(iVar4 + 0x120);
  if (bVar1 == 0) {
    iVar5 = *(int *)(iVar4 + 0x118);
    if (*(int *)(iVar5 + 0x2c) != 0) {
      if (*(int *)(iVar5 + 0x78) == 0) {
        FUN_0c0adae4(*(int *)(iVar5 + 0x2c));
      }
      else {
        FUN_0c0adae4();
        *(undefined4 *)(iVar5 + 0x78) = 0;
      }
      *(undefined4 *)(iVar5 + 0x2c) = 0;
      iVar3 = func_0x0c0c77a0(iVar5);
      if (iVar3 != 0) {
        FUN_0c0a9fa0(3,0x2cb3641c,0x71,0x2cce0f68);
        FUN_0c09a7c8(iVar3);
      }
    }
    iVar5 = FUN_0c0adae4(iVar5);
    *(undefined4 *)(iVar4 + 0x118) = 0;
    return iVar5;
  }
  uVar6 = 0x2cce0f98;
  FUN_0c0a9fa0(3,0x2cb3641c,0x4b);
  uVar7 = FUN_0c0a8480();
  *(int *)((int)((ulonglong)uVar7 >> 0x20) + 0x50) = (int)uVar7;
  *(undefined4 *)(uVar6 + 0x40) = 0x2cb348d4;
  *(undefined4 *)(bVar1 + 0x4c) = 0x2cb348d4;
  uVar6 = uVar6 >> 0x1e;
  iVar4 = FUN_0c0adabc(0x84);
  if (uVar6 < 4) {
    *(undefined1 *)(iVar4 + 0x80) = *(undefined1 *)(uVar6 + 0x2cce0e84);
    iVar5 = func_0x0c0c7800(0,0,0,iVar4,uVar6,0,0,0);
    if (iVar5 == 0) {
      return iVar4;
    }
  }
  else {
    FUN_0c097b70(uVar6);
  }
  iVar4 = FUN_0c097ba4();
  if (*(int *)(iVar4 + 0x2c) != 0) {
    if (*(int *)(iVar4 + 0x78) == 0) {
      FUN_0c0adae4(*(int *)(iVar4 + 0x2c));
    }
    else {
      FUN_0c0adae4();
      *(undefined4 *)(iVar4 + 0x78) = 0;
    }
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    iVar5 = func_0x0c0c77a0(iVar4);
    if (iVar5 != 0) {
      FUN_0c0a9fa0(3,0x2cb3641c,0x71,0x2cce0f68,0x2cb36508,iVar5);
      FUN_0c09a7c8(iVar5);
    }
  }
  iVar4 = FUN_0c0adae4(iVar4);
  return iVar4;
}


