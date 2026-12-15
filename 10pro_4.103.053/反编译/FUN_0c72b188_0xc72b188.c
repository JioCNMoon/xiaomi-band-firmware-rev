// FUN_0c72b188 @ 0xc72b188  (thumb)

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

void FUN_0c72b188(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  uint uStack_1a0;
  int aiStack_198 [8];
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  uint uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  puVar2 = puRam2010c8b4;
  if (puRam2010c8b4 == (undefined4 *)0x0) {
    return;
  }
  if (param_1 == 3) {
    uStack_28 = 0x2cdd807c;
    FUN_0ca4ef40(6,0,0x2cc82a08,0x2cc805e4);
    *(undefined1 *)(puVar2 + 9) = 1;
    uVar8 = puVar2[1];
    uVar3 = FUN_0ca41974(0x2cc82a30);
    func_0x0c595c20(uVar8,uVar3);
    uVar8 = puVar2[3];
    uVar3 = FUN_0ca41974(0x2cc82a48);
    func_0x0c595c20(uVar8,uVar3);
    func_0x0c596cf0(puVar2[2],1);
    uVar3 = *puVar2;
    goto SUB_0c5964b8;
  }
  if (param_1 != 4) {
    if (param_1 != 2) {
      return;
    }
    uStack_28 = 0x2cdd807c;
    FUN_0ca4ef40(6,0,0x2cc82b28,0x2cc805e4);
    (**(code **)(puVar2[0x21] + 0x1c))(puVar2[0x21],1);
    iVar4 = (**(code **)(puVar2[0x21] + 0x44))();
    if (iVar4 != 0) {
      FUN_0ca4ef40(6,0,0x2cc8294c,0x2cc805e4);
    }
    (**(code **)(puVar2[0x21] + 0x3c))();
    (**(code **)(puVar2[0x21] + 0x24))();
    (**(code **)(puVar2[0x21] + 0x2c))();
    (**(code **)(puVar2[0x21] + 0x34))();
    FUN_0c72a518(puVar2);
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
    FUN_0ca4ef40(6,0,0x2cc82980,0x2cc805e4);
    iVar4 = FUN_0c8fcb78();
    bVar6 = bRam20116d0c;
    if (iVar4 == 0) {
      uVar7 = (uint)bRam20116d0c;
      if (uVar7 != 0) {
        return;
      }
      uStack_30 = _FUN_0c8a65b8;
      puStack_2c = (undefined4 *)0x2cc812cc;
      FUN_0ca4ef40(6,0,0x2ccc3f38,0x2ccc3704);
      uRam20116d10 = 0x2cc812cc;
      uRam20116d14 = 0x2ccc3f60;
      bRam20116d0e = bVar6;
      FUN_0c8a5820(1);
      uStack_1c = 2;
      uVar9 = FUN_0ca4fa14(0);
      puStack_2c = &uStack_1c;
      uStack_28 = 1;
      uStack_30 = uVar7;
      FUN_0c8fa7bc(0xf,puStack_2c,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      return;
    }
    uStack_30 = _FUN_0c8a65b8;
    puStack_2c = (undefined4 *)0x2cc812cc;
    FUN_0ca4ef40(4,0,0x2ccc3f0c,0x2ccc3704);
    return;
  }
  uStack_28 = 0x2cdd807c;
  FUN_0ca4ef40(6,0,0x2cc82a60,0x2cc805e4);
  if (*(char *)(puVar2 + 9) != '\x01') {
    return;
  }
  func_0x0c596cf0(puVar2[7],1);
  func_0x0c596cf0(*puVar2,1);
  func_0x0c596cf0(puVar2[3],1);
  func_0x0c596cf0(puVar2[2],1);
  func_0x0c596cf0(puVar2[1],1);
  func_0x0c596cf0(puVar2[6],1);
  *(undefined1 *)(puVar2 + 9) = 2;
  (**(code **)(puVar2[0x21] + 0x1c))(puVar2[0x21],0);
  iVar4 = (**(code **)(puVar2[0x21] + 0x40))();
  iVar5 = (**(code **)(puVar2[0x21] + 0x44))(puVar2[0x21]);
  uStack_28 = 0x2cdd807c;
  iStack_24 = iVar4;
  iStack_20 = iVar5;
  FUN_0ca4ef40(6,0,0x2cc82a88,0x2cc805e4);
  if ((iVar4 == 0) || (iVar5 != 0)) {
    uStack_28 = 0x2cdd807c;
    iStack_24 = iVar4;
    iStack_20 = iVar5;
    FUN_0ca4ef40(6,0,0x2cc82ad4,0x2cc805e4);
    return;
  }
  bVar6 = *(byte *)((int)puVar2 + 0x25);
  switch(bVar6) {
  case 2:
    (**(code **)(puVar2[0x21] + 0x3c))();
    uStack_1a0 = uStack_1a0 & 0xff000000;
    func_0x0c5964d0(puVar2[8],uStack_1a0);
    func_0x0c596cf0(puVar2[8],1);
    bVar6 = *(byte *)((int)puVar2 + 0x25);
    break;
  case 3:
    (**(code **)(puVar2[0x21] + 0x24))();
    bVar6 = *(byte *)((int)puVar2 + 0x25);
    break;
  case 4:
    (**(code **)(puVar2[0x21] + 0x2c))();
    bVar6 = *(byte *)((int)puVar2 + 0x25);
    break;
  case 5:
    (**(code **)(puVar2[0x21] + 0x34))();
    bVar6 = *(byte *)((int)puVar2 + 0x25);
    goto joined_r0x0c72a8e2;
  }
joined_r0x0c72a8e2:
  if (4 < bVar6) {
    FUN_0ca4ef40(6,0,0x2cc82594,0x2cc805e4);
    *(undefined1 *)(puVar2 + 9) = 3;
    *(undefined1 *)(puVar2 + 0xb) = 0;
    (**(code **)(puVar2[0x21] + 0x14))(puVar2[0x21],0x2cc825d4);
    uVar8 = *puVar2;
    uVar3 = FUN_0ca41974(0x2cc825e4);
    func_0x0c595c20(uVar8,uVar3);
    uVar8 = puVar2[1];
    uVar3 = FUN_0ca41974(0x2cc82600);
    func_0x0c595c20(uVar8,uVar3);
    uVar8 = puVar2[3];
    uVar3 = FUN_0ca41974(0x2cc82618);
    func_0x0c595c20(uVar8,uVar3);
    func_0x0c5963e8(puVar2[7],0x2cc73dd0);
    uVar3 = puVar2[7];
    goto SUB_0c5964b8;
  }
  if ((int)uRam2010c8b8 != 0 || uRam2010c8b8._4_4_ != 0) {
    FUN_0c8edbd8();
    uRam2010c8b8._0_4_ = 0;
    uRam2010c8b8._4_4_ = 0;
  }
  iVar4 = (**(code **)(puVar2[0x21] + 0x40))();
  iVar5 = (**(code **)(puVar2[0x21] + 0x44))(puVar2[0x21]);
  FUN_0ca4ef40(6,0,0x2cc82630,0x2cc805e4);
  if (iVar5 == 0) {
    if (iVar4 == 0) {
LAB_0c72abea:
      *(undefined1 *)(puVar2 + 9) = 4;
      *(undefined1 *)(puVar2 + 0xb) = 1;
      uVar8 = *puVar2;
      uVar3 = FUN_0ca41974(0x2cc824d8);
      func_0x0c595c20(uVar8,uVar3);
      uVar8 = puVar2[1];
      uVar3 = FUN_0ca41974(0x2cc8269c);
      func_0x0c595c20(uVar8,uVar3);
      uVar8 = puVar2[3];
      uVar3 = FUN_0ca41974(0x2cc826b4);
      func_0x0c595c20(uVar8,uVar3);
      func_0x0c5963e8(puVar2[7],0x2cc81f2c);
      uVar3 = puVar2[7];
      goto SUB_0c5964b8;
    }
    FUN_0ca4ef40(6,0,0x2cc826d0,0x2cc805e4);
    *(char *)((int)puVar2 + 0x25) = *(char *)((int)puVar2 + 0x25) + '\x01';
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc82670,0x2cc805e4);
    if (iVar4 == 0) goto LAB_0c72abea;
  }
  FUN_0ca4ef40(6,0,0x2cc82704,0x2cc805e4);
  uVar8 = puVar2[1];
  uVar3 = FUN_0ca41974(0x2cc82748);
  func_0x0c5973b8(uVar8,0x2cbf3b7c,uVar3,
                  *(undefined4 *)((uint)*(byte *)((int)puVar2 + 0x25) * 0xc + 0x2cdd80bc));
  uVar8 = puVar2[2];
  uVar3 = FUN_0ca41974(0x2cc8275c);
  func_0x0c5973b8(uVar8,0x2cc8276c,uVar3,*(byte *)((int)puVar2 + 0x25) - 1);
  uVar7 = (uint)*(byte *)((int)puVar2 + 0x25);
  switch(uVar7) {
  case 1:
    (**(code **)(puVar2[0x21] + 0x18))(puVar2[0x21],0x2cc82774);
    uVar7 = (uint)*(byte *)((int)puVar2 + 0x25);
    break;
  case 2:
    (**(code **)(puVar2[0x21] + 0x14))(puVar2[0x21],0x2cc82788);
    (**(code **)(puVar2[0x21] + 0x38))();
    func_0x0c5964d0(puVar2[8],0xffffff,0);
    func_0x0c596f60(puVar2[8],0xff,0);
    uVar3 = puVar2[8];
SUB_0c5964b8:
    (*(code *)0x1c029345)(uVar3,1);
    return;
  case 3:
    (**(code **)(puVar2[0x21] + 0x18))(puVar2[0x21],0x2cc82798);
    (**(code **)(puVar2[0x21] + 0x20))();
    uVar7 = (uint)*(byte *)((int)puVar2 + 0x25);
    break;
  case 4:
    (**(code **)(puVar2[0x21] + 0x18))(puVar2[0x21],0x2cc827ac);
    (**(code **)(puVar2[0x21] + 0x28))();
    uVar7 = (uint)*(byte *)((int)puVar2 + 0x25);
    break;
  case 5:
    (**(code **)(puVar2[0x21] + 0x18))(puVar2[0x21],0x2cc827bc);
    (**(code **)(puVar2[0x21] + 0x30))();
    uVar7 = (uint)*(byte *)((int)puVar2 + 0x25);
  }
  uVar1 = *(ushort *)(uVar7 * 0xc + 0x2cdd80c0);
  puVar2[10] = (uint)uVar1;
  if (uVar7 < 6) {
    func_0x0c596e18(aiStack_198 + 6,0,0x160);
    aiStack_198[6] = 0xf120d;
    uStack_178 = CONCAT22(uStack_178._2_2_,0x14);
    uStack_174 = CONCAT22(uVar1,CONCAT11(5,(char)uVar7));
    FUN_0c8ee6ac(aiStack_198 + 6,0);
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
  aiStack_198[0] = puVar2[10] + 0xb4;
  aiStack_198[4] = 0;
  aiStack_198[5] = 0;
  aiStack_198[3] = 0xc72a6bd;
  aiStack_198[2] = 0;
  aiStack_198[1] = 0;
  uRam2010c8c0 = FUN_0c8ed49c(aiStack_198);
  uStack_178 = 0;
  uStack_16c = 0;
  aiStack_198[6] = 5;
  aiStack_198[7] = 0;
  uStack_170 = 1;
  uStack_174 = 0xc72a611;
  uRam2010c8b8 = FUN_0c8ed49c(aiStack_198 + 6);
  return;
}


