// FUN_0c725410 @ 0xc725410  (thumb)

/* WARNING: Possible PIC construction at 0x0c72ac32: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c72a974: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c72a94c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c72b21e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c72abe0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c72b222) */
/* WARNING: Removing unreachable block (ram,0x0c72a950) */
/* WARNING: Removing unreachable block (ram,0x0c72a978) */
/* WARNING: Removing unreachable block (ram,0x0c72a518) */
/* WARNING: Removing unreachable block (ram,0x0c72a522) */
/* WARNING: Removing unreachable block (ram,0x0c72a542) */
/* WARNING: Removing unreachable block (ram,0x0c72a58c) */
/* WARNING: Removing unreachable block (ram,0x0c72a59a) */
/* WARNING: Removing unreachable block (ram,0x0c72a5ea) */
/* WARNING: Removing unreachable block (ram,0x0c72a528) */
/* WARNING: Removing unreachable block (ram,0x0c72a538) */
/* WARNING: Removing unreachable block (ram,0x0c72ac36) */
/* WARNING: Removing unreachable block (ram,0x0c72a974) */
/* WARNING: Removing unreachable block (ram,0x0c72abe4) */
/* WARNING: Removing unreachable block (ram,0x0c8a659a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c725410(int param_1)

{
  ushort uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int unaff_r4;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint uStack_1a0;
  int aiStack_198 [3];
  undefined *puStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  uint uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  cVar2 = cRam2010bf24;
  if (cRam2010bf24 != '\0') {
    if (param_1 != 2) {
      iStack_20 = 0x2cdd7a08;
      iStack_1c = param_1;
      FUN_0ca4ef40(3,0,0x2cc80fd4,0x2cc805e4);
      return;
    }
LAB_0c725422:
    iStack_20 = 0x2cdd7a08;
    FUN_0ca4ef40(6,0,0x2cc810dc,0x2cc805e4);
    if ((cRam2010bf2c != '\0') && (iRam2010bf28 != 0)) {
      FUN_0c72b060();
      cRam2010bf2c = '\0';
      iRam2010bf28 = 0;
      cRam2010bf24 = '\0';
    }
    return;
  }
  if (param_1 == 3) {
    iStack_20 = 0x2cdd7a08;
    FUN_0ca4ef40(6,0,0x2cc81004,0x2cc805e4);
    FUN_0c8f7474(0x410001,0,0);
    FUN_0c725264(0x15);
    cRam2010bf24 = cVar2;
    iRam2010bf28 = FUN_0c72b4b0();
    if (iRam2010bf28 == 0) {
      iStack_20 = 0x2cdd79f4;
      FUN_0ca4ef40(3,0,0x2cc81050,0x2cc805e4);
      cRam2010bf24 = 1;
      cRam2010bf2c = 0;
      return;
    }
    iStack_20 = 0x2cdd79f4;
    cRam2010bf2c = '\x01';
    FUN_0ca4ef40(6,0,0x2cc8102c,0x2cc805e4);
    if (cRam2010bf2c == '\0') {
      return;
    }
  }
  else {
    if (param_1 != 4) {
      if (param_1 != 2) {
        return;
      }
      goto LAB_0c725422;
    }
    iStack_20 = 0x2cdd7a08;
    FUN_0ca4ef40(6,0,0x2cc81084,0x2cc805e4);
    if (cRam2010bf2c == '\0') {
      iStack_20 = 0x2cdd7a08;
      FUN_0ca4ef40(3,0,0x2cc810ac,0x2cc805e4);
      return;
    }
  }
  puVar3 = puRam2010c8b4;
  if (puRam2010c8b4 == (undefined4 *)0x0) {
    return;
  }
  if (param_1 == 3) {
    uStack_28 = 0x2cdd807c;
    FUN_0ca4ef40(6,0,0x2cc82a08,0x2cc805e4);
    *(undefined1 *)(puVar3 + 9) = 1;
    uVar9 = puVar3[1];
    uVar4 = FUN_0ca41974(0x2cc82a30);
    func_0x0c595c20(uVar9,uVar4);
    uVar9 = puVar3[3];
    uVar4 = FUN_0ca41974(0x2cc82a48);
    func_0x0c595c20(uVar9,uVar4);
    func_0x0c596cf0(puVar3[2],1);
    uVar4 = *puVar3;
    goto SUB_0c5964b8;
  }
  iStack_18 = unaff_r4;
  if (param_1 != 4) {
    if (param_1 != 2) {
      return;
    }
    uStack_28 = 0x2cdd807c;
    FUN_0ca4ef40(6,0,0x2cc82b28,0x2cc805e4);
    (**(code **)(puVar3[0x21] + 0x1c))(puVar3[0x21],1);
    iVar5 = (**(code **)(puVar3[0x21] + 0x44))();
    if (iVar5 != 0) {
      iStack_18 = 0x2cdd80a8;
      FUN_0ca4ef40(6,0,0x2cc8294c,0x2cc805e4);
    }
    (**(code **)(puVar3[0x21] + 0x3c))();
    (**(code **)(puVar3[0x21] + 0x24))();
    (**(code **)(puVar3[0x21] + 0x2c))();
    (**(code **)(puVar3[0x21] + 0x34))();
    FUN_0c72a518(puVar3);
    if ((int)uRam2010c8c0 != 0 || uRam2010c8c0._4_4_ != 0) {
      FUN_0c8edbd8();
      uRam2010c8c0._0_4_ = 0;
      uRam2010c8c0._4_4_ = 0;
    }
    if ((int)uRam2010c8b8 != 0 || uRam2010c8b8._4_4_ != 0) {
      FUN_0c8edbd8();
      uRam2010c8b8._0_4_ = 0;
      uRam2010c8b8._4_4_ = 0;
    }
    iStack_18 = 0x2cdd80a8;
    FUN_0ca4ef40(6,0,0x2cc82980,0x2cc805e4);
    iVar5 = FUN_0c8fcb78();
    bVar7 = bRam20116d0c;
    if (iVar5 == 0) {
      uVar8 = (uint)bRam20116d0c;
      if (uVar8 != 0) {
        return;
      }
      uStack_30 = _FUN_0c8a65b8;
      piStack_2c = (int *)0x2cc812cc;
      FUN_0ca4ef40(6,0,0x2ccc3f38,0x2ccc3704);
      uRam20116d10 = 0x2cc812cc;
      uRam20116d14 = 0x2ccc3f60;
      bRam20116d0e = bVar7;
      FUN_0c8a5820(1);
      iStack_1c = 2;
      uVar10 = FUN_0ca4fa14(0);
      piStack_2c = &iStack_1c;
      uStack_28 = 1;
      uStack_30 = uVar8;
      FUN_0c8fa7bc(0xf,piStack_2c,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      return;
    }
    uStack_30 = _FUN_0c8a65b8;
    piStack_2c = (int *)0x2cc812cc;
    FUN_0ca4ef40(4,0,0x2ccc3f0c,0x2ccc3704);
    return;
  }
  uStack_28 = 0x2cdd807c;
  FUN_0ca4ef40(6,0,0x2cc82a60,0x2cc805e4);
  if (*(char *)(puVar3 + 9) != '\x01') {
    return;
  }
  func_0x0c596cf0(puVar3[7],1);
  func_0x0c596cf0(*puVar3,1);
  func_0x0c596cf0(puVar3[3],1);
  func_0x0c596cf0(puVar3[2],1);
  func_0x0c596cf0(puVar3[1],1);
  func_0x0c596cf0(puVar3[6],1);
  *(undefined1 *)(puVar3 + 9) = 2;
  (**(code **)(puVar3[0x21] + 0x1c))(puVar3[0x21],0);
  iVar5 = (**(code **)(puVar3[0x21] + 0x40))();
  iVar6 = (**(code **)(puVar3[0x21] + 0x44))(puVar3[0x21]);
  uStack_28 = 0x2cdd807c;
  iStack_24 = iVar5;
  iStack_20 = iVar6;
  FUN_0ca4ef40(6,0,0x2cc82a88,0x2cc805e4);
  if ((iVar5 == 0) || (iVar6 != 0)) {
    uStack_28 = 0x2cdd807c;
    iStack_24 = iVar5;
    iStack_20 = iVar6;
    FUN_0ca4ef40(6,0,0x2cc82ad4,0x2cc805e4);
    return;
  }
  iStack_1c = iStack_18;
  bVar7 = *(byte *)((int)puVar3 + 0x25);
  switch(bVar7) {
  case 2:
    (**(code **)(puVar3[0x21] + 0x3c))();
    uStack_1a0 = uStack_1a0 & 0xff000000;
    func_0x0c5964d0(puVar3[8],uStack_1a0);
    func_0x0c596cf0(puVar3[8],1);
    bVar7 = *(byte *)((int)puVar3 + 0x25);
    break;
  case 3:
    (**(code **)(puVar3[0x21] + 0x24))();
    bVar7 = *(byte *)((int)puVar3 + 0x25);
    break;
  case 4:
    (**(code **)(puVar3[0x21] + 0x2c))();
    bVar7 = *(byte *)((int)puVar3 + 0x25);
    break;
  case 5:
    (**(code **)(puVar3[0x21] + 0x34))();
    bVar7 = *(byte *)((int)puVar3 + 0x25);
    goto joined_r0x0c72a8e2;
  }
joined_r0x0c72a8e2:
  if (4 < bVar7) {
    FUN_0ca4ef40(6,0,0x2cc82594,0x2cc805e4);
    *(undefined1 *)(puVar3 + 9) = 3;
    *(undefined1 *)(puVar3 + 0xb) = 0;
    (**(code **)(puVar3[0x21] + 0x14))(puVar3[0x21],0x2cc825d4);
    uVar9 = *puVar3;
    uVar4 = FUN_0ca41974(0x2cc825e4);
    func_0x0c595c20(uVar9,uVar4);
    uVar9 = puVar3[1];
    uVar4 = FUN_0ca41974(0x2cc82600);
    func_0x0c595c20(uVar9,uVar4);
    uVar9 = puVar3[3];
    uVar4 = FUN_0ca41974(0x2cc82618);
    func_0x0c595c20(uVar9,uVar4);
    func_0x0c5963e8(puVar3[7],0x2cc73dd0);
    uVar4 = puVar3[7];
    goto SUB_0c5964b8;
  }
  if ((int)uRam2010c8b8 != 0 || uRam2010c8b8._4_4_ != 0) {
    FUN_0c8edbd8();
    uRam2010c8b8._0_4_ = 0;
    uRam2010c8b8._4_4_ = 0;
  }
  iVar5 = (**(code **)(puVar3[0x21] + 0x40))();
  iVar6 = (**(code **)(puVar3[0x21] + 0x44))(puVar3[0x21]);
  FUN_0ca4ef40(6,0,0x2cc82630,0x2cc805e4);
  if (iVar6 == 0) {
    if (iVar5 == 0) {
LAB_0c72abea:
      *(undefined1 *)(puVar3 + 9) = 4;
      *(undefined1 *)(puVar3 + 0xb) = 1;
      uVar9 = *puVar3;
      uVar4 = FUN_0ca41974(0x2cc824d8);
      func_0x0c595c20(uVar9,uVar4);
      uVar9 = puVar3[1];
      uVar4 = FUN_0ca41974(0x2cc8269c);
      func_0x0c595c20(uVar9,uVar4);
      uVar9 = puVar3[3];
      uVar4 = FUN_0ca41974(0x2cc826b4);
      func_0x0c595c20(uVar9,uVar4);
      func_0x0c5963e8(puVar3[7],0x2cc81f2c);
      uVar4 = puVar3[7];
      goto SUB_0c5964b8;
    }
    FUN_0ca4ef40(6,0,0x2cc826d0,0x2cc805e4);
    *(char *)((int)puVar3 + 0x25) = *(char *)((int)puVar3 + 0x25) + '\x01';
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc82670,0x2cc805e4);
    if (iVar5 == 0) goto LAB_0c72abea;
  }
  FUN_0ca4ef40(6,0,0x2cc82704,0x2cc805e4);
  uVar9 = puVar3[1];
  uVar4 = FUN_0ca41974(0x2cc82748);
  func_0x0c5973b8(uVar9,0x2cbf3b7c,uVar4,
                  *(undefined4 *)((uint)*(byte *)((int)puVar3 + 0x25) * 0xc + 0x2cdd80bc));
  uVar9 = puVar3[2];
  uVar4 = FUN_0ca41974(0x2cc8275c);
  func_0x0c5973b8(uVar9,0x2cc8276c,uVar4,*(byte *)((int)puVar3 + 0x25) - 1);
  uVar8 = (uint)*(byte *)((int)puVar3 + 0x25);
  switch(uVar8) {
  case 1:
    (**(code **)(puVar3[0x21] + 0x18))(puVar3[0x21],0x2cc82774);
    uVar8 = (uint)*(byte *)((int)puVar3 + 0x25);
    break;
  case 2:
    (**(code **)(puVar3[0x21] + 0x14))(puVar3[0x21],0x2cc82788);
    (**(code **)(puVar3[0x21] + 0x38))();
    func_0x0c5964d0(puVar3[8],0xffffff,0);
    func_0x0c596f60(puVar3[8],0xff,0);
    uVar4 = puVar3[8];
SUB_0c5964b8:
    (*(code *)0x1c029345)(uVar4,1);
    return;
  case 3:
    (**(code **)(puVar3[0x21] + 0x18))(puVar3[0x21],0x2cc82798);
    (**(code **)(puVar3[0x21] + 0x20))();
    uVar8 = (uint)*(byte *)((int)puVar3 + 0x25);
    break;
  case 4:
    (**(code **)(puVar3[0x21] + 0x18))(puVar3[0x21],0x2cc827ac);
    (**(code **)(puVar3[0x21] + 0x28))();
    uVar8 = (uint)*(byte *)((int)puVar3 + 0x25);
    break;
  case 5:
    (**(code **)(puVar3[0x21] + 0x18))(puVar3[0x21],0x2cc827bc);
    (**(code **)(puVar3[0x21] + 0x30))();
    uVar8 = (uint)*(byte *)((int)puVar3 + 0x25);
  }
  uVar1 = *(ushort *)(uVar8 * 0xc + 0x2cdd80c0);
  puVar3[10] = (uint)uVar1;
  if (uVar8 < 6) {
    func_0x0c596e18(&uStack_180,0,0x160);
    uStack_180 = 0xf120d;
    uStack_178 = CONCAT22(uStack_178._2_2_,0x14);
    uStack_174 = (undefined *)CONCAT22(uVar1,CONCAT11(5,(char)uVar8));
    FUN_0c8ee6ac(&uStack_180,0);
    FUN_0ca4ef40(6,0,0x2cc82808,0x2cc805e4);
    if ((int)uRam2010c8c0 == 0 && uRam2010c8c0._4_4_ == 0) goto LAB_0c72aa4a;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc827cc,0x2cc805e4);
    if ((int)uRam2010c8c0 == 0 && uRam2010c8c0._4_4_ == 0) goto LAB_0c72aa4a;
  }
  FUN_0c8edbd8();
  uRam2010c8c0._0_4_ = 0;
  uRam2010c8c0._4_4_ = 0;
LAB_0c72aa4a:
  aiStack_198[0] = puVar3[10] + 0xb4;
  uStack_188 = 0;
  uStack_184 = 0;
  puStack_18c = &UNK_0c72a6bd;
  aiStack_198[2] = 0;
  aiStack_198[1] = 0;
  uRam2010c8c0 = FUN_0c8ed49c(aiStack_198);
  uStack_178 = 0;
  uStack_16c = 0;
  uStack_180 = 5;
  uStack_17c = 0;
  uStack_170 = 1;
  uStack_174 = &UNK_0c72a611;
  uRam2010c8b8 = FUN_0c8ed49c(&uStack_180);
  return;
}


