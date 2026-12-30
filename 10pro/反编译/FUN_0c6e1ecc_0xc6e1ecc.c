// FUN_0c6e1ecc @ 0xc6e1ecc  (thumb)

undefined1 FUN_0c6e1ecc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  
  iVar2 = iRam201411b4;
  iVar6 = *(int *)(iRam201411b4 + 0x1604) + 1;
  *(int *)(iRam201411b4 + 0x1604) = iVar6;
  if (iVar6 == 100000) {
    *(undefined4 *)(iVar2 + 0x1604) = 0;
  }
  if (*(int *)(iVar2 + 0x1604) == 1) {
    *(undefined4 *)(iVar2 + 0x160c) = param_1;
    *(undefined4 *)(iVar2 + 0x1610) = param_1;
    *(undefined4 *)(iVar2 + 0x1634) = param_2;
    *(undefined4 *)(iVar2 + 0x1638) = param_2;
    *(undefined4 *)(iVar2 + 0x165c) = param_3;
    *(undefined4 *)(iVar2 + 0x1660) = param_3;
    uVar1 = *(undefined1 *)(iVar2 + 0x1608);
  }
  else {
    uVar7 = *(undefined4 *)(iVar2 + 0x1610);
    *(undefined4 *)(iVar2 + 0x1610) = *(undefined4 *)(iVar2 + 0x160c);
    *(undefined4 *)(iVar2 + 0x160c) = param_1;
    iVar6 = (int)(short)((short)param_1 - (short)uVar7) -
            (*(int *)(iVar2 + 0x1614) * -0x6d + *(int *)(iVar2 + 0x1618) * 0x33 >> 6);
    *(int *)(iVar2 + 0x161c) = iVar6;
    *(int *)(iVar2 + 0x1618) = *(int *)(iVar2 + 0x1614);
    *(int *)(iVar2 + 0x1614) = iVar6;
    uVar7 = *(undefined4 *)(iVar2 + 0x1624);
    *(int *)(iVar2 + 0x1624) = *(int *)(iVar2 + 0x1620);
    *(int *)(iVar2 + 0x1620) = iVar6;
    iVar8 = (int)(short)((short)iVar6 - (short)uVar7) -
            (*(int *)(iVar2 + 0x1628) * -0x53 + *(int *)(iVar2 + 0x162c) * 0x2a >> 6);
    *(int *)(iVar2 + 0x1630) = iVar8;
    *(int *)(iVar2 + 0x162c) = *(int *)(iVar2 + 0x1628);
    *(int *)(iVar2 + 0x1628) = iVar8;
    uVar7 = *(undefined4 *)(iVar2 + 0x1638);
    *(undefined4 *)(iVar2 + 0x1638) = *(undefined4 *)(iVar2 + 0x1634);
    *(undefined4 *)(iVar2 + 0x1634) = param_2;
    iVar6 = (int)(short)((short)param_2 - (short)uVar7) -
            (*(int *)(iVar2 + 0x163c) * -0x6d + *(int *)(iVar2 + 0x1640) * 0x33 >> 6);
    *(int *)(iVar2 + 0x1644) = iVar6;
    *(int *)(iVar2 + 0x1640) = *(int *)(iVar2 + 0x163c);
    *(int *)(iVar2 + 0x163c) = iVar6;
    uVar7 = *(undefined4 *)(iVar2 + 0x164c);
    *(undefined4 *)(iVar2 + 0x164c) = *(undefined4 *)(iVar2 + 0x1648);
    *(int *)(iVar2 + 0x1648) = iVar6;
    iVar4 = (int)(short)((short)iVar6 - (short)uVar7) -
            (*(int *)(iVar2 + 0x1650) * -0x53 + *(int *)(iVar2 + 0x1654) * 0x2a >> 6);
    *(int *)(iVar2 + 0x1658) = iVar4;
    *(int *)(iVar2 + 0x1654) = *(int *)(iVar2 + 0x1650);
    *(int *)(iVar2 + 0x1650) = iVar4;
    uVar7 = *(undefined4 *)(iVar2 + 0x1660);
    *(undefined4 *)(iVar2 + 0x1660) = *(undefined4 *)(iVar2 + 0x165c);
    *(undefined4 *)(iVar2 + 0x165c) = param_3;
    iVar6 = (int)(short)((short)param_3 - (short)uVar7) -
            (*(int *)(iVar2 + 0x1664) * -0x6d + *(int *)(iVar2 + 0x1668) * 0x33 >> 6);
    *(int *)(iVar2 + 0x166c) = iVar6;
    *(int *)(iVar2 + 0x1668) = *(int *)(iVar2 + 0x1664);
    *(int *)(iVar2 + 0x1664) = iVar6;
    uVar7 = *(undefined4 *)(iVar2 + 0x1674);
    *(undefined4 *)(iVar2 + 0x1674) = *(undefined4 *)(iVar2 + 0x1670);
    *(int *)(iVar2 + 0x1670) = iVar6;
    iVar6 = (int)(short)((short)iVar6 - (short)uVar7) -
            (*(int *)(iVar2 + 0x1678) * -0x53 + *(int *)(iVar2 + 0x167c) * 0x2a >> 6);
    *(int *)(iVar2 + 0x1680) = iVar6;
    *(int *)(iVar2 + 0x167c) = *(int *)(iVar2 + 0x1678);
    *(int *)(iVar2 + 0x1678) = iVar6;
    uVar7 = FUN_0c67ddd8((int)(short)iVar6 * (int)(short)iVar6 +
                         (int)(short)iVar8 * (int)(short)iVar8 +
                         (int)(short)iVar4 * (int)(short)iVar4);
    uVar9 = FUN_0c681464(uVar7);
    sVar3 = FUN_0c67e40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    for (uVar5 = 4; iVar2 = iRam201411b4, uVar5 != 0; uVar5 = uVar5 - 1 & 0xffff) {
      *(undefined2 *)(iRam201411b4 + (uVar5 + 0xaf8) * 2) =
           *(undefined2 *)(iRam201411b4 + (uVar5 + 0xaf7) * 2);
    }
    *(short *)(iRam201411b4 + 0x15f0) = sVar3;
    iVar6 = (int)*(short *)(iVar2 + 0x15f4);
    if ((((*(short *)(iVar2 + 0x15f8) < iVar6) && (*(short *)(iVar2 + 0x15f6) < iVar6)) &&
        (*(short *)(iVar2 + 0x15f2) < iVar6)) && (sVar3 < iVar6)) {
      *(int *)(iVar2 + 0x15fc) = iVar6;
    }
    else if (((*(short *)(iVar2 + 0x15f8) < iVar6) && (*(short *)(iVar2 + 0x15f6) < iVar6)) &&
            ((*(short *)(iVar2 + 0x15f2) < iVar6 && ((sVar3 < iVar6 && (iVar6 < 0x15)))))) {
      *(int *)(iVar2 + 0x15fc) = iVar6;
    }
    if (0x31 < *(int *)(iVar2 + 0x1604)) {
      iVar6 = *(int *)(iVar2 + 0x15fc);
      if (iVar6 < 0x1f5) {
        *(short *)(iVar2 + 0x1600) = (short)(iVar6 + *(short *)(iVar2 + 0x1600) * 7 >> 3);
      }
      else {
        *(short *)(iVar2 + 0x1600) = (short)(iVar6 + *(short *)(iVar2 + 0x1600) * 0x1f >> 5);
      }
    }
    iVar6 = (int)*(short *)(iVar2 + 0x1600);
    if (iVar6 < (int)(uint)uRam200e0f34) {
      *(undefined1 *)(iVar2 + 0x1608) = 0;
    }
    else if (iVar6 < 500) {
      *(undefined1 *)(iVar2 + 0x1608) = 1;
    }
    else if ((iVar6 - 500U & 0xffff) < 500) {
      *(undefined1 *)(iVar2 + 0x1608) = 2;
    }
    else if (999 < iVar6) {
      *(undefined1 *)(iVar2 + 0x1608) = 3;
    }
    uVar1 = *(undefined1 *)(iVar2 + 0x1608);
  }
  return uVar1;
}


