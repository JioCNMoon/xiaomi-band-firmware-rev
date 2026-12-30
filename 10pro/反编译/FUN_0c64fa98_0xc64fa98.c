// FUN_0c64fa98 @ 0xc64fa98  (thumb)

void FUN_0c64fa98(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  uint uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  uint uStack_264;
  byte abStack_260 [2];
  undefined4 uStack_25e;
  undefined4 uStack_25a;
  undefined4 uStack_256;
  undefined4 uStack_252;
  undefined4 uStack_24e;
  undefined4 uStack_24a;
  undefined4 uStack_246;
  undefined1 uStack_242;
  undefined4 uStack_240;
  undefined2 uStack_23c;
  undefined1 auStack_220 [12];
  undefined1 uStack_214;
  undefined1 uStack_213;
  undefined1 uStack_211;
  undefined1 uStack_210;
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [228];
  
  if (iRam20126b44 == 0) {
    iVar2 = FUN_0c64b194();
    if (iVar2 != 0) {
      uStack_290 = uRam2cc15968;
      uStack_28c = uRam2cc1596c;
      uStack_288 = uRam2cc15970;
      uStack_284 = uRam2cc15974;
      uStack_280 = uRam2cc15978;
      iVar2 = FUN_0c31adb0(0x2cb87f70,auStack_220,0x2cb31d9c);
      if (0x10 < iVar2) {
        uStack_280 = CONCAT13(uStack_210,CONCAT12(uStack_211,CONCAT11(uStack_213,uStack_214)));
      }
      func_0x0c4c8980(abStack_260,0,0x1f);
      puVar3 = (undefined4 *)FUN_0c64ed74();
      cVar1 = func_0x0c4c85b0();
      abStack_260[0] = cVar1 + 1;
      abStack_260[1] = 9;
      uStack_25e = *puVar3;
      uStack_25a = puVar3[1];
      uStack_256 = puVar3[2];
      uVar6 = abStack_260[0] + 1;
      uStack_252 = puVar3[3];
      uStack_246 = puVar3[6];
      uStack_24e = puVar3[4];
      uStack_24a = puVar3[5];
      uStack_242 = *(undefined1 *)(puVar3 + 7);
      if (0x1e < uVar6) {
        uVar6 = 0x1f;
      }
      uStack_274 = 0;
      uStack_270 = 0;
      uStack_26c = 0;
      uStack_268 = 0;
      uStack_278 = 0x50000;
      uStack_27c = 0;
      uStack_264 = 0;
      iVar2 = FUN_0c6469fc();
      if (iVar2 == 0) {
        uStack_270._0_3_ = CONCAT12(1,(undefined2)uStack_270);
        func_0x0c4c8980(auStack_120,0,0xff);
        func_0x0c4c8980(&uStack_240,0,0x20);
        FUN_0c31adb0(0x2cb87f70,auStack_120,0x2cb31d9c);
        FUN_0c31adb0(0x2cb3ecd8,auStack_100,0x2cb31d9c);
        FUN_0c642478(auStack_120,0x40,&uStack_240);
        uStack_274 = uStack_240;
        uStack_270 = CONCAT22(uStack_270._2_2_,uStack_23c) | 0xc000;
      }
      else {
        uStack_270 = uStack_270 & 0xffff;
      }
      uStack_264 = uStack_264 & 0xffffff00;
      uStack_26c = 0xf0;
      uStack_270 = CONCAT13(0xf6,(undefined3)uStack_270);
      uVar4 = FUN_0c64b180();
      uVar4 = FUN_0c2f118c(uVar4,&uStack_27c,&uStack_290,0x14,abStack_260,uVar6,0x200dfa28);
      uVar6 = uStack_278 >> 0x10;
      iRam20126b44 = uVar4;
      uVar5 = FUN_0c2e8f98(&uStack_274);
      FUN_0c130d20(6,0x2cc15948,0x2cb9da58,0x2cd4b3fc,uVar4,uVar6 & 0xff,uVar5);
      return;
    }
  }
  else {
    FUN_0c130d20(6,0x2cc1592c,0x2cb9da58,0x2cd4b3fc);
  }
  return;
}


