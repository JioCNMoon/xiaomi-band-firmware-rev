// FUN_0c6651a4 @ 0xc6651a4  (thumb)

void FUN_0c6651a4(void)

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
  
  func_0x0c4c8980(auStack_78,0,0x50);
  puVar4 = (undefined4 *)FUN_0c660614(0x50);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x20127fbc;
    auStack_78[0] = 3;
    do {
      puVar4 = puVar4 + 1;
      if ((code *)*puVar4 != (code *)0x0) {
        (*(code *)*puVar4)(0x11,auStack_78);
      }
    } while (puVar4 != (undefined4 *)0x20127fc8);
    return;
  }
  iRam20127e94 = FUN_0c660614(0x5a);
  iRam20127e90 = FUN_0c660614(0x2d);
  if ((iRam20127e94 == 0) || (iRam20127e90 == 0)) {
    puVar4 = (undefined4 *)0x20127fbc;
    auStack_78[0] = 3;
    do {
      puVar4 = puVar4 + 1;
      if ((code *)*puVar4 != (code *)0x0) {
        (*(code *)*puVar4)(0x11,auStack_78);
      }
    } while (puVar4 != (undefined4 *)0x20127fc8);
    return;
  }
  iRam20127e8c = iRam20127e94;
  uVar5 = (uint)bRam20127fdb;
  uRam20127e85 = 0;
  iVar7 = (uVar5 - 1) * 0x3c + 0x20127e98;
  uRam20127e84 = 0;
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
  iRam20127e88 = iRam20127e90;
  FUN_0c664edc();
  uStack_88 = FUN_0c66c978();
  *(undefined1 *)puVar4 = 0;
  auStack_84[0] = 0;
  iVar6 = FUN_0c66a2e8();
  if (iVar6 != 0) {
    *(undefined1 *)(puVar4 + 1) = 0x21;
    uVar3 = uRam2cd5013c;
    uVar2 = uRam2cd50138;
    auStack_84[0] = 0xb;
    uStack_7c = (undefined2)uRam2cd5013c;
    *puVar4 = 0x10090201;
    *(undefined4 *)((int)puVar4 + 5) = uVar2;
    *(char *)((int)puVar4 + 0xb) = (char)((uint)uVar3 >> 0x10);
    *(undefined2 *)((int)puVar4 + 9) = uStack_7c;
  }
  iVar7 = FUN_0c664710(0x20127f4c,&uStack_88,iVar7,puVar4,auStack_84);
  if (iVar7 == 0) {
    uVar5 = (uint)bRam20127fdb;
    if ((uVar5 != 0) && (uVar10 != 0xff)) {
      iVar8 = 0x20127e98;
      iVar6 = 0;
      do {
        while (*(char *)(iVar8 + 0x19) == '\0') {
          bVar1 = *(byte *)(iVar8 + 0x18);
          iVar7 = bVar1 - uVar10;
          if (iVar7 != 0) {
            iVar7 = 1;
          }
          iVar7 = FUN_0c664710(iVar8,&uStack_88,iVar7,puVar4,auStack_84);
          iVar6 = iVar6 + 1;
          iVar8 = iVar8 + 0x3c;
          if (iVar7 != 0) goto LAB_0c665312;
          uVar5 = (uint)bRam20127fdb;
          if (((int)uVar5 <= iVar6) || (bVar1 == uVar10)) goto LAB_0c6652d2;
        }
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 0x3c;
      } while (iVar6 < (int)uVar5);
    }
LAB_0c6652d2:
    auStack_78[0] = 0;
    bRam20127fdf = bRam20127fdf & 0xfa;
  }
  else {
LAB_0c665312:
    puVar9 = (undefined4 *)0x20127fbc;
    bRam20127fdf = bRam20127fdf & 0xfa;
    auStack_78[0] = (undefined1)iVar7;
    do {
      puVar9 = puVar9 + 1;
      if ((code *)*puVar9 != (code *)0x0) {
        (*(code *)*puVar9)(0x10,auStack_78);
      }
    } while (puVar9 != (undefined4 *)0x20127fc8);
  }
  FUN_0c6608d8(puVar4);
  FUN_0c6608d8(iRam20127e94);
  FUN_0c6608d8(iRam20127e90);
  uRam20127e85 = 0;
  uRam20127e84 = 0;
  iRam20127e8c = 0;
  iRam20127e88 = 0;
  return;
}


