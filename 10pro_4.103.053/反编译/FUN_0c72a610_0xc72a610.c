// FUN_0c72a610 @ 0xc72a610  (thumb)

void FUN_0c72a610(void)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  undefined1 uStack_17c;
  ushort uStack_17a;
  int iStack_178;
  
  puVar2 = puRam2010c8b4;
  if ((puRam2010c8b4 != (undefined4 *)0x0) &&
     (iVar3 = (**(code **)(puRam2010c8b4[0x21] + 0x48))(), iVar3 == 0)) {
    FUN_0c8edbd8(uRam2010c8b8,uRam2010c8bc);
    uRam2010c8b8 = 0;
    uRam2010c8bc = 0;
    (**(code **)(puVar2[0x21] + 0x14))(puVar2[0x21],0x2cc824c4);
    *(undefined1 *)(puVar2 + 9) = 4;
    *(undefined1 *)(puVar2 + 0xb) = 3;
    uVar6 = *puVar2;
    uVar4 = FUN_0ca41974(0x2cc824d8);
    func_0x0c595c20(uVar6,uVar4);
    uVar6 = puVar2[1];
    uVar4 = FUN_0ca41974(0x2cc81f54);
    func_0x0c595c20(uVar6,uVar4);
    uVar6 = puVar2[3];
    uVar4 = FUN_0ca41974(0x2cc824f0);
    func_0x0c595c20(uVar6,uVar4);
    func_0x0c596cf0(puVar2[2],1);
    func_0x0c596cf0(puVar2[4],1);
    func_0x0c5964b8(puVar2[5],1);
    if ((puVar2 == (undefined4 *)0x0) || (sVar1 = *(short *)((int)puVar2 + 0x2e), sVar1 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc823d0,0x2cc805e4,0x2cdd8090);
    }
    else {
      func_0x0c596e18(auStack_188,0,0x160);
      uStack_180 = 0x16;
      auStack_188[0] = 0xf140d;
      FUN_0ca4ef40(6,0,0x2cc82414,0x2cc805e4,0x2cdd8090,*(undefined1 *)(puVar2 + 0xb),sVar1);
      uStack_17c = *(undefined1 *)(puVar2 + 0xb);
      uStack_17a = *(ushort *)((int)puVar2 + 0x2e);
      iStack_178 = puVar2[0xc];
      FUN_0c8ee6ac(auStack_188,0);
      if (uStack_17a != 0) {
        iVar3 = 0;
        do {
          iVar7 = iStack_178 + iVar3 * 0x10;
          uVar5 = (uint)*(byte *)(iStack_178 + iVar3 * 0x10);
          FUN_0ca9d35c(*(undefined4 *)(iVar7 + 8));
          FUN_0ca9d35c(*(undefined4 *)(iVar7 + 4));
          FUN_0ca4ef40(6,0,0x2cc82484,0x2cc805e4,0x2cdd8090,uVar5,
                       *(undefined4 *)(uVar5 * 0xc + 0x2cdd80bc));
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)uStack_17a);
        return;
      }
    }
    return;
  }
  return;
}


