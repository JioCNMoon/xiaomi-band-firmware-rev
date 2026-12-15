// FUN_0c9a15f0 @ 0xc9a15f0  (thumb)

void FUN_0c9a15f0(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uStack_88;
  undefined4 auStack_84 [2];
  undefined2 uStack_7c;
  undefined1 auStack_78 [84];
  
  func_0x0cbbb510(auStack_78,0,0x50);
  puVar4 = (undefined4 *)FUN_0c99c990(0x50);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x2011eb28;
    auStack_78[0] = 3;
    do {
      puVar4 = puVar4 + 1;
      if ((code *)*puVar4 != (code *)0x0) {
        (*(code *)*puVar4)(0x11,auStack_78);
      }
    } while (puVar4 != (undefined4 *)0x2011eb34);
    return;
  }
  iRam2011ea00 = FUN_0c99c990(0x5a);
  iRam2011e9fc = FUN_0c99c990(0x2d);
  if ((iRam2011ea00 == 0) || (iRam2011e9fc == 0)) {
    puVar4 = (undefined4 *)0x2011eb28;
    auStack_78[0] = 3;
    do {
      puVar4 = puVar4 + 1;
      if ((code *)*puVar4 != (code *)0x0) {
        (*(code *)*puVar4)(0x11,auStack_78);
      }
    } while (puVar4 != (undefined4 *)0x2011eb34);
    return;
  }
  iRam2011e9f8 = iRam2011ea00;
  uVar5 = (uint)bRam2011eb47;
  uRam2011e9f1 = 0;
  iVar7 = (uVar5 - 1) * 0x3c + 0x2011ea04;
  uRam2011e9f0 = 0;
  if (uVar5 == 0) {
    uVar10 = 0xff;
    iVar7 = 0;
  }
  else {
    uVar10 = 0xff;
    iVar6 = iVar7 + uVar5 * -0x3c;
    do {
      if ((*(char *)(iVar7 + 0x19) == '\0') && (uVar10 == 0xff)) {
        uVar10 = (uint)*(byte *)(iVar7 + 0x18);
      }
      iVar7 = iVar7 + -0x3c;
    } while (iVar7 != iVar6);
    iVar7 = uVar10 - 0xff;
    if (iVar7 != 0) {
      iVar7 = 1;
    }
  }
  iRam2011e9f4 = iRam2011e9fc;
  FUN_0c9a1328();
  uStack_88 = FUN_0c9a9084();
  *(undefined1 *)puVar4 = 0;
  auStack_84[0] = 0;
  iVar6 = FUN_0c9a6918();
  if (iVar6 != 0) {
    *(undefined1 *)(puVar4 + 1) = 0x21;
    uVar3 = uRam2ce12258;
    uVar2 = uRam2ce12254;
    auStack_84[0] = 0xb;
    uStack_7c = (undefined2)uRam2ce12258;
    *puVar4 = 0x10090201;
    *(undefined4 *)((int)puVar4 + 5) = uVar2;
    *(char *)((int)puVar4 + 0xb) = (char)((uint)uVar3 >> 0x10);
    *(undefined2 *)((int)puVar4 + 9) = uStack_7c;
  }
  iVar7 = FUN_0c9a0b68(0x2011eab8,&uStack_88,iVar7,puVar4,auStack_84);
  if (iVar7 == 0) {
    uVar5 = (uint)bRam2011eb47;
    if ((uVar5 != 0) && (uVar10 != 0xff)) {
      iVar8 = 0x2011ea04;
      iVar6 = 0;
      do {
        while (*(char *)(iVar8 + 0x19) == '\0') {
          bVar1 = *(byte *)(iVar8 + 0x18);
          iVar7 = bVar1 - uVar10;
          if (iVar7 != 0) {
            iVar7 = 1;
          }
          iVar7 = FUN_0c9a0b68(iVar8,&uStack_88,iVar7,puVar4,auStack_84);
          iVar6 = iVar6 + 1;
          iVar8 = iVar8 + 0x3c;
          if (iVar7 != 0) goto LAB_0c9a175e;
          uVar5 = (uint)bRam2011eb47;
          if (((int)uVar5 <= iVar6) || (bVar1 == uVar10)) goto LAB_0c9a171e;
        }
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 0x3c;
      } while (iVar6 < (int)uVar5);
    }
LAB_0c9a171e:
    auStack_78[0] = 0;
    bRam2011eb4b = bRam2011eb4b & 0xfa;
  }
  else {
LAB_0c9a175e:
    puVar9 = (undefined4 *)0x2011eb28;
    bRam2011eb4b = bRam2011eb4b & 0xfa;
    auStack_78[0] = (undefined1)iVar7;
    do {
      puVar9 = puVar9 + 1;
      if ((code *)*puVar9 != (code *)0x0) {
        (*(code *)*puVar9)(0x10,auStack_78);
      }
    } while (puVar9 != (undefined4 *)0x2011eb34);
  }
  FUN_0c99cc54(puVar4);
  FUN_0c99cc54(iRam2011ea00);
  FUN_0c99cc54(iRam2011e9fc);
  uRam2011e9f1 = 0;
  uRam2011e9f0 = 0;
  iRam2011e9f8 = 0;
  iRam2011e9f4 = 0;
  return;
}


