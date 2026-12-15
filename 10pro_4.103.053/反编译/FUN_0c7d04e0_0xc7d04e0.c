// FUN_0c7d04e0 @ 0xc7d04e0  (thumb)

void FUN_0c7d04e0(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar5 = piRam201120f8[0xc];
  iVar4 = piRam201120f8[0xd];
  lVar1 = *(longlong *)(piRam201120f8 + 0xc);
  uVar3 = piRam201120f8[0xe];
  lVar7 = FUN_0ca4fa14(0);
  iVar2 = (int)((ulonglong)lVar7 >> 0x20);
  bVar6 = uVar5 < (uint)lVar7;
  if ((int)((iVar4 - iVar2) - (uint)bVar6) < 0 ==
      (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)bVar6))) {
    lVar7 = 0;
  }
  else {
    lVar7 = lVar7 - lVar1;
  }
  iVar2 = uVar3 - (uint)lVar7;
  if ((int)(-(int)((ulonglong)lVar7 >> 0x20) - (uint)(uVar3 < (uint)lVar7)) < 0) {
    iVar2 = 0;
  }
  (**(code **)(*piRam201120f8 + 0x18))();
  uVar8 = FUN_0ca4fa14(0);
  FUN_0ca4ef40(6,0,0x2cca098c,0x2cc91f4c,0x2cde67ec,uVar3,uVar8,uVar5,iVar4);
  if (piRam201120f8[2] == 0) {
    if (0 < iVar2) {
      return;
    }
  }
  else {
    FUN_0c89ab14(piRam201120f8[2],iVar2);
    FUN_0c89a454(piRam201120f8[2],0x2cc9ab2c);
    if (0 < iVar2) {
      return;
    }
    if (piRam201120f8[2] != 0) {
      FUN_0c89ab14(piRam201120f8[2],0);
      FUN_0c89a454(piRam201120f8[2],0x2cc9ab2c);
    }
  }
  if (piRam201120f8[7] == 0) {
    return;
  }
  func_0x0c596ec8();
  piRam201120f8[7] = 0;
  return;
}


