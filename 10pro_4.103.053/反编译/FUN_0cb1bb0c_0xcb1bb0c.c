// FUN_0cb1bb0c @ 0xcb1bb0c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0cb1bb0c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack_115;
  int iStack_114;
  undefined1 auStack_110 [128];
  int iStack_90;
  undefined1 auStack_8c [64];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int aiStack_3c [11];
  
  uVar1 = FUN_0cb1a458();
  aiStack_3c[6] = 0;
  aiStack_3c[7] = 0;
  aiStack_3c[8] = 0;
  aiStack_3c[9] = 0;
  aiStack_3c[10] = 0;
  FUN_0cb2a034(aiStack_3c + 6);
  if ((aiStack_3c[6] & 0xffU) != 0) {
    uVar3 = FUN_0cb1a410(aiStack_3c + 6);
    FUN_0cb1a390(uVar1,0x2cd11ca4,uVar3);
  }
  aiStack_3c[1] = 0;
  aiStack_3c[2] = 0;
  aiStack_3c[3] = 0;
  aiStack_3c[4] = 0;
  aiStack_3c[5] = 0;
  aiStack_3c[0] = 0x14;
  iVar2 = FUN_0cb367b8(aiStack_3c + 1,aiStack_3c);
  if ((iVar2 == 0) && (aiStack_3c[0] != 0)) {
    uVar3 = FUN_0cb1a410(aiStack_3c + 1);
    FUN_0cb1a390(uVar1,0x2cd11cb0,uVar3);
  }
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uVar3 = FUN_0cb2a17c();
  FUN_0ca46938(&uStack_4c,0x10,0x2cc8e008,uVar3);
  uVar3 = FUN_0cb1a410(&uStack_4c);
  FUN_0cb1a390(uVar1,0x2ccd32fc,uVar3);
  func_0x0cbbb510(auStack_8c,0,0x40);
  iStack_90 = 0x40;
  iVar2 = FUN_0cb367d8(7,auStack_8c,&iStack_90);
  if ((iVar2 == 0) && (iStack_90 != 0)) {
    uVar3 = FUN_0cb1a410(auStack_8c);
    FUN_0cb1a390(uVar1,0x2cc55418,uVar3);
  }
  func_0x0cbbb510(auStack_110,0,0x80);
  iStack_114 = 0x80;
  iVar2 = FUN_0cb367d8(6,auStack_110,&iStack_114);
  if ((iVar2 == 0) && (iStack_114 != 0)) {
    uVar3 = FUN_0cb1a410(auStack_110);
    FUN_0cb1a390(uVar1,0x2cbc8da4,uVar3);
  }
  uVar3 = FUN_0cb1a3fc();
  FUN_0cb1a390(uVar1,0x2cbc4d90,uVar3);
  iVar2 = FUN_0cb1a35c(uVar1);
  if (iVar2 == 0) {
    FUN_0cb2a138(0x2cd11cd0,0x2cd11cc8,0x2cd11cbc,0x2ce92840,0x74);
    FUN_0cb19f08(uVar1);
    uVar1 = 0x1d;
  }
  else {
    uStack_115 = 10;
    uVar3 = func_0x0cbbb1f8();
    FUN_0cb2a004(iVar2,uVar3,&uStack_115,1);
    FUN_0cb19f08(uVar1);
    FUN_0cb1a490(iVar2);
    uVar1 = 0;
  }
  return uVar1;
}


