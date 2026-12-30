// FUN_0c469f70 @ 0xc469f70  (thumb)

void FUN_0c469f70(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  short sVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  undefined4 uStack_2c;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    FUN_0c130d20(3,0x2cb98828,0x2cb9d7e0,0x2cd21cf8);
    return;
  }
  if (cRam20110f14 == '\0') {
    iRam20110f54 = FUN_0c469034(iRam20110f54,param_3);
    for (iVar8 = func_0x0c4c9050(param_3); iVar8 != 0; iVar8 = func_0x0c4c8810(param_3,iVar8)) {
      FUN_0c9da0b8(iVar8);
    }
    func_0x0c4c8cd8(param_3,0);
    func_0x0c4c7aa8(param_3);
  }
  else {
    iRam20110f54 = FUN_0c469034(iRam20110f54,param_3);
    if (iRam20110f50 != 0) {
      FUN_0c46998c();
    }
    iRam20110f50 = 0;
    cRam20110f14 = '\0';
  }
  iRam20110f70 = param_2;
  uRam20110f48 = FUN_0c981450(0x2202,&UNK_0c528bb1,0,iRam20110f54);
  FUN_0c31ae44(0x2cb87528,1);
  FUN_0c981584(0x2201,2,1);
  puVar6 = (undefined4 *)func_0x0c4c9050(iRam20110f54);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21cf8,0x2cb98ef0);
    return;
  }
  if (cRam20110f13 != '\0') {
    FUN_0c130d20(6,0x2cb9e788,0x2cb9d7e0,0x2cd21cf8);
    FUN_0c4692cc(param_2);
    FUN_0c9d8cc4(param_1,&UNK_0c528169);
    return;
  }
  if (cRam20110f15 != '\0') {
    FUN_0c130d20(6,0x2cb9e7b4,0x2cb9d7e0,0x2cd21cf8);
    uRam20110f38 = *puVar6;
    uRam20110f3c = puVar6[1];
    FUN_0c4692cc(param_2);
    FUN_0c9d8cc4(param_1,&UNK_0c528a59);
    return;
  }
  uRam20110f38 = *puVar6;
  uRam20110f3c = puVar6[1];
  if (((-1 < *(char *)((int)puVar6 + 7)) && (puVar6[0x12] != 0)) &&
     ((uRam20110f2c = puVar6[1] << 1 | (uint)(*(byte *)((int)puVar6 + 3) >> 7), uRam20110f2c == 5 ||
      ((uRam20110f2c == 0xe || (uRam20110f2c == 0x51)))))) {
    FUN_0c130d20(6,0x2cb9e7e0,0x2cb9d7e0,0x2cd21cf8);
    uRam20110f11 = 1;
  }
  FUN_0c130d20(6,0x2cb9e7fc,0x2cb9d7e0,0x2cd21cf8);
  iVar8 = iRam20110f54;
  sVar5 = func_0x0c4c8df0(iRam20110f54);
  if (sVar5 == 0) {
    FUN_0c130d20(3,0x2cb9e528,0x2cb9d7e0,0x2cd21c8c);
    goto LAB_0c46a298;
  }
  puVar6 = (undefined4 *)func_0x0c4c9050(iVar8);
  if (puVar6 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21c8c,0x2cb98ef0);
    goto LAB_0c46a298;
  }
  if (iRam20110f68 != 0) {
    func_0x0c4c8c08();
    iRam20110f68 = 0;
  }
  iRam20110f68 = func_0x0c4c7ed0(&UNK_0c529569,0x514,0);
  uRam20110f42 = 1;
  if (iVar8 == 0) {
    uVar9 = 0x2cb9e780;
LAB_0c46a422:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21c3c,uVar9);
LAB_0c46a0c0:
    uVar11 = 0;
  }
  else {
    iVar7 = FUN_0c9849c0();
    if ((iVar7 != 0) || (sVar5 = func_0x0c4c8df0(iVar8), sVar5 != 1)) goto LAB_0c46a0c0;
    iVar8 = func_0x0c4c9050(iVar8);
    uVar11 = 1;
    if (iVar8 == 0) {
      uVar9 = 0x2cb98ef0;
      goto LAB_0c46a422;
    }
  }
  uRam20110ff8 = uVar11;
  iVar8 = FUN_0c46fb88(*puVar6,puVar6[1]);
  cVar1 = *(char *)((int)puVar6 + 0x35);
  cVar2 = *(char *)((int)puVar6 + 0x36);
  bVar4 = uStack_2c._3_1_;
  uStack_2c = (uint)uStack_2c._3_1_ << 0x18;
  cVar3 = *(char *)(puVar6 + 0xd);
  if (((cVar3 == '\0') && (cVar1 == '\0')) && (cVar2 == '\0')) {
    cVar2 = -1;
    cVar1 = -1;
    cVar3 = -1;
  }
  func_0x0c4c91b0(param_2,0x10);
  uVar9 = func_0x0c4c8f30(param_2);
  func_0x0c4c8628(uVar9,0x144,0x35);
  func_0x0c4c8bf8(uVar9,1);
  func_0x0c4c8830(uVar9,2,0);
  iVar7 = FUN_0c9849c0();
  if (iVar7 == 0) {
    iVar16 = puVar6[4];
    iVar7 = iVar16;
    if ((*(char *)((int)puVar6 + 0x52) != '\0') && (iVar14 = puVar6[0x15], iVar14 != 0)) {
      if (*(char *)(iVar14 + 0xd) == '\x01') {
        pcVar15 = *(char **)(iVar14 + 4);
        if (pcVar15 == (char *)0x0) {
          uVar10 = 0x2cb9e848;
        }
        else if (*pcVar15 == '\x02') {
          if (*(int **)(pcVar15 + 8) == (int *)0x0) {
            uVar10 = 0x2cb9e860;
          }
          else {
            iVar7 = **(int **)(pcVar15 + 8);
            if (iVar7 != 0) goto LAB_0c46a37e;
            uVar10 = 0x2cb9e880;
          }
        }
        else if (*(int **)(pcVar15 + 4) == (int *)0x0) {
          uVar10 = 0x2cb9e8a8;
        }
        else {
          iVar7 = **(int **)(pcVar15 + 4);
          if (iVar7 != 0) goto LAB_0c46a37e;
          uVar10 = 0x2cb9e8c8;
        }
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21c28,uVar10);
        iVar7 = iVar16;
      }
      else if (*(char *)(iVar14 + 0xd) == '\x02') {
        if ((*(int *)(iVar14 + 8) != 0) &&
           (iVar16 = *(int *)(*(int *)(iVar14 + 8) + 8), iVar16 != 0)) {
          iVar7 = iVar16;
        }
      }
      else {
        FUN_0c130d20(3,0x2cb9e8ec,0x2cb9d7e0,0x2cd21c28);
      }
    }
LAB_0c46a37e:
    func_0x0c4c9490(uVar9,iVar7);
  }
  else {
    uVar10 = FUN_0c125c38(0x2cb9e834);
    func_0x0c4c9490(uVar9,uVar10);
  }
  uVar10 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar9,uVar10,0);
  if (iVar8 == 0) {
    func_0x0c4c9188(uVar9,2,0,0x10e);
    uRam20110f78 = uVar9;
    uVar10 = func_0x0c4c8f30(param_2);
    func_0x0c4c8628(uVar10,0x144,0x30);
    func_0x0c4c8bf8(uVar10,1);
    func_0x0c4c8830(uVar10,2,0);
    func_0x0c4c9490(uVar10,puVar6[3]);
    FUN_0c3ff898(uVar10,0x2010cf28,0xff,0);
    if (((cVar3 == 'l') && (cVar1 == -0x24)) && (cVar2 == '\x02')) {
      uVar13 = 0x10;
      uVar12 = 0x50;
      uVar11 = 0xc5;
    }
    else {
      uVar13 = 0x99;
      uVar12 = 0x99;
      uVar11 = 0x99;
    }
  }
  else {
    uStack_2c._0_2_ = CONCAT11(cVar1,cVar3);
    uStack_2c = CONCAT13(bVar4,CONCAT12(cVar2,(undefined2)uStack_2c));
    func_0x0c4c8a70(uVar9,uStack_2c,0);
    func_0x0c4c9188(uVar9,2,0,0x10e);
    uRam20110f78 = uVar9;
    uVar10 = func_0x0c4c8f30(param_2);
    func_0x0c4c8628(uVar10,0x144,0x30);
    func_0x0c4c8bf8(uVar10,1);
    func_0x0c4c8830(uVar10,2,0);
    func_0x0c4c9490(uVar10,puVar6[3]);
    FUN_0c3ff898(uVar10,0x2010cf28,0xff,0);
    uVar13 = 0xff;
    uVar12 = 0xff;
    uVar11 = uVar13;
  }
  uStack_2c._0_2_ = CONCAT11(uVar11,uVar12);
  uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,uVar13),(undefined2)uStack_2c);
  func_0x0c4c8a70(uVar10,uStack_2c,0);
  func_0x0c4c8ef0(uVar10,uVar9,0xe,0,5);
  uRam20110f7c = uVar10;
  uVar9 = FUN_0c988bb4(param_2);
  iRam20110fec = FUN_0c462f10(uVar9,puVar6[7],0xa0);
  if (iRam20110fec == 0) {
    iRam20110fec = 1;
  }
  func_0x0c4c8260(uVar9);
  func_0x0c4c9188(uVar9,2,0,0x56);
  func_0x0c4c8960(uVar9,2);
  func_0x0c4c83f0(uVar9,&UNK_0c5297ad,7,puVar6);
  func_0x0c4c90c0(uVar9,200);
  uRam20110f74 = uVar9;
LAB_0c46a298:
  FUN_0c9d8cc4(param_1,&UNK_0c528a59);
  return;
}


