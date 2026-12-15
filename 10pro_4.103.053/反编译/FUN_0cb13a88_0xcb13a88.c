// FUN_0cb13a88 @ 0xcb13a88  (thumb)

undefined2 * FUN_0cb13a88(uint param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  
  iVar7 = (int)cRam2ce47c6a;
  uVar5 = param_1 & 0xff;
  uVar1 = FUN_0cb14c70();
  FUN_0c561638(2,0x2cd55aac,0x2cd11ba0,iVar7,0x2cd55aac,uVar1);
  uVar3 = (param_1 << 0x10) >> 0x18;
  uVar13 = uVar5;
  FUN_0c561638(2,0x2cd55aac,0x2cd11bb0,iVar7,0x2cd55aac,uVar5,uVar3);
  puVar2 = (undefined2 *)FindHandle(0x128);
  if (puVar2 != (undefined2 *)0x0) {
    FUN_0c561498(puVar2,0,0x128);
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 6) = 0;
    *puVar2 = (short)param_1;
    if (uVar5 == 1) {
      FUN_0cb13894(puVar2 + 0x46);
      puVar4 = (undefined4 *)0x2ce92630;
      puVar6 = (undefined4 *)0x2ce9263c;
    }
    else if (uVar5 == 2) {
      FUN_0cb13938(puVar2 + 0x20);
      puVar4 = (undefined4 *)0x2ce92618;
      puVar6 = (undefined4 *)0x2ce92624;
    }
    else {
      FUN_0cb139e0(puVar2 + 0x6c);
      puVar4 = (undefined4 *)0x2ce92600;
      puVar6 = (undefined4 *)0x2ce9260c;
    }
    uVar1 = FUN_0cacc058(3,puVar6,puVar4);
    *(undefined4 *)(puVar2 + 8) = uVar1;
    uVar1 = FUN_0cacc058(3,puVar6,puVar4);
    *(undefined4 *)(puVar2 + 10) = uVar1;
    uVar1 = FUN_0cacc058(3,puVar6,puVar4);
    *(undefined4 *)(puVar2 + 0x18) = 0;
    *(undefined4 *)(puVar2 + 0x1a) = 0;
    *(undefined4 *)(puVar2 + 0x1c) = 0;
    *(undefined4 *)(puVar2 + 0x1e) = 0;
    *(undefined4 *)(puVar2 + 0x16) = 0;
    *(undefined4 *)(puVar2 + 0xe) = 0;
    *(undefined4 *)(puVar2 + 0x14) = 0;
    *(undefined4 *)(puVar2 + 0x10) = 0;
    *(undefined1 *)(puVar2 + 0x12) = 0;
    *(undefined4 *)(puVar2 + 0xc) = uVar1;
    FUN_0ca9d35c(puVar6[2]);
    uVar8 = FUN_0ca9d35c(puVar6[1]);
    uVar9 = FUN_0ca9d35c(*puVar6);
    uVar10 = FUN_0ca9d35c(puVar4[2]);
    uVar11 = FUN_0ca9d35c(puVar4[1]);
    uVar12 = FUN_0ca9d35c(*puVar4);
    FUN_0c561638(2,0x2cd55aac,0x2cd11bd4,iVar7,0x2cd55aac,uVar13,uVar12,uVar11,uVar10,uVar9,uVar8);
    return puVar2;
  }
  FUN_0c561638(4,0x2cd55aac,0x2cd11bc4,(int)cRam2ce47c6c,0x2cd55aac,uVar13,uVar3);
  return (undefined2 *)0x0;
}


