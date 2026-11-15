//  @ 0xc0d4af2  (thumb)

undefined4 FUN_0c0d4af2(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined2 in_r3;
  byte *pbVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined2 auStack_254 [2];
  undefined4 uStack_250;
  int iStack_24c;
  undefined1 uStack_246;
  undefined1 auStack_244 [8];
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  auStack_254[0] = in_r3;
  func_0x0c06b0e8(6,0x2c63c149,0x2c74f275);
  uStack_238 = 0x28;
  uStack_234 = 8;
  iVar1 = func_0x0c3002bc(0x2c638e0e,7,0,&uStack_238);
  if (iVar1 < 0) {
    func_0x0c06b0e8(4,0x2c63c162,0x2c74f275);
    return 0;
  }
  do {
    while( true ) {
      func_0x0c4349c0(&iStack_24c,0,8);
      iVar2 = func_0x0c03cabc(iVar1,&iStack_24c,8,0);
      if (-1 < iVar2) break;
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(4,0x2c63c17a,0x2c74f275,*puVar3);
    }
    uRam2009ff6c = uStack_246;
    func_0x0c4349c0(auStack_228,0,0x200);
    iVar2 = func_0x0c0669a4(iStack_24c,auStack_254);
    if (iVar2 != 0) {
      func_0x0c068350(auStack_228,0x100,0x2c64bb12,iVar2);
      iVar2 = func_0x0c0669a4(0,auStack_254);
      if (iVar2 != 0) {
        func_0x0c068350(auStack_128,0x100,0x2c64bb12,iVar2);
        func_0x0c0669a4(0,auStack_254);
      }
    }
    func_0x0c06b0e8(6,0x2c63c194,0x2c74f275,auStack_228,auStack_128);
    if (((bRam2009ff44 & 3) == 3) && (uVar4 = func_0x0c434888(auStack_228), uVar4 < 0x32)) {
      for (uVar7 = 0; uVar7 < uRam2009ff64; uVar7 = uVar7 + 1) {
        uVar9 = *(undefined4 *)(iRam2009ff60 + uVar7 * 0x10 + 4);
        iVar2 = func_0x0c06674e(uVar9,auStack_228,uVar4);
        if ((iVar2 == 0) && (uVar5 = func_0x0c434888(uVar9), uVar4 == uVar5)) {
          pbVar6 = (byte *)(iRam2009ff60 + uVar7 * 0x10);
          if (((int)((uint)bRam2009ff44 << 0x1d) < 0) &&
             (-1 < (int)((uint)*(byte *)(iRam2009ff60 + uVar7 * 0x10) << 0x1f))) break;
          pcVar8 = *(code **)(pbVar6 + 8);
          if (pcVar8 != (code *)0x0) {
            if (-1 < (int)((uint)*pbVar6 << 0x1e)) {
              (*pcVar8)(auStack_128);
              goto LAB_0c0d4c24;
            }
            puVar3 = (undefined4 *)func_0x0c071170(8);
            func_0x0c06b0e8(6,0x2c63c1c1,0x2c74f275,0x2c63c499);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = pcVar8;
              puVar3[1] = auStack_128;
              func_0x0c064744(auStack_244);
              auStack_244[0] = 0x65;
              uStack_23c = 0x4000;
              iVar2 = func_0x0c066a00(&uStack_250,auStack_244,&UNK_0c14edfd,puVar3);
              if (iVar2 != 0) {
                func_0x0c06b0e8(3,0x2c63c1cf,0x2c74f275);
                goto LAB_0c0d4c24;
              }
              func_0x0c064760(auStack_244);
              func_0x0c064814(uStack_250,0x2c63c1f2);
            }
            func_0x0c06b0e8(6,0x2c63c1ff,0x2c74f275,0x2c63c499);
            goto LAB_0c0d4c24;
          }
        }
      }
      FUN_0c0d2228(0x2c63c1a9,auStack_228,auStack_128);
    }
LAB_0c0d4c24:
    if (iStack_24c != 0) {
      func_0x0c070790();
      iStack_24c = 0;
    }
  } while( true );
}


