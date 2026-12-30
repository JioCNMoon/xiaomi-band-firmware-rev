// FUN_0c172624 @ 0xc172624  (thumb)

undefined4 FUN_0c172624(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  bool bVar9;
  int iStack_24;
  uint uStack_20;
  
  iStack_24 = param_2;
  uStack_20 = param_3;
  func_0x0c4c7e18(uRam200c969c);
  func_0x0c4c7b58(1);
  if (param_3 < 4) {
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = 0x1f;
  }
  uRam402001c4 = uRam402001c4 & 0xfffbffff;
  iVar5 = ((int)(param_3 + 3) >> 2) + -1;
  iRam4020027c = iVar5 * 0x10000;
  if (param_3 < 4) {
    uVar7 = uVar7 + param_3 * 8;
  }
  uRam40200284 = param_1 << 8 | 0x3000000;
  uRam40200180 = (uVar7 & 0xff) << 0x10 | 0x2001f8b;
  uRam40200230 = uRam40200230 | 0x40;
  uRam40200280 = 1;
  iVar2 = FUN_0c1723e0();
  if (iVar2 == 0) {
    uRam40200284 = 0;
    do {
      if (iVar5 == 0) {
        uRam40200230 = uRam40200230 & 0xffffffbf;
        iRam4020027c = iVar5;
        func_0x0c4c8398(3);
        uVar6 = 0;
        while (uVar6 < param_3) {
          iStack_24 = iRam40200140;
          puVar3 = (undefined1 *)(param_2 + uVar6);
          uVar4 = uVar7 >> 3;
          while( true ) {
            puVar1 = (undefined1 *)((int)&iStack_24 + uVar4);
            bVar9 = uVar4 == 0;
            uVar4 = uVar4 - 1;
            uVar6 = uVar6 + 1;
            *puVar3 = *puVar1;
            if (bVar9) break;
            puVar3 = puVar3 + 1;
            if (param_3 <= uVar6) goto LAB_0c1726fe;
          }
        }
LAB_0c1726fe:
        if (cRam200ff4d1 == '\x02') {
          uRam40200180 = 0x2000f89;
        }
        else {
          uRam40200180 = 0x2001789;
        }
        uVar8 = 0;
        goto LAB_0c1726a6;
      }
      iVar2 = FUN_0c1723e0();
      iVar5 = iVar5 + -1;
    } while (iVar2 == 0);
  }
  uVar8 = 0xffffffff;
LAB_0c1726a6:
  func_0x0c4c7b58(0);
  func_0x0c4c7e18(0x60);
  return uVar8;
}


