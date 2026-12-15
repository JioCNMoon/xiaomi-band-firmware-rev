// FUN_0cb1f058 @ 0xcb1f058  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0cb1f058(char *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iStack_1e8;
  undefined4 uStack_1e4;
  undefined2 uStack_1e0;
  undefined1 uStack_1de;
  undefined1 auStack_1dd [121];
  int iStack_164;
  undefined1 auStack_160 [64];
  int iStack_120;
  undefined1 auStack_11c [32];
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [64];
  undefined1 auStack_b0 [64];
  int iStack_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [28];
  int iStack_4c;
  undefined1 auStack_48 [36];
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92ccc,0x526,0x2cd14400);
    uVar1 = 99;
  }
  else {
    uVar1 = func_0x0cbbb1f8();
    pcVar5 = param_1;
    FUN_0cb2a138(0x2cd1442c,0x2cbbff2c,0x2cd13724,0x2ce92ccc,0x527,uVar1,param_1);
    func_0x0cbbb0c0(_FUN_0cb1f380,param_1);
    if (cRam2014a030 != '\0') {
      uRam2014a02f = 0;
    }
    func_0x0cbbb510(auStack_48,0,0x20);
    iStack_4c = 0x20;
    iVar2 = FUN_0cb367b8(auStack_48,&iStack_4c);
    if ((iVar2 == 0) && (iStack_4c != 0)) {
      auStack_48[iStack_4c] = 0;
      puVar6 = auStack_48;
      FUN_0cb2a138(0x2cd14480,0x2cbbff2c,0x2cd13724,0x2ce92ccc,0x535,iStack_4c,auStack_48);
      func_0x0cbbb0c0(_FUN_0cb1f390,auStack_48);
      func_0x0cbbb510(auStack_6c,0,0x20);
      iStack_70 = 0x20;
      iVar2 = FUN_0cb367d8(7,auStack_6c,&iStack_70);
      if ((iVar2 == 0) && (iStack_70 != 0)) {
        FUN_0cb2a138(0x2cd144ac,0x2cbbff2c,0x2cd13724,0x2ce92ccc,0x53e,iStack_70,auStack_6c);
        func_0x0cbbb510(auStack_b0,0,0x40);
        FUN_0ca46938(auStack_b0,0x40,0x2cc05e74,auStack_48,auStack_68);
        uVar1 = func_0x0cbbb1f8(auStack_b0);
        FUN_0cb2a138(0x2cd144d4,0x2cbbff2c,0x2cd13724,0x2ce92ccc,0x542,uVar1,auStack_b0);
        func_0x0cbbb510(auStack_f0,0,0x40);
        FUN_0cb2a138(0x2cd14500,0x2cbbff2c,0x2cd13724,0x2ce92ccc,0x546,param_1,auStack_48);
        iStack_f4 = 0x40;
        uVar1 = func_0x0cbbb1f8(param_1);
        FUN_0cb1ed2c(param_1,uVar1,auStack_f0,&iStack_f4);
        FUN_0cb2a138(0x2cd14534,0x2cbbff2c,0x2cd13724,0x2ce92ccc,0x549,iStack_f4,auStack_f0);
        uStack_fc = 0;
        uStack_f8 = 0;
        func_0x0cbbb0c0(&uStack_fc,auStack_f0 + iStack_f4 + -4);
        FUN_0cb2a138(0x2cd14568,0x2cbbff2c,0x2cd13724,0x2ce92ccc,0x54d,&uStack_fc);
        func_0x0cbbb510(auStack_11c,0,0x20);
        iStack_120 = 0x20;
        FUN_0cb1eff8(auStack_f0,iStack_f4,auStack_11c,&iStack_120);
        FUN_0cb2a138(0x2cd1458c,0x2cbbff2c,0x2cd13724,0x2ce92ccc,0x553,iStack_120);
        auStack_11c[iStack_120] = 0;
        FUN_0cb1d9c4(auStack_11c);
        func_0x0cbbb510(auStack_160,0,0x40);
        iStack_164 = 0x40;
        FUN_0cb1dc68(auStack_b0,auStack_11c,iStack_120,auStack_160,&iStack_164);
        auStack_160[iStack_164] = 0;
        FUN_0cb2a138(0x2cd145b4,0x2cbbff2c,0x2cd13724,0x2ce92ccc,0x564,iStack_164);
        if (param_2 == 0) {
          puVar4 = (undefined4 *)0x2cd143f8;
        }
        else {
          puVar4 = (undefined4 *)0x2cd143f0;
        }
        func_0x0cbbb510(&uStack_1e4,0,0x80);
        uStack_1e4 = *puVar4;
        uStack_1e0 = (undefined2)puVar4[1];
        uStack_1de = (undefined1)((uint)puVar4[1] >> 0x10);
        iStack_1e8 = 0x79;
        FUN_0cb2bb1c(auStack_160,iStack_164,auStack_1dd,&iStack_1e8);
        *(undefined1 *)((int)&uStack_1e4 + iStack_1e8 + 7) = 0x5f;
        func_0x0cbbb0c0(iStack_1e8 + 8 + (int)&uStack_1e4,&uStack_fc);
        iVar2 = iStack_1e8;
        iVar3 = func_0x0cbbb1f8(&uStack_fc);
        iVar3 = iVar2 + iVar3 + 8;
        *(undefined1 *)((int)&uStack_1e4 + iVar3) = 0;
        iVar2 = iVar3;
        puVar4 = &uStack_1e4;
        FUN_0cb2a138(0x2cd145e0,0x2cbbff2c,0x2cd13724,0x2ce92ccc,0x579,iVar3,&uStack_1e4);
        if (pcRam2014a014 == (code *)0x0) {
          FUN_0cb2a138(0x2cd14614,0x2cd11cc8,0x2cd13724,0x2ce92ccc,0x57f,iVar2,puVar4);
          uVar1 = 99;
        }
        else {
          (*pcRam2014a014)(&uStack_1e4,iVar3);
          func_0x0cbbb510(0x20149fd2,0,0x40);
          uRam20149fd0 = 1;
          uRam20149fd1 = 3;
          (*pcRam2014a020)();
          uVar1 = 0;
        }
      }
      else {
        FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92ccc,0x53c,1,puVar6);
        uRam20149fd0 = 2;
        uRam20149fd1 = 1;
        (*pcRam2014a020)();
        uVar1 = 99;
      }
    }
    else {
      FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92ccc,0x532,1,pcVar5);
      uRam20149fd0 = 2;
      uRam20149fd1 = 1;
      (*pcRam2014a020)();
      uVar1 = 99;
    }
  }
  return uVar1;
}


