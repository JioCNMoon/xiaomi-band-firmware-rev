// FUN_0c3586bc @ 0xc3586bc  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c3586bc(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte abStack_54 [4];
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  byte bStack_49;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uStack_4f = 0x40;
  uStack_50 = 0x10;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  abStack_54[0] = 0;
  uStack_48 = 0;
  uStack_38 = 0;
  uStack_4e = 4;
  uStack_4d = 0;
  uStack_4c = 0x80;
  uStack_4b = 7;
  bStack_49 = 0;
  uStack_3c = 0;
  uStack_2c = 0;
  uStack_4a = 1;
  if (iRam201090c0 == 0) {
    FUN_0c3581d8(0x23,&uStack_50);
    FUN_0c3581d8(0x20,&uStack_4b);
    FUN_0c3581d8(0xd4,&uStack_4d);
    FUN_0c3581d8(0xd3,&uStack_4e);
    FUN_0c3581d8(0xd4,&uStack_4a);
    FUN_0c358284(0xd0,abStack_54,1);
    bVar1 = abStack_54[0];
    FUN_0c3581d8(0xd3,&uStack_4d);
    FUN_0c3581d8(0xd4,&uStack_4f);
    FUN_0c3581d8(0xd3,&uStack_4e);
    bStack_49 = 0;
    do {
      FUN_0c3581d8(0xd4,&bStack_49);
      FUN_0c358284(0xd0,abStack_54,1);
      uVar4 = bStack_49 + 1;
      *(byte *)((int)&uStack_48 + (uint)bStack_49) = abStack_54[0];
      bStack_49 = (byte)uVar4;
    } while ((uVar4 & 0xff) < 0x10);
    FUN_0c3581d8(0xd3,&uStack_4d);
    uVar4 = uStack_3c >> 0x18;
    uVar6 = uStack_48 & 0xffff;
    uVar8 = uStack_40 & 0xffff;
    uVar7 = (uint)(uStack_44._2_1_ >> 4) | (uStack_44 >> 8 & 0xff) << 4;
    uVar5 = uStack_44._2_1_ & 0xf | (uStack_44 >> 0x18) << 4;
    if ((int)uStack_3c < 0) {
      if (bVar1 >> 6 != 0) goto LAB_0c358908;
      uRam200cc4e0 = 0x1e;
      FUN_0c130d20(6,0x2cb6fb78);
      uRam20109160 = (uVar8 * 10) / 0x16;
      uRam2010916c = uVar6 * 5 >> 3;
    }
    else {
      FUN_0c130d20(6,0x2cb6fb4c);
LAB_0c358908:
      uRam200cc4e0 = 10;
      FUN_0c130d20(6,0x2cb6fb64);
      uRam20109160 = uVar8;
      uRam2010916c = uVar6;
    }
    uRam20109158 = uStack_3c._2_1_ & 0xf | (uVar4 & 0x7f) << 4;
    uRam2010915c = (uint)(uStack_3c._2_1_ >> 4) | (uStack_3c >> 8 & 0xff) << 4;
    if (0xa8c < uRam2010916c - 100) {
      uRam2010916c = 0x293;
    }
    uRam20109168 = uVar7;
    if (uVar7 < 100) {
      uRam20109168 = 0x312;
    }
    uRam20109164 = uVar5;
    if (uVar5 < 100) {
      uRam20109164 = 0x4f8;
    }
    if (uRam20109160 < 100) {
      uRam20109160 = 0x234;
    }
    if (uRam2010915c < 100) {
      uRam2010915c = 0x2bd;
    }
    if (uRam20109158 < 100) {
      uRam20109158 = 0x544;
    }
    uRam20109138 = uVar8;
    uRam2010913c = uVar6;
    FUN_0c3581d8(0xd4,&uStack_4c);
    FUN_0c3581d8(0xd3,&uStack_4e);
    bStack_49 = 0;
    do {
      FUN_0c3581d8(0xd4,&bStack_49);
      FUN_0c358284(0xd0,abStack_54,1);
      uVar4 = bStack_49 + 1;
      *(byte *)((int)&uStack_38 + (uint)bStack_49) = abStack_54[0];
      bStack_49 = (byte)uVar4;
    } while ((uVar4 & 0xff) < 0x10);
    FUN_0c3581d8(0xd3,&uStack_4d);
    if ((int)uStack_2c < 0) {
      uRam20109154 = uStack_38 & 0xffff;
      uRam20109148 = uStack_30 & 0xffff;
      uRam20109150 = (uint)(uStack_34._2_1_ >> 4) | (uStack_34 >> 8 & 0xff) << 4;
      uRam2010914c = uStack_34._2_1_ & 0xf | (uStack_34 >> 0x18) << 4;
      uRam20109144 = (uint)(uStack_2c._2_1_ >> 4) | (uStack_2c >> 8 & 0xff) << 4;
      uRam20109140 = (uStack_2c >> 0x18 & 0x7f) << 4 | uStack_2c._2_1_ & 0xf;
    }
    else {
      uRam20109144 = 0x26a;
      uRam20109140 = 0x596;
      uRam20109154 = 0x341;
      uRam20109150 = 0x3af;
      uRam2010914c = 0x46c;
      uRam20109148 = 0x21f;
    }
    FUN_0c3581d8(0xd4,&uStack_4d);
    FUN_0c3581d8(0xd3,&uStack_4e);
    iVar2 = FUN_0c3581d8(0xd3,&uStack_4d);
    iRam201090c0 = 1;
    iVar3 = FUN_0c35866c();
    if (iVar3 != 0) goto LAB_0c358762;
  }
  else {
    iVar2 = FUN_0c35866c();
    if (iVar2 == 0) goto LAB_0c358716;
    iVar2 = -1;
LAB_0c358762:
    FUN_0c130d20(6,0x2cb6fb8c,uRam2010913c << 8,uRam2010916c << 8,uRam20109168,uRam20109164);
    FUN_0c130d20(6,0x2cb6fbbc,uRam20109138 << 8,uRam20109160 << 8,uRam2010915c,uRam20109158);
    FUN_0c130d20(6,0x2cb6fbec,uRam20109154 << 8,uRam20109150,uRam2010914c);
    FUN_0c130d20(6,0x2cb6fc14,uRam20109148 << 8,uRam20109144,uRam20109140);
  }
  if (-1 < iVar2) {
    return;
  }
LAB_0c358716:
  if (iRam201090c0 != 0) {
    return;
  }
  FUN_0c130d20(3,0x2cb6fc40,0x2cd0bce0,0x2b7);
  return;
}


