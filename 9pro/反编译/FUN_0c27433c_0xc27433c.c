//  @ 0xc27433c  (thumb)

void FUN_0c27433c(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  
  if (param_1 != 0) {
    puVar11 = *(undefined4 **)(param_1 + 0x18);
    func_0x0c066740(0x200cdc30,0x48);
    uRam200cdc30 = (undefined1)(int)(float)puVar11[2];
    uRam200cdc34 = puVar11[3];
    uRam200cdc38 = *(undefined1 *)(puVar11 + 4);
    uRam200cdc3c = puVar11[9];
    uRam200cdc40 = *(undefined2 *)((int)puVar11 + 0x12);
    uRam200cdc42 = *(undefined1 *)((int)puVar11 + 0x22);
    uRam200cdc48 = *puVar11;
    uRam200cdc4c = puVar11[1];
    uRam200cdc54 = *(undefined2 *)(puVar11 + 0xb);
    iRam200cdc50 = puVar11[10];
    uRam200cdc56 = (ushort)((*(ushort *)(puVar11 + 0xf) & 0xff) << 8) |
                   *(ushort *)(puVar11 + 0xf) >> 8;
    uRam200cdc58 = puVar11[0xc];
    uRam200cdc5c = *(undefined1 *)((int)puVar11 + 0x3e);
    uRam200cdc60 = (uint)*(ushort *)(puVar11 + 0xd);
    uRam200cdc64 = (uint)*(ushort *)((int)puVar11 + 0x36);
    uRam200cdc68 = (uint)*(ushort *)(puVar11 + 0xe);
    uRam200cdc6c = (uint)*(ushort *)((int)puVar11 + 0x3a);
    func_0x0c06b0e8(6,0x2c6ba570,0x2c6b35ce,0x2c6bc51b,iRam200cdc50);
    lVar12 = func_0x0c06b470(0);
    uVar17 = uRam200cdc4c;
    uVar3 = uRam200cdc48;
    lVar13 = func_0x0c486a24(uRam200cdc48,uRam200cdc4c,1000000,0);
    uVar14 = func_0x0c486a24((int)(lVar12 - lVar13),(int)((ulonglong)(lVar12 - lVar13) >> 0x20),
                             0xe10,0);
    uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
    uVar2 = (uint)uVar14;
    func_0x0c06b0e8(6,0x2c6ba58f,0x2c6b35ce,0x2c6bc51b,uVar3,uVar17,lVar12,uVar14);
    uVar1 = iRam200cdc50 / 0xe10;
    if ((uint)((int)uVar1 >> 0x1f) < uVar4 || uVar4 - ((int)uVar1 >> 0x1f) < (uint)(uVar1 <= uVar2))
    {
      uVar2 = 0;
    }
    else {
      uVar2 = uVar1 - uVar2 & 0xffff;
    }
    if (0x5f < uVar2) {
      uVar2 = 0x60;
    }
    uRam200cdb40 = (ushort)uVar2;
    func_0x0c06b0e8(6,0x2c6ba5de,0x2c6b35ce,0x2c6bc51b,uVar2,uVar17,lVar12,uVar14);
    uVar2 = (uint)*(byte *)((int)puVar11 + 0x3e);
    uVar3 = puVar11[0xc];
    uVar4 = (uint)*(byte *)(puVar11 + 0xf);
    uVar1 = (uint)*(byte *)((int)puVar11 + 0x3d);
    uVar5 = (uint)*(byte *)((int)puVar11 + 0x2d);
    uVar6 = (uint)*(byte *)(puVar11 + 0xb);
    uVar7 = (uint)uRam200cdb40;
    uVar8 = (uint)*(byte *)((int)puVar11 + 0x22);
    uVar9 = (uint)*(ushort *)((int)puVar11 + 0x12);
    uVar10 = (uint)*(byte *)(puVar11 + 4);
    uVar14 = func_0x0c486028(puVar11[9]);
    uVar15 = func_0x0c486028(puVar11[3]);
    uVar16 = func_0x0c486028(puVar11[2]);
    func_0x0c06b0e8(6,0x2c6ba5f0,0x2c6b35ce,0x2c6bc672,uVar16,uVar15,uVar14,uVar10,uVar9,uVar8,uVar7
                    ,uVar6,uVar5,uVar1,uVar4,uVar3,uVar2);
    func_0x0c1f1f64();
    if (cRam200ba457 == '\x01') {
      cRam200cdc70 = cRam200ba457;
    }
    func_0x0c3b466c(0x1d0002,0,1);
  }
  return;
}


