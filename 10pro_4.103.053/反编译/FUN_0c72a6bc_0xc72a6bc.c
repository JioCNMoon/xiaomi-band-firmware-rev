// FUN_0c72a6bc @ 0xc72a6bc  (thumb)

void FUN_0c72a6bc(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  undefined1 uStack_17c;
  ushort uStack_17a;
  int iStack_178;
  
  FUN_0c8edbd8(uRam2010c8c0,uRam2010c8c4);
  puVar2 = puRam2010c8b4;
  uRam2010c8c0 = 0;
  uRam2010c8c4 = 0;
  if (puRam2010c8b4 == (undefined4 *)0x0) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc82508,0x2cc805e4);
  (**(code **)(puVar2[0x21] + 0x14))(puVar2[0x21],0x2cc82538);
  *(undefined1 *)(puVar2 + 9) = 4;
  *(undefined1 *)(puVar2 + 0xb) = 2;
  uVar6 = *puVar2;
  uVar3 = FUN_0ca41974(0x2cc82544);
  func_0x0c595c20(uVar6,uVar3);
  uVar6 = puVar2[1];
  uVar3 = FUN_0ca41974(0x2cc82558);
  func_0x0c595c20(uVar6,uVar3);
  uVar6 = puVar2[3];
  uVar3 = FUN_0ca41974(0x2cc82574);
  func_0x0c595c20(uVar6,uVar3);
  func_0x0c5963e8(puVar2[7],0x2cc81f2c);
  func_0x0c5964b8(puVar2[7],1);
  func_0x0c5964b8(puVar2[6],1);
  func_0x0c596cf0(puVar2[8],1);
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
      iVar4 = 0;
      do {
        iVar7 = iStack_178 + iVar4 * 0x10;
        uVar5 = (uint)*(byte *)(iStack_178 + iVar4 * 0x10);
        FUN_0ca9d35c(*(undefined4 *)(iVar7 + 8));
        FUN_0ca9d35c(*(undefined4 *)(iVar7 + 4));
        FUN_0ca4ef40(6,0,0x2cc82484,0x2cc805e4,0x2cdd8090,uVar5,
                     *(undefined4 *)(uVar5 * 0xc + 0x2cdd80bc));
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)uStack_17a);
      return;
    }
  }
  return;
}


