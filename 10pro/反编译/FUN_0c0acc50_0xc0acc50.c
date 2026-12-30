// FUN_0c0acc50 @ 0xc0acc50  (thumb)

int FUN_0c0acc50(undefined4 param_1)

{
  int iVar1;
  ushort uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 auStack_2c [2];
  
  iVar4 = (*pcRam2cce5c68)();
  pcVar3 = pcRam2cce5c78;
  auStack_2c[0] = 0;
  if (iVar4 == 0) {
    return 1;
  }
  iVar9 = 0;
  iVar10 = 0;
  do {
    uVar5 = (*pcVar3)(param_1,auStack_2c);
    uVar8 = 0;
    uVar11 = uVar5 & 0xffff;
    uVar7 = 0xfe81;
    uVar6 = 0;
    while( true ) {
      iVar1 = uVar6 * 10;
      if ((((uVar8 + 0x622 == uVar11) || (uVar11 == uVar7)) ||
          ((int)*(char *)(iVar1 + 0x2cce5ca0) + uVar7 == uVar11)) ||
         (((int)*(char *)(iVar1 + 0x2cce5ca1) + uVar7 == uVar11 ||
          (uVar7 + (int)*(char *)(iVar1 + 0x2cce5ca2) == uVar11)))) break;
      uVar6 = uVar6 + 1 & 0xff;
      uVar7 = (uint)*(ushort *)(uVar6 * 10 + 0x2cce5c9e);
      if (uVar7 == 0) {
        if (uVar5 < 0x80) goto LAB_0c0acd0c;
        if (uVar5 < 0x800) goto LAB_0c0acd28;
        if (uVar5 < 0x10000) goto LAB_0c0accf4;
        iVar9 = iVar9 + 4;
        goto LAB_0c0accf8;
      }
      uVar8 = (uint)*(byte *)(uVar6 * 10 + 0x2cce5c9c);
    }
    uVar2 = *(ushort *)(uVar6 * 10 + 0x2cce5c9e);
    if (uVar2 < 0x80) {
LAB_0c0acd0c:
      iVar9 = iVar9 + 1;
    }
    else if (uVar2 < 0x800) {
LAB_0c0acd28:
      iVar9 = iVar9 + 2;
    }
    else {
LAB_0c0accf4:
      iVar9 = iVar9 + 3;
    }
LAB_0c0accf8:
    iVar10 = iVar10 + 1;
    if (iVar4 == iVar10) {
      return iVar9 + 1;
    }
  } while( true );
}


