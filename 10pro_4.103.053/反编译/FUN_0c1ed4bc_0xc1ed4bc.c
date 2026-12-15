// FUN_0c1ed4bc @ 0xc1ed4bc  (thumb)

void FUN_0c1ed4bc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  uint uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined2 uStack_268;
  undefined1 uStack_266;
  byte bStack_265;
  undefined1 uStack_264;
  undefined1 auStack_263 [27];
  undefined4 uStack_248;
  undefined2 uStack_244;
  undefined1 auStack_228 [12];
  undefined1 uStack_21c;
  undefined1 uStack_21b;
  undefined1 uStack_219;
  undefined1 uStack_218;
  undefined1 auStack_128 [32];
  undefined1 auStack_108 [228];
  
  if (iRam200fe584 != 0) {
    FUN_0ca4ef40(6,0,0x2cbd1ad4,0x2cbcb8a4,0x2cbd1a2c,0x2cd7b068);
    return;
  }
  uStack_298 = uRam2cbd1b24;
  uStack_294 = uRam2cbd1b28;
  uStack_290 = uRam2cbd1b2c;
  uStack_28c = uRam2cbd1b30;
  uStack_288 = uRam2cbd1b34;
  uVar1 = FUN_0c914cd0();
  iVar2 = FUN_0c54c588(uVar1,auStack_228,0x2ccef414);
  if (0x10 < iVar2) {
    uStack_288 = CONCAT13(uStack_218,CONCAT12(uStack_219,CONCAT11(uStack_21b,uStack_21c)));
  }
  func_0x0c596e18(&uStack_268,0,0x1f);
  uVar1 = FUN_0c1de54c();
  iVar2 = func_0x0c5975d8();
  if (iVar2 + 1 < 0x1b) {
    bStack_265 = (byte)(iVar2 + 1);
  }
  else {
    uVar3 = func_0x0c5975d8(uVar1);
    FUN_0ca4ef40(3,0,0x2cbce714,0x2cbcb8a4,0x2cbd1a2c,0x2cd7b068,uVar3);
    bStack_265 = 0x1a;
  }
  uStack_268 = 0xa02;
  uStack_264 = 9;
  uStack_266 = 0;
  FUN_0ca4ecfc(auStack_263,uVar1,0x1a);
  uVar5 = bStack_265 + 4;
  if (0x1e < uVar5) {
    uVar5 = 0x1f;
  }
  uStack_27c = 0;
  uStack_278 = 0;
  uStack_274 = 0;
  uStack_270 = 0;
  uStack_280 = 0x50000;
  uStack_284 = 0;
  uStack_26c = 0;
  iVar2 = FUN_0c1daf18();
  if (iVar2 == 0) {
    uStack_278._0_3_ = CONCAT12(1,(undefined2)uStack_278);
    func_0x0c596e18(auStack_128,0,0xff);
    func_0x0c596e18(&uStack_248,0,0x20);
    uVar3 = FUN_0c914cd0();
    FUN_0c54c588(uVar3,auStack_128,0x2ccef414);
    uVar3 = FUN_0c914cbc();
    FUN_0c54c588(uVar3,auStack_108,0x2ccef414);
    FUN_0c1e7bd8(auStack_128,0x40,&uStack_248);
    uStack_27c = uStack_248;
    uStack_278 = CONCAT22(uStack_278._2_2_,uStack_244) | 0xc000;
  }
  else {
    uStack_278 = uStack_278 & 0xffff;
  }
  uStack_26c = uStack_26c & 0xffffff00;
  uStack_274 = 0xf0;
  uStack_278 = CONCAT13(0xf6,(undefined3)uStack_278);
  uVar3 = FUN_0c1d9c60();
  uVar3 = FUN_0c3502b8(uVar3,&uStack_284,&uStack_298,0x14,&uStack_268,uVar5,0x200cf320);
  uVar5 = uStack_280 >> 0x10;
  iRam200fe584 = uVar3;
  uVar4 = FUN_0c347c5c(&uStack_27c);
  FUN_0ca4ef40(4,0,0x2cbd1af8,0x2cbcb8a4,0x2cbd1a2c,0x2cd7b068,uVar3,uVar5 & 0xff,uVar4,uVar1);
  return;
}


