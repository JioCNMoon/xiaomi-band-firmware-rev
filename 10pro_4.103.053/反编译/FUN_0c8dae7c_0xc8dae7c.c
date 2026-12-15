// FUN_0c8dae7c @ 0xc8dae7c  (thumb)

void FUN_0c8dae7c(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [20];
  undefined4 uStack_50;
  undefined8 uStack_48;
  char cStack_40;
  
  func_0x0c596e18(0x20117810,0,0x9c8);
  uRam20117810 = param_1;
  FUN_0c27e970(param_1,0x20117f90,0xc8d6715);
  FUN_0c279ae4(0x20117d60,0);
  FUN_0ca45004(auStack_64);
  uStack_50 = 0x1400;
  uStack_68 = 0x68;
  FUN_0ca450a0(auStack_64,&uStack_68);
  FUN_0ca45480(0x2011780c,auStack_64,0xc8d6399,0);
  FUN_0c279b38(0x20117d60);
  FUN_0c27e970(param_1,0x20118018,0xc8d7089);
  uVar5 = FUN_0c54c948(0x2cccd340,0);
  bRam20117814 = (byte)uVar5;
  uVar15 = FUN_0c54ca70(0x2cccd358,uVar5,0x160000,0x80000);
  uRam2011784c = (int)uVar15 >> 0x10;
  uRam20117848 = (uint)(short)uVar15;
  iRam20117820 = (int)((longlong)uVar15 >> 0x30);
  iRam2011781c = (int)(short)((ulonglong)uVar15 >> 0x20);
  if (bRam20117814 == 3) {
    bRam20117814 = 1;
    iRam2011781c = 0;
    iRam20117820 = 0;
    uRam20117848 = 0;
    uRam2011784c = 0;
    FUN_0ca46938(&uStack_48,0x20,0x2ccb3144);
    FUN_0c281b38(uRam20117810,0x2cccd340,&uStack_48,0xc8d5f41,0);
    iVar6 = uRam2011784c * 0x10000 + uRam20117848;
    FUN_0ca46938(&uStack_48,0x20,0x2cbe9dcc,iVar6,iVar6,
                 iRam2011781c + iRam20117820 * 0x10000 +
                 (((int)uRam2011784c >> 0x1f) << 0x10 | uRam2011784c >> 0x10) +
                 ((int)uRam20117848 >> 0x1f) + (uint)CARRY4(uRam2011784c * 0x10000,uRam20117848));
    FUN_0c281b38(uRam20117810,0x2cccd358,&uStack_48,0xc8d5f41,0);
  }
  uRam201179e8 = FUN_0c54c948(0x2cccd288,0);
  bRam20117870 = FUN_0c54c948(0x2cccd374,2);
  bRam201178cc = bRam20117870;
  if (bRam20117870 != 0) {
    bRam201178cc = 1;
  }
  uVar15 = FUN_0c54ca70(0x2cccd394,bRam20117870,0x160000,0x80000);
  iRam201178a8 = (int)uVar15 >> 0x10;
  iRam201178a4 = (int)(short)uVar15;
  iRam2011787c = (int)((longlong)uVar15 >> 0x30);
  iRam20117878 = (int)(short)((ulonglong)uVar15 >> 0x20);
  uRam20117aa4 = FUN_0c54c948(0x2cccd2a0,0);
  iVar6 = FUN_0c54c948(0x2cccd3b8,0);
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  cRam201178e0 = (char)iVar6;
  iVar6 = FUN_0c54c948(0x2cccd3dc);
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  cRam201178e3 = (char)iVar6;
  iVar6 = FUN_0c54c948(0x2cccd400);
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  cRam201178e1 = (char)iVar6;
  iVar6 = FUN_0c54c948(0x2cccd420,1);
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  cRam201178e2 = (char)iVar6;
  uRam20117b68 = FUN_0c54c948(0x2cccd2c0);
  uRam201178d8 = 0;
  uRam201178dc = 0;
  uRam201178d0 = 0;
  iVar6 = FUN_0c54c948(0x2cccd43c,1);
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  cRam201178d1 = (char)iVar6;
  uRam201178d4 = FUN_0c54c948(0x2cccd45c,0x7b);
  iRam201178e4 = FUN_0c54c948(0x2cccd320,5000);
  if (iRam201178e4 < 5000) {
    iRam201178e4 = 5000;
  }
  iVar6 = FUN_0c54c948(0x2cccd2fc,0);
  uRam201178e8 = iVar6 != 0;
  if ((bool)uRam201178e8) {
    iRam201178e4 = 10000;
  }
  uRam201178ec = FUN_0c54c948(0x2cccd47c,10000);
  FUN_0ca4ef40(6,0,0x2cccd7c4,0x2cccc978,0x2ce00560,
               *(undefined4 *)((uint)bRam20117814 * 4 + 0x2ce00a04),iRam20117820,iRam2011781c,
               uRam2011784c,uRam20117848,uRam201179e8);
  uVar5 = uRam20117aa4;
  FUN_0ca4ef40(6,0,0x2cccd818,0x2cccc978,0x2ce00560,
               *(undefined4 *)((uint)bRam20117870 * 4 + 0x2ce009f8),iRam2011787c,iRam20117878,
               iRam201178a8,iRam201178a4,uRam20117aa4);
  if (cRam201178e0 == '\0') {
    uVar13 = 0x2cbbcec4;
  }
  else {
    uVar13 = 0x2cbbcebc;
  }
  uStack_6c = 0x2cbbcec4;
  uVar14 = 0x2cbbcec4;
  if (cRam201178e1 == '\0') {
    uVar9 = 0x2cbbcec4;
  }
  else {
    uVar9 = 0x2cbbcebc;
  }
  if (cRam201178e3 == '\0') {
    uVar10 = 0x2cbbcec4;
  }
  else {
    uVar10 = 0x2cbbcebc;
  }
  if (cRam201178e2 == '\0') {
    uVar11 = 0x2cbbcec4;
  }
  else {
    uVar11 = 0x2cbbcebc;
  }
  uVar17 = uRam20117b68;
  FUN_0ca4ef40(6,0,0x2cccd888,0x2cccc978,0x2ce00560,uVar13,uVar9,uVar10,uVar11,uRam20117b68,uVar5);
  if (cRam201178d1 != '\0') {
    uVar14 = 0x2cbbcebc;
  }
  FUN_0ca4ef40(6,0,0x2cccd904,0x2cccc978,0x2ce00560,uVar14,uVar9,uVar10,uVar11,uVar17,uVar5);
  FUN_0ca4ef40(6,0,0x2cccd92c,0x2cccc978,0x2ce00560,uRam201178d4);
  FUN_0ca4ef40(6,0,0x2cccd94c,0x2cccc978,0x2ce00560,iRam201178e4);
  FUN_0ca4ef40(6,0,0x2cccd978,0x2cccc978,0x2ce00560,uRam201178ec);
  uRam20117900 = 0x20117900;
  uRam20117904 = 0x20117900;
  uRam201178f8 = 0x201178f8;
  piRam201178fc = (int *)0x201178f8;
  uRam201178f0 = 0x201178f0;
  piRam201178f4 = (int *)0x201178f0;
  func_0x0c595e30(0x20117908,0x20117814,0xdc);
  uRam20117a20 = 0xc8d7755;
  uRam20117a28 = 5;
  uRam20117a2c = 0;
  uRam201179e4 = 0;
  uRam201179ec = 0;
  uRam20117a1c = 0;
  uRam20117a30 = 0;
  uRam20117a34 = 0;
  FUN_0c2809d0(param_1,0x20117a38);
  uRam20117a98 = 0;
  FUN_0c2809d0(param_1,0x20117b80);
  FUN_0c2809d0(param_1,0x20117be8);
  FUN_0c2809d0(param_1,0x20117c48);
  uRam20117cac = 0x20117cac;
  uRam20117cb0 = 0x20117cac;
  uRam20117cb4 = 0x20117cb4;
  uRam20117cb8 = 0x20117cb4;
  FUN_0c9f3330(0x20118060,0x2cccd994,1,0);
  FUN_0c9f3330(0x20118118,0x2cccd994,1);
  FUN_0c8d5de0(param_1);
  FUN_0c8dc2ac(param_1);
  iRam20117cbc = FUN_0ca284b8(0x2cbd4074,0x403);
  if (iRam20117cbc < 0) {
    puVar8 = (undefined4 *)FUN_0ca40254();
    uVar9 = *puVar8;
    FUN_0ca4ef40(3,0,0x2cccd9a4,0x2cccc978,0x2ce00560,0x2cbd4074,uVar9);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cccd9cc,0x2cccc978,0x2ce00560,iRam20117cbc);
  }
  uRam20117adc = 0xc8d7d95;
  uRam20117aa8 = 0;
  uRam20117ad8 = 0;
  uRam20117b6c = 0;
  uRam20117b72 = 0;
  uRam20117b70 = 1;
  uRam20117ae0 = 5;
  uRam20117ae4 = 0;
  uRam20117d58 = 1;
  uRam20117d20 = FUN_0c8fad8c();
  piVar7 = (int *)ps_record_2(1,0x20);
  if (piVar7 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccd4c4,0x2cccc978,0x2ce007f4,0x2cccd9f4,uVar9);
  }
  else {
    *piVar7 = 0x201178f0;
    piVar7[1] = (int)piRam201178f4;
    piVar7[2] = 0x2cccd9f4;
    piVar7[6] = -1;
    piVar7[3] = -1;
    *piRam201178f4 = (int)piVar7;
    piRam201178f4 = piVar7;
    FUN_0ca4ef40(6,0,0x2cccd49c,0x2cccc978,0x2ce007f4,0x2cccd9f4,piVar7);
  }
  piRam201181d0 = piVar7;
  FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce0076c,piVar7[2],piVar7,0x2cbfcf84);
  if (((char)piVar7[4] != '\x02') &&
     (*(undefined1 *)(piVar7 + 4) = 2, *(char *)((int)piVar7 + 0x1d) != '\0')) {
    FUN_0c8d7aa8(1);
  }
  piVar7 = piRam201181d0;
  FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce0074c,piRam201181d0[2],piRam201181d0,0x2cbfcf84);
  if ((*(char *)((int)piVar7 + 0x11) != '\x02') &&
     (*(undefined1 *)((int)piVar7 + 0x11) = 2, *(char *)((int)piVar7 + 0x1d) != '\0')) {
    FUN_0c8d72a8(1);
  }
  piVar7 = piRam201181d0;
  FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce00730,piRam201181d0[2],piRam201181d0,0x2cbfcf78);
  if ((*(char *)((int)piVar7 + 0x12) != '\x01') &&
     (*(undefined1 *)((int)piVar7 + 0x12) = 1, *(char *)((int)piVar7 + 0x1d) != '\0')) {
    FUN_0c8d7f50();
  }
  piVar7 = piRam201181d0;
  FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce006c8,piRam201181d0[2],piRam201181d0,0x2cbfcf78);
  if ((*(char *)((int)piVar7 + 0x13) != '\x01') &&
     (*(undefined1 *)((int)piVar7 + 0x13) = 1, *(char *)((int)piVar7 + 0x1d) != '\0')) {
    FUN_0c8d6494();
  }
  piVar7 = piRam201181d0;
  piVar16 = piRam201181d0;
  FUN_0ca4ef40(6,0,0x2cccd568,0x2cccc978,0x2ce007c4,piRam201181d0[2],piRam201181d0,0x2cbbcec4);
  *(undefined1 *)(piVar7 + 7) = 0;
  if (*(char *)((int)piVar7 + 0x1d) == '\0') {
    piVar12 = (int *)piVar7[1];
    *(int **)(*piVar7 + 4) = piVar12;
    *piVar12 = *piVar7;
    *piVar7 = 0;
    piVar7[1] = 0;
    *(undefined1 *)((int)piVar7 + 0x1d) = 1;
    piVar12 = piRam201178fc;
    *piVar7 = 0x201178f8;
    piVar7[1] = (int)piVar12;
    *piRam201178fc = (int)piVar7;
    piRam201178fc = piVar7;
    FUN_0c8d7aa8(1);
    FUN_0c8d6494(1);
    FUN_0c8d72a8(1);
    FUN_0c8d7f50();
    FUN_0c8d6de0();
  }
  if (cRam20117d59 == '\x02') {
    FUN_0c8d7988(0x2cbf9a4c,1);
  }
  else {
    iVar6 = FUN_0c8a6800();
    if (iVar6 == 0) {
      FUN_0c8d7798(0x2cbf9a4c,0x10);
    }
    else {
      FUN_0ca4ef40(4,0,0x2cccd214,0x2ccccb18,0x2ce00614,0x2cbf9a4c,piVar16,uStack_6c);
    }
  }
  FUN_0c8d7480(0);
  FUN_0c8d7aa8(0);
  cVar2 = cRam201178e3;
  cVar1 = cRam201178e1;
  if ((char)uRam20117b6c != cRam201178e0) {
    uRam20117b6c = CONCAT31(uRam20117b6c._1_3_,cRam201178e0);
    FUN_0c8f7474(0x16,2,0);
  }
  if (uRam20117b6c._2_1_ != cVar1) {
    uRam20117b6c._0_3_ = CONCAT12(cVar1,(undefined2)uRam20117b6c);
    FUN_0c8f7474(0x16,3,0);
  }
  if (uRam20117b6c._1_1_ != cVar2) {
    uRam20117b6c._0_2_ = CONCAT11(cVar2,(char)uRam20117b6c);
    FUN_0c8f7474(0x16,6,0);
  }
  uVar3 = (uint)uStack_48;
  if (iRam20117cbc < 0) goto LAB_0c8db55a;
  uStack_48._0_4_ = (uint)uStack_48 & 0xffffff00;
  uVar4 = (uint)uStack_48;
  uStack_48._1_3_ = SUB43(uVar3,1);
  if ((char)uRam20117b6c == '\0') {
    if (uRam20117b6c._1_1_ == '\0') {
      if (uRam20117b6c._2_1_ == '\0') {
        uVar5 = 0x2cbbcec4;
        uVar13 = 0x2cbbcec4;
        uStack_48._0_4_ = uVar4;
      }
      else {
        uVar5 = 0x2cbbcec4;
        uVar13 = 0x2cbbcebc;
        uStack_48._0_4_ = CONCAT31(uStack_48._1_3_,4);
      }
      goto LAB_0c8db534;
    }
    if (uRam20117b6c._2_1_ == '\0') {
      uVar5 = 0x2cbbcec4;
      uVar14 = 0x2cbbcebc;
      uVar13 = 0x2cbbcec4;
      uStack_48._0_4_ = CONCAT31(uStack_48._1_3_,1);
    }
    else {
      uVar13 = 0x2cbbcebc;
      uVar5 = 0x2cbbcec4;
      uVar14 = 0x2cbbcebc;
      uStack_48._0_4_ = CONCAT31(uStack_48._1_3_,5);
    }
  }
  else if (uRam20117b6c._1_1_ == '\0') {
    if (uRam20117b6c._2_1_ == '\0') {
      uVar13 = 0x2cbbcec4;
      uStack_48._0_4_ = CONCAT31(uStack_48._1_3_,2);
      uVar5 = 0x2cbbcebc;
    }
    else {
      uVar13 = 0x2cbbcebc;
      uStack_48._0_4_ = CONCAT31(uStack_48._1_3_,6);
      uVar5 = uVar13;
    }
LAB_0c8db534:
    uVar14 = 0x2cbbcec4;
  }
  else if (uRam20117b6c._2_1_ == '\0') {
    uVar14 = 0x2cbbcebc;
    uVar13 = 0x2cbbcec4;
    uStack_48._0_4_ = CONCAT31(uStack_48._1_3_,3);
    uVar5 = uVar14;
  }
  else {
    uVar13 = 0x2cbbcebc;
    uStack_48._0_4_ = CONCAT31(uStack_48._1_3_,7);
    uVar14 = 0x2cbbcebc;
    uVar5 = uVar13;
  }
  FUN_0ca4ef40(6,0,0x2ccccde4,0x2cccc978,0x2ce0089c,uVar5,uVar13,uVar14);
  FUN_0ca27b7c(iRam20117cbc,0x906,&uStack_48);
LAB_0c8db55a:
  if (uRam20117b6c._2_1_ != cVar1) {
    uRam20117b6c._0_3_ = CONCAT12(cVar1,(undefined2)uRam20117b6c);
    FUN_0c8f7474(0x16,3,0);
  }
  FUN_0c8d5690(uRam201179c4);
  FUN_0c8d558c(cRam201179c5);
  if (cRam201179c5 == '\0') {
    FUN_0c8d5488(uRam201179c8);
  }
  uStack_48._0_4_ = 0;
  iRam20117cc0 = FUN_0c287824(0x2ce0a810,0,&uStack_48,1,0);
  if (iRam20117cc0 < 0) {
    FUN_0ca4ef40(3,0,0x2cccd9fc,0x2cccc978,0x2ce00560);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cccda28,0x2cccc978,0x2ce00560,iRam20117cc0);
  }
  FUN_0c8d483c(param_1);
  cVar1 = cRam20117d59;
  if (-1 < iRam20117cc0) {
    uStack_48 = FUN_0c8fac48();
    cStack_40 = cVar1;
    FUN_0c287554(iRam20117cc0,&uStack_48,uRam2ce0a814);
  }
  FUN_0c8f7330(0xe,0xc8d7745,0);
  FUN_0c8f7330(0x6d,0xc8d7785,0);
  FUN_0c8f7330(0x10,0xc8d96e9,0);
  FUN_0c8a6058(0xc8d6125);
  FUN_0c8d6030(bRam20117814);
  return;
}


