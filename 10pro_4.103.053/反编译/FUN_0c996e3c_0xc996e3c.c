// FUN_0c996e3c @ 0xc996e3c  (thumb)

undefined4 FUN_0c996e3c(int param_1,uint param_2,uint param_3,undefined2 *param_4,ushort *param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined1 auStack_2c [8];
  
  bVar10 = param_3 >> 0x18 == 0;
  if (bVar10) {
    uVar5 = 2;
    uVar6 = 1;
    uVar9 = 3;
  }
  else {
    uVar5 = 3;
    auStack_2c[0] = (undefined1)(param_3 >> 0x18);
    uVar9 = 4;
    uVar6 = 2;
  }
  uVar8 = (uint)!bVar10;
  uVar2 = uVar5;
  uVar7 = uVar6;
  if ((param_3 & 0xff0000) != 0) {
    auStack_2c[uVar8] = (char)(param_3 >> 0x10);
    uVar2 = uVar9;
    uVar7 = uVar5;
    uVar8 = uVar6;
  }
  uVar9 = uVar7;
  if ((param_3 & 0xff00) != 0) {
    auStack_2c[uVar8] = (char)(param_3 >> 8);
    uVar9 = uVar2;
    uVar8 = uVar7;
  }
  if ((param_3 & 0xff) != 0) {
    auStack_2c[uVar8] = (char)param_3;
    uVar8 = uVar9;
  }
  uVar9 = 0;
  if (param_2 == 0) {
    return 3;
  }
  do {
    bVar1 = *(byte *)(param_1 + uVar9);
    if ((bVar1 & 0x1f) == 0x1f) {
      if (0x7e < *(byte *)(param_1 + uVar9 + 1)) {
        uVar6 = 3;
        goto LAB_0c996ec6;
      }
      uVar5 = 2;
      uVar6 = 2;
      if (uVar8 == 2) goto LAB_0c996f3a;
LAB_0c996eca:
      bVar10 = false;
      uVar6 = uVar5;
    }
    else {
      uVar6 = 1;
LAB_0c996ec6:
      uVar5 = uVar6;
      if (uVar6 != uVar8) goto LAB_0c996eca;
LAB_0c996f3a:
      iVar3 = FUN_0ca4ed90(auStack_2c);
      bVar10 = iVar3 == 0;
    }
    uVar9 = uVar9 + uVar6 & 0xffff;
    uVar6 = (uint)*(byte *)(param_1 + uVar9);
    if (uVar6 < 0x7f) {
      uVar5 = uVar9 + 1;
LAB_0c996ede:
      uVar4 = (ushort)uVar6;
    }
    else {
      if (uVar6 == 0x81) {
        uVar5 = uVar9 + 2;
        uVar6 = (uint)*(byte *)(param_1 + uVar9 + 1);
        goto LAB_0c996ede;
      }
      if (uVar6 != 0x82) {
        return 3;
      }
      uVar5 = uVar9 + 3;
      uVar4 = CONCAT11(*(undefined1 *)(param_1 + uVar9 + 1),*(undefined1 *)(param_1 + uVar9 + 2));
      uVar6 = (uint)uVar4;
    }
    uVar9 = uVar5 & 0xffff;
    if (bVar10) {
      *param_4 = (short)uVar5;
      *param_5 = uVar4;
      return 0;
    }
    if ((bVar1 & 0x20) == 0) {
      uVar9 = uVar6 + uVar9 & 0xffff;
      if (param_2 <= uVar9) {
        return 3;
      }
    }
    else if (param_2 <= uVar9) {
      return 3;
    }
  } while( true );
}


