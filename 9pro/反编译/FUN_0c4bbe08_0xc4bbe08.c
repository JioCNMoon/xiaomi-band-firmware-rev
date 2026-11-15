//  @ 0xc4bbe08  (thumb)

undefined1 FUN_0c4bbe08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  iVar2 = iRam200f0ad8;
  iVar6 = *(int *)(iRam200f0ad8 + 0x15f4) + 1;
  *(int *)(iRam200f0ad8 + 0x15f4) = iVar6;
  if (iVar6 == 100000) {
    *(undefined4 *)(iVar2 + 0x15f4) = 0;
  }
  if (*(int *)(iVar2 + 0x15f4) == 1) {
    *(undefined4 *)(iVar2 + 0x15fc) = param_1;
    *(undefined4 *)(iVar2 + 0x1600) = param_1;
    *(undefined4 *)(iVar2 + 0x1624) = param_2;
    *(undefined4 *)(iVar2 + 0x1628) = param_2;
    *(undefined4 *)(iVar2 + 0x164c) = param_3;
    *(undefined4 *)(iVar2 + 0x1650) = param_3;
    uVar1 = *(undefined1 *)(iVar2 + 0x15f8);
  }
  else {
    uVar7 = *(undefined4 *)(iVar2 + 0x1600);
    *(undefined4 *)(iVar2 + 0x1600) = *(undefined4 *)(iVar2 + 0x15fc);
    *(undefined4 *)(iVar2 + 0x15fc) = param_1;
    iVar6 = (int)(short)((short)param_1 - (short)uVar7) -
            (*(int *)(iVar2 + 0x1604) * -0x6d + *(int *)(iVar2 + 0x1608) * 0x33 >> 6);
    *(int *)(iVar2 + 0x160c) = iVar6;
    *(int *)(iVar2 + 0x1608) = *(int *)(iVar2 + 0x1604);
    *(int *)(iVar2 + 0x1604) = iVar6;
    uVar7 = *(undefined4 *)(iVar2 + 0x1614);
    *(undefined4 *)(iVar2 + 0x1614) = *(undefined4 *)(iVar2 + 0x1610);
    *(int *)(iVar2 + 0x1610) = iVar6;
    iVar8 = (int)(short)((short)iVar6 - (short)uVar7) -
            (*(int *)(iVar2 + 0x1618) * -0x53 + *(int *)(iVar2 + 0x161c) * 0x2a >> 6);
    *(int *)(iVar2 + 0x1620) = iVar8;
    *(int *)(iVar2 + 0x161c) = *(int *)(iVar2 + 0x1618);
    *(int *)(iVar2 + 0x1618) = iVar8;
    uVar7 = *(undefined4 *)(iVar2 + 0x1628);
    *(undefined4 *)(iVar2 + 0x1628) = *(undefined4 *)(iVar2 + 0x1624);
    *(undefined4 *)(iVar2 + 0x1624) = param_2;
    iVar6 = (int)(short)((short)param_2 - (short)uVar7) -
            (*(int *)(iVar2 + 0x162c) * -0x6d + *(int *)(iVar2 + 0x1630) * 0x33 >> 6);
    *(int *)(iVar2 + 0x1634) = iVar6;
    *(int *)(iVar2 + 0x1630) = *(int *)(iVar2 + 0x162c);
    *(int *)(iVar2 + 0x162c) = iVar6;
    uVar7 = *(undefined4 *)(iVar2 + 0x163c);
    *(undefined4 *)(iVar2 + 0x163c) = *(undefined4 *)(iVar2 + 0x1638);
    *(int *)(iVar2 + 0x1638) = iVar6;
    iVar9 = *(int *)(iVar2 + 0x1640);
    iVar4 = (int)(short)((short)iVar6 - (short)uVar7) -
            (iVar9 * -0x53 + *(int *)(iVar2 + 0x1644) * 0x2a >> 6);
    *(int *)(iVar2 + 0x1648) = iVar4;
    *(int *)(iVar2 + 0x1644) = iVar9;
    *(int *)(iVar2 + 0x1640) = iVar4;
    uVar7 = *(undefined4 *)(iVar2 + 0x1650);
    *(undefined4 *)(iVar2 + 0x1650) = *(undefined4 *)(iVar2 + 0x164c);
    *(undefined4 *)(iVar2 + 0x164c) = param_3;
    iVar6 = (int)(short)((short)param_3 - (short)uVar7) -
            (*(int *)(iVar2 + 0x1654) * -0x6d + *(int *)(iVar2 + 0x1658) * 0x33 >> 6);
    *(int *)(iVar2 + 0x165c) = iVar6;
    *(int *)(iVar2 + 0x1658) = *(int *)(iVar2 + 0x1654);
    *(int *)(iVar2 + 0x1654) = iVar6;
    uVar7 = *(undefined4 *)(iVar2 + 0x1664);
    *(int *)(iVar2 + 0x1664) = *(int *)(iVar2 + 0x1660);
    *(int *)(iVar2 + 0x1660) = iVar6;
    iVar6 = (int)(short)((short)iVar6 - (short)uVar7) -
            (*(int *)(iVar2 + 0x1668) * -0x53 + *(int *)(iVar2 + 0x166c) * 0x2a >> 6);
    *(int *)(iVar2 + 0x1670) = iVar6;
    *(int *)(iVar2 + 0x166c) = *(int *)(iVar2 + 0x1668);
    *(int *)(iVar2 + 0x1668) = iVar6;
    uVar7 = func_0x0c486004((int)(short)iVar6 * (int)(short)iVar6 +
                            (int)(short)iVar8 * (int)(short)iVar8 +
                            (int)(short)iVar4 * (int)(short)iVar4);
    uVar10 = func_0x0c489214(uVar7);
    sVar3 = func_0x0c486638((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    for (uVar5 = 4; iVar2 = iRam200f0ad8, uVar5 != 0; uVar5 = uVar5 - 1 & 0xffff) {
      *(undefined2 *)(iRam200f0ad8 + (uVar5 + 0xaf0) * 2) =
           *(undefined2 *)(iRam200f0ad8 + (uVar5 + 0xaef) * 2);
    }
    *(short *)(iRam200f0ad8 + 0x15e0) = sVar3;
    iVar6 = (int)*(short *)(iVar2 + 0x15e4);
    if ((((*(short *)(iVar2 + 0x15e8) < iVar6) && (*(short *)(iVar2 + 0x15e6) < iVar6)) &&
        (*(short *)(iVar2 + 0x15e2) < iVar6)) && (sVar3 < iVar6)) {
      *(int *)(iVar2 + 0x15ec) = iVar6;
    }
    else if (((*(short *)(iVar2 + 0x15e8) < iVar6) && (*(short *)(iVar2 + 0x15e6) < iVar6)) &&
            ((*(short *)(iVar2 + 0x15e2) < iVar6 && ((sVar3 < iVar6 && (iVar6 < 0x15)))))) {
      *(int *)(iVar2 + 0x15ec) = iVar6;
    }
    if (0x31 < *(int *)(iVar2 + 0x15f4)) {
      iVar6 = *(int *)(iVar2 + 0x15ec);
      if (iVar6 < 0x1f5) {
        *(short *)(iVar2 + 0x15f0) = (short)(iVar6 + *(short *)(iVar2 + 0x15f0) * 7 >> 3);
      }
      else {
        *(short *)(iVar2 + 0x15f0) = (short)(iVar6 + *(short *)(iVar2 + 0x15f0) * 0x1f >> 5);
      }
    }
    iVar6 = (int)*(short *)(iVar2 + 0x15f0);
    if (iVar6 < (int)(uint)uRam200aedac) {
      *(undefined1 *)(iVar2 + 0x15f8) = 0;
    }
    else if (iVar6 < 500) {
      *(undefined1 *)(iVar2 + 0x15f8) = 1;
    }
    else if ((iVar6 - 500U & 0xffff) < 500) {
      *(undefined1 *)(iVar2 + 0x15f8) = 2;
    }
    else if (999 < iVar6) {
      *(undefined1 *)(iVar2 + 0x15f8) = 3;
    }
    uVar1 = *(undefined1 *)(iVar2 + 0x15f8);
  }
  return uVar1;
}


