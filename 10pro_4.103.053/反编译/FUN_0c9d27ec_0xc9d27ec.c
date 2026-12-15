// FUN_0c9d27ec @ 0xc9d27ec  (thumb)

undefined4 FUN_0c9d27ec(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  bool bVar9;
  int iStack_24;
  uint uStack_20;
  
  if ((sRam201270f2 != 0) && (uRam201270f0 != 0)) {
    iStack_24 = param_2;
    uStack_20 = param_3;
    func_0x0cbbb2f8();
    sRam201270f2 = 0;
    func_0x0cbbae18();
    FUN_0c9d2754();
    uRam20127104 = 0;
    FUN_0ca4ef40(2,0,0x2ce16705,0x2ce1dc1d,uRam201270f0);
  }
  uVar4 = (uint)uRam201270f0 + (param_3 + 3 >> 2);
  uRam201270f0 = (ushort)uVar4;
  if ((uVar4 & 0xffff) == 0x10) {
    uRam201270f0 = 0;
  }
  iStack_24 = param_2;
  uStack_20 = param_3;
  func_0x0cbbb278(0x7a);
  func_0x0cbbb060(2);
  func_0x0cbbae00(uRam200ed4e8);
  func_0x0cbbb4c8(0x7a);
  func_0x0cbbb060(2);
  func_0x0cbbb0b8(1);
  if (param_3 < 4) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0x1f;
  }
  uRam402001c4 = uRam402001c4 & 0xfffbffff;
  iVar6 = ((int)(param_3 + 3) >> 2) + -1;
  iRam4020027c = iVar6 * 0x10000;
  if (param_3 < 4) {
    uVar4 = uVar4 + param_3 * 8;
  }
  uRam40200284 = param_1 << 8 | 0x3000000;
  uRam40200180 = (uVar4 & 0xff) << 0x10 | 0x2001f8b;
  uRam40200230 = uRam40200230 | 0x40;
  uRam40200280 = 1;
  iVar2 = FUN_0c9debe4();
  if (iVar2 == 0) {
    uRam40200284 = 0;
    do {
      if (iVar6 == 0) {
        uRam40200230 = uRam40200230 & 0xffffffbf;
        iRam4020027c = iVar6;
        func_0x0cbbb268(3);
        uVar7 = 0;
        while (uVar7 < param_3) {
          iStack_24 = iRam40200140;
          puVar3 = (undefined1 *)(param_2 + uVar7);
          uVar5 = uVar4 >> 3;
          while( true ) {
            puVar1 = (undefined1 *)((int)&iStack_24 + uVar5);
            bVar9 = uVar5 == 0;
            uVar5 = uVar5 - 1;
            uVar7 = uVar7 + 1;
            *puVar3 = *puVar1;
            if (bVar9) break;
            puVar3 = puVar3 + 1;
            if (param_3 <= uVar7) goto LAB_0c9def46;
          }
        }
LAB_0c9def46:
        if (cRam20128461 == '\x02') {
          uRam40200180 = 0x2000f89;
        }
        else {
          uRam40200180 = 0x2001789;
        }
        uVar8 = 0;
        goto LAB_0c9deeee;
      }
      iVar2 = FUN_0c9debe4();
      iVar6 = iVar6 + -1;
    } while (iVar2 == 0);
  }
  uVar8 = 0xffffffff;
LAB_0c9deeee:
  func_0x0cbbb0b8(0);
  func_0x0cbbae00(0x60);
  return uVar8;
}


