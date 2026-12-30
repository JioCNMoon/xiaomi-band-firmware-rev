// FUN_0c6e3fa0 @ 0xc6e3fa0  (thumb)

undefined2 * FUN_0c6e3fa0(uint param_1)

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
  
  iVar7 = (int)cRam2cd5489a;
  uVar5 = param_1 & 0xff;
  uVar1 = FUN_0c6e5188();
  FUN_0c36f218(2,0x2cc63dbc,0x2cc2051c,iVar7,0x2cc63dbc,uVar1);
  uVar3 = (param_1 << 0x10) >> 0x18;
  uVar13 = uVar5;
  FUN_0c36f218(2,0x2cc63dbc,0x2cc2052c,iVar7,0x2cc63dbc,uVar5,uVar3);
  puVar2 = (undefined2 *)FUN_0c36f054(0x128);
  if (puVar2 != (undefined2 *)0x0) {
    bthci_send(puVar2,0,0x128);
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 6) = 0;
    *puVar2 = (short)param_1;
    if (uVar5 == 1) {
      FUN_0c6e3dac(puVar2 + 0x46);
      puVar4 = (undefined4 *)0x2cd85a20;
      puVar6 = (undefined4 *)0x2cd85a2c;
    }
    else if (uVar5 == 2) {
      FUN_0c6e3e50(puVar2 + 0x20);
      puVar4 = (undefined4 *)0x2cd85a08;
      puVar6 = (undefined4 *)0x2cd85a14;
    }
    else {
      FUN_0c6e3ef8(puVar2 + 0x6c);
      puVar4 = (undefined4 *)0x2cd859f0;
      puVar6 = (undefined4 *)0x2cd859fc;
    }
    uVar1 = FUN_0c694b3c(3,puVar6,puVar4);
    *(undefined4 *)(puVar2 + 8) = uVar1;
    uVar1 = FUN_0c694b3c(3,puVar6,puVar4);
    *(undefined4 *)(puVar2 + 10) = uVar1;
    uVar1 = FUN_0c694b3c(3,puVar6,puVar4);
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
    FUN_0c67ddfc(puVar6[2]);
    uVar8 = FUN_0c67ddfc(puVar6[1]);
    uVar9 = FUN_0c67ddfc(*puVar6);
    uVar10 = FUN_0c67ddfc(puVar4[2]);
    uVar11 = FUN_0c67ddfc(puVar4[1]);
    uVar12 = FUN_0c67ddfc(*puVar4);
    FUN_0c36f218(2,0x2cc63dbc,0x2cc20550,iVar7,0x2cc63dbc,uVar13,uVar12,uVar11,uVar10,uVar9,uVar8);
    return puVar2;
  }
  FUN_0c36f218(4,0x2cc63dbc,0x2cc20540,(int)cRam2cd5489c,0x2cc63dbc,uVar13,uVar3);
  return (undefined2 *)0x0;
}


