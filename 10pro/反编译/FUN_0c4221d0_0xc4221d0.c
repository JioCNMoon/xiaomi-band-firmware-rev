// FUN_0c4221d0 @ 0xc4221d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4221d0(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *unaff_r6;
  undefined1 uStack_1c9;
  uint uStack_1c8;
  undefined2 uStack_1c4;
  byte abStack_1c0 [32];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined1 uStack_194;
  undefined1 uStack_193;
  undefined1 uStack_192;
  undefined1 uStack_191;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_184 [2];
  undefined1 auStack_182 [34];
  undefined1 auStack_160 [64];
  undefined4 auStack_120 [3];
  undefined1 uStack_114;
  undefined1 uStack_113;
  undefined1 uStack_111;
  undefined1 uStack_110;
  
  func_0x0c4c8980(abStack_1c0,0,0x1f);
  uStack_194 = 0;
  uStack_193 = 0;
  uStack_192 = 0;
  uStack_191 = 0;
  uStack_190 = 0;
  uStack_1a0 = uRam2cd1d6f4;
  uStack_19c = uRam2cd1d6f8;
  uStack_198 = uRam2cd1d6fc;
  uStack_18c = 0;
  uStack_188 = 0;
  _auStack_184 = 0;
  uStack_1c8 = 0;
  uStack_1c4 = 0;
  if (iRam2010ea04 == 0) {
    iRam2010ea04 = FUN_0c980f68();
    if (iRam2010ea04 != 0) goto LAB_0c422210;
    FUN_0c124180(_FUN_0c4223c0,0x7b,0);
    puVar3 = (undefined4 *)0x0;
LAB_0c422378:
    FUN_0c12a8bc(0x2010e9d8,0x1f,0x2cb417c4);
  }
  else {
LAB_0c422210:
    FUN_0c2ef7c4(iRam2010ea04,&uStack_1c8,&uStack_1c9);
    func_0x0c4c8980(auStack_182 + 2,0,0x20);
    unaff_r6 = (undefined1 *)0x2010e9f7;
    FUN_0c12a8bc(auStack_182 + 2,0x20,0x2cb9281c,uStack_1c4._1_1_,(undefined1)uStack_1c4,uStack_1c8 >> 0x18,
       uStack_1c8 >> 0x10 & 0xff,uStack_1c8 >> 8 & 0xff,uStack_1c8 & 0xff);
    uStack_193 = auStack_182[4];
    uStack_198._3_1_ = (undefined1)auStack_182._2_2_;
    uStack_194 = SUB21(auStack_182._2_2_,1);
    iVar2 = func_0x0c4c85b0(auStack_182 + 2);
    uStack_192 = auStack_184[iVar2 + 1];
    uStack_191 = auStack_182[iVar2];
    uStack_190 = CONCAT31(uStack_190._1_3_,auStack_182[iVar2 + 1]);
    if (cRam2010e9f7 != '\0') {
      puVar3 = auStack_120;
      goto LAB_0c422284;
    }
    func_0x0c4c8980(auStack_160,0,0x40);
    puVar3 = auStack_120;
    FUN_0c31adb0(0x2cb87ff4,auStack_160,0x2cb3ec80);
    iVar2 = FUN_0c31adb0(0x2cb87f70,puVar3,0x2cb31d9c);
    if (iVar2 < 0x11) goto LAB_0c422378;
    FUN_0c12a8bc(0x2010e9d8,0x1f,0x2cb88044,auStack_160,uStack_114,uStack_113,uStack_111,uStack_110);
  }
  FUN_0c130d20(4,0x2cb92838,0x2cb91c34,0x2cd1d684,0x2010e9d8);
  *unaff_r6 = 1;
LAB_0c422284:
  cVar1 = func_0x0c4c85b0(0x2010e9d8);
  abStack_1c0[1] = 9;
  abStack_1c0[0] = cVar1 + 1;
  func_0x0c4c8db0(abStack_1c0 + 2,0x2010e9d8);
  puVar3[1] = 0;
  *(undefined1 *)((int)puVar3 + 6) = 5;
  puVar3[3] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[4] = 0x30;
  *puVar3 = 0;
  puVar3[2] = 0;
  *(undefined1 *)((int)puVar3 + 0xf) = 0xf6;
  if (iRam2010ea00 != 0) {
    FUN_0c2f125c(iRam2010ea04);
    iRam2010ea00 = 0;
  }
  FUN_0c130d20(4,0x2cb8e960,0x2cb91c34,0x2cd1d6a0);
  FUN_0c2f118c(iRam2010ea04,puVar3,&uStack_1a0,0x1f,abStack_1c0,abStack_1c0[0] + 1,0x200cf550);
  return;
}


