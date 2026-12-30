// FUN_0c9b3d24 @ 0xc9b3d24  (thumb)

void FUN_0c9b3d24(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined1 uStack_40;
  
  func_0x0ca00c08(0x2013f368,0,0xab8);
  uRam2013f368 = param_1;
  FUN_0c2214e8(param_1,0x2013fbd8,&UNK_0ca707e1);
  FUN_0c21ce98(0x2013f950,0);
  FUN_0c129854(auStack_54);
  uStack_4c = 0x13fe;
  uStack_58 = 0x68;
  FUN_0c1298c8(auStack_54,&uStack_58);
  FUN_0c129a10(0x2013f360,auStack_54,&UNK_0ca700d1,0);
  cHdI(0x2013f950);
  FUN_0c2214e8(param_1,0x2013fcb8,&UNK_0ca70639);
  uVar2 = FUN_0c31afe0(0x2ccadc54,0);
  bRam2013f36c = (byte)uVar2;
  uVar12 = FUN_0c31b0d0(0x2ccadc6c,uVar2,0x160000,0x80000);
  uRam2013f3a4 = (int)uVar12 >> 0x10;
  uRam2013f3a0 = (uint)(short)uVar12;
  iRam2013f378 = (int)((longlong)uVar12 >> 0x30);
  iRam2013f374 = (int)(short)((ulonglong)uVar12 >> 0x20);
  if (bRam2013f36c == 3) {
    bRam2013f36c = 1;
    iRam2013f374 = 0;
    iRam2013f378 = 0;
    uRam2013f3a0 = 0;
    uRam2013f3a4 = 0;
    FUN_0c12a8bc(&uStack_48,0x20,0x2cb991f0);
    FUN_0c224a98(uRam2013f368,0x2ccadc54,&uStack_48,&UNK_0ca6fcf1,0);
    iVar3 = uRam2013f3a4 * 0x10000 + uRam2013f3a0;
    FUN_0c12a8bc(&uStack_48,0x20,0x2cb4278c,iVar3,iVar3,
       iRam2013f374 + iRam2013f378 * 0x10000 +
       (((int)uRam2013f3a4 >> 0x1f) << 0x10 | uRam2013f3a4 >> 0x10) +
       ((int)uRam2013f3a0 >> 0x1f) + (uint)CARRY4(uRam2013f3a4 * 0x10000,uRam2013f3a0));
    FUN_0c224a98(uRam2013f368,0x2ccadc6c,&uStack_48,&UNK_0ca6fcf1,0);
  }
  uRam2013f528 = FUN_0c31afe0(0x2ccada48,0);
  bRam2013f3c8 = FUN_0c31afe0(0x2ccadc88,1);
  bRam2013f424 = bRam2013f3c8;
  if (bRam2013f3c8 != 0) {
    bRam2013f424 = 1;
  }
  uVar12 = FUN_0c31b0d0(0x2ccadca8,bRam2013f3c8,0x160000,0x80000);
  iRam2013f400 = (int)uVar12 >> 0x10;
  iRam2013f3fc = (int)(short)uVar12;
  iRam2013f3d4 = (int)((longlong)uVar12 >> 0x30);
  iRam2013f3d0 = (int)(short)((ulonglong)uVar12 >> 0x20);
  uRam2013f604 = FUN_0c31afe0(0x2ccada60,0);
  iVar3 = FUN_0c31afe0(0x2ccadc10,0);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  cRam2013f438 = (char)iVar3;
  iVar3 = FUN_0c31afe0(0x2ccadccc);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  cRam2013f439 = (char)iVar3;
  iVar3 = FUN_0c31afe0(0x2ccadcec,1);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  cRam2013f43a = (char)iVar3;
  uRam2013f6f4 = FUN_0c31afe0(0x2ccada80);
  uRam2013f430 = 0;
  uRam2013f434 = 0;
  uRam2013f428 = 0;
  iVar3 = FUN_0c31afe0(0x2ccadd08,1);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  cRam2013f429 = (char)iVar3;
  uRam2013f42c = FUN_0c31afe0(0x2ccadd28,0x7b);
  iRam2013f43c = FUN_0c31afe0(0x2ccadc34,5000);
  if (iRam2013f43c < 5000) {
    iRam2013f43c = 5000;
  }
  FUN_0c130d20(6,0x2ccadfac,0x2ccad3b4,0x2cdbbb44,
               *(undefined4 *)((uint)bRam2013f36c * 4 + 0x2cdbbf60),iRam2013f378,iRam2013f374,
               uRam2013f3a4,uRam2013f3a0,uRam2013f528);
  iVar3 = iRam2013f3fc;
  uVar2 = uRam2013f604;
  FUN_0c130d20(6,0x2ccae000,0x2ccad3b4,0x2cdbbb44,
               *(undefined4 *)((uint)bRam2013f3c8 * 4 + 0x2cdbbf54),iRam2013f3d4,iRam2013f3d0,
               iRam2013f400,iRam2013f3fc,uRam2013f604);
  if (cRam2013f438 == '\0') {
    uVar7 = 0x2cb96a90;
  }
  else {
    uVar7 = 0x2cbab0a0;
  }
  uVar11 = 0x2cb96a90;
  if (cRam2013f439 == '\0') {
    uVar8 = 0x2cb96a90;
  }
  else {
    uVar8 = 0x2cbab0a0;
  }
  if (cRam2013f43a == '\0') {
    uVar9 = 0x2cb96a90;
  }
  else {
    uVar9 = 0x2cbab0a0;
  }
  uVar14 = uRam2013f6f4;
  FUN_0c130d20(6,0x2ccae070,0x2ccad3b4,0x2cdbbb44,uVar7,uVar8,uVar9,uRam2013f6f4,iVar3,uVar2);
  if (cRam2013f429 != '\0') {
    uVar11 = 0x2cbab0a0;
  }
  FUN_0c130d20(6,0x2ccae0d0,0x2ccad3b4,0x2cdbbb44,uVar11,uVar8,uVar9,uVar14,iVar3,uVar2);
  FUN_0c130d20(6,0x2ccae0f8,0x2ccad3b4,0x2cdbbb44,uRam2013f42c);
  FUN_0c130d20(6,0x2ccae118,0x2ccad3b4,0x2cdbbb44,iRam2013f43c);
  piRam2013f448 = (int *)0x2013f448;
  uRam2013f44c = 0x2013f448;
  piRam2013f440 = (int *)0x2013f440;
  uRam2013f444 = 0x2013f440;
  func_0x0ca01220(0x2013f450,0x2013f36c,0xd4);
  puRam2013f560 = &UNK_0ca71415;
  uRam2013f568 = 5;
  uRam2013f56c = 0;
  iRam2013f524 = 0;
  uRam2013f52c = 0;
  uRam2013f55c = 0;
  uRam2013f570 = 0;
  uRam2013f574 = 0;
  FUN_0c223994(param_1,0x2013f578);
  uRam2013f600 = 0;
  FUN_0c223994(param_1,0x2013f708);
  FUN_0c223994(param_1,0x2013f798);
  FUN_0c223994(param_1,0x2013f820);
  uRam2013f8b0 = 0x2013f8ac;
  uRam2013f8ac = 0x2013f8ac;
  uRam2013f8b8 = 0x2013f8b4;
  uRam2013f8b4 = 0x2013f8b4;
  FUN_0c0e77f4(0x2013fd28,0x2ccae144,1,0);
  FUN_0c0e77f4(0x2013fda0,0x2ccae144,1);
  FUN_0c9afc74(param_1);
  FUN_0c9b4fe4(param_1);
  iRam2013f8bc = FUN_0c110a98(0x2cb37728,0x403);
  if (iRam2013f8bc < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar8 = *puVar5;
    FUN_0c130d20(3,0x2ccae154,0x2ccad3b4,0x2cdbbb44,0x2cb37728,uVar8);
  }
  else {
    FUN_0c130d20(6,0x2ccae17c,0x2ccad3b4,0x2cdbbb44,iRam2013f8bc);
  }
  uRam2013f608 = 0;
  puRam2013f63c = &UNK_0ca710fd;
  uRam2013f638 = 0;
  sRam2013f6f8 = 0;
  uRam2013f6fa = 0;
  uRam2013f640 = 5;
  uRam2013f644 = 0;
  uRam2013f918 = FUN_0c9e4a84();
  piVar4 = (int *)async_complete_screen_state_change(1,0x20);
  if (piVar4 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccadd70,0x2ccad3b4,0x2cdbbd6c,0x2ccae1a4,uVar8);
  }
  else {
    piVar4[1] = 0x2013f440;
    *piVar4 = (int)piRam2013f440;
    piVar4[2] = 0x2ccae1a4;
    piVar4[6] = -1;
    piVar4[3] = -1;
    piRam2013f440[1] = (int)piVar4;
    piRam2013f440 = piVar4;
    FUN_0c130d20(6,0x2ccadd48,0x2ccad3b4,0x2cdbbd6c,0x2ccae1a4,piVar4);
  }
  piRam2013fe18 = piVar4;
  FUN_0c130d20(6,0x2ccadde0,0x2ccad3b4,0x2cdbbce4,piVar4[2],piVar4,0x2cb54768);
  if (((char)piVar4[4] != '\x02') &&
     (*(undefined1 *)(piVar4 + 4) = 2, *(char *)((int)piVar4 + 0x1d) != '\0')) {
    FUN_0c9b0e0c(1);
  }
  piVar4 = piRam2013fe18;
  FUN_0c130d20(6,0x2ccadde0,0x2ccad3b4,0x2cdbbcc4,piRam2013fe18[2],piRam2013fe18,0x2cb54768);
  if ((*(char *)((int)piVar4 + 0x11) != '\x02') &&
     (*(undefined1 *)((int)piVar4 + 0x11) = 2, *(char *)((int)piVar4 + 0x1d) != '\0')) {
    FUN_0c9b14b4();
  }
  piVar4 = piRam2013fe18;
  FUN_0c130d20(6,0x2ccadde0,0x2ccad3b4,0x2cdbbca8,piRam2013fe18[2],piRam2013fe18,0x2cb5475c);
  if ((*(char *)((int)piVar4 + 0x12) != '\x01') &&
     (*(undefined1 *)((int)piVar4 + 0x12) = 1, *(char *)((int)piVar4 + 0x1d) != '\0')) {
    FUN_0c9b1a98();
  }
  piVar4 = piRam2013fe18;
  FUN_0c130d20(6,0x2ccadde0,0x2ccad3b4,0x2cdbbc40,piRam2013fe18[2],piRam2013fe18,0x2cb5475c);
  if ((*(char *)((int)piVar4 + 0x13) != '\x01') &&
     (*(undefined1 *)((int)piVar4 + 0x13) = 1, *(char *)((int)piVar4 + 0x1d) != '\0')) {
    FUN_0c9b01c0();
  }
  piVar4 = piRam2013fe18;
  uVar2 = 0x2cb96a90;
  piVar13 = piRam2013fe18;
  FUN_0c130d20(6,0x2ccadd8c,0x2ccad3b4,0x2cdbbd3c,piRam2013fe18[2],piRam2013fe18,0x2cb96a90);
  *(undefined1 *)(piVar4 + 7) = 0;
  if (*(char *)((int)piVar4 + 0x1d) == '\0') {
    iVar3 = *piVar4;
    *(int *)piVar4[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    *(undefined1 *)((int)piVar4 + 0x1d) = 1;
    *piVar4 = (int)piRam2013f448;
    piVar4[1] = 0x2013f448;
    piRam2013f448[1] = (int)piVar4;
    piRam2013f448 = piVar4;
    FUN_0c9b0e0c(1);
    FUN_0c9b01c0(1);
    FUN_0c9b14b4();
    FUN_0c9b1a98();
    FUN_0c9b0360();
  }
  if (iRam2013f524 < 1) {
    iVar3 = FUN_0c9aecd8();
    if (iVar3 == 0) {
      FUN_0c9b17b8(0x2cb521a4,0x10);
    }
    else {
      FUN_0c130d20(4,0x2ccade6c,0x2ccad3b4,0x2cdbbbac,0x2cb521a4,piVar13,uVar2);
    }
  }
  else {
    FUN_0c9b1984(0x2cb521a4,1);
  }
  FUN_0c9b1108(0);
  FUN_0c9b0e0c(0);
  cVar1 = cRam2013f439;
  if ((char)sRam2013f6f8 != cRam2013f438) {
    sRam2013f6f8 = CONCAT11(sRam2013f6f8._1_1_,cRam2013f438);
    FUN_0c981584(0x16,2,0);
  }
  if (cVar1 == sRam2013f6f8._1_1_) {
    if (iRam2013f8bc < 0) goto LAB_0c9b4388;
LAB_0c9b432c:
    sVar6 = sRam2013f6f8;
    if (sRam2013f6f8 != 0) {
      sVar6 = 1;
    }
    if (sRam2013f6f8._1_1_ == '\0') {
      uVar2 = 0x2cb96a90;
    }
    else {
      uVar2 = 0x2cbab0a0;
    }
    uStack_48._0_4_ = CONCAT31(uStack_48._1_3_,(char)sVar6);
    if ((char)sRam2013f6f8 == '\0') {
      uVar7 = 0x2cb96a90;
    }
    else {
      uVar7 = 0x2cbab0a0;
    }
    FUN_0c130d20(6,0x2ccada04,0x2ccad3b4,0x2cdbbdf4,uVar7,uVar2);
    FUN_0c1101a4(iRam2013f8bc,0x906,&uStack_48);
  }
  else {
    sRam2013f6f8 = CONCAT11(cVar1,(char)sRam2013f6f8);
    FUN_0c981584(0x16,3,0);
    if (-1 < iRam2013f8bc) {
      goto LAB_0c9b432c;
    }
  }
  if (sRam2013f6f8._1_1_ != cVar1) {
    sRam2013f6f8 = CONCAT11(cVar1,(char)sRam2013f6f8);
    FUN_0c981584(0x16,3,0);
  }
LAB_0c9b4388:
  FUN_0c9af7d8(uRam2013f50c);
  FUN_0c9af6f8(cRam2013f50d);
  if (cRam2013f50d == '\0') {
    FUN_0c9af660(uRam2013f510);
  }
  uStack_48._0_4_ = 0;
  iRam2013f8c0 = FUN_0c22965c(0x2cd464ec,0,&uStack_48,1,0);
  if (iRam2013f8c0 < 0) {
    FUN_0c130d20(3,0x2ccae1ac,0x2ccad3b4,0x2cdbbb44);
  }
  else {
    FUN_0c130d20(6,0x2ccae1d8,0x2ccad3b4,0x2cdbbb44,iRam2013f8c0);
  }
  FUN_0c9aef0c(param_1);
  uVar10 = uRam2013f52c;
  if (0 < iRam2013f524) {
    uVar10 = 2;
  }
  if (-1 < iRam2013f8c0) {
    uStack_48 = FUN_0c9e4940();
    uStack_40 = uVar10;
    FUN_0c2297a0(iRam2013f8c0,&uStack_48,uRam2cd464f0);
  }
  FUN_0c981450(0xe,&UNK_0ca71409,0);
  FUN_0c981450(0x10,&UNK_0ca71e69,0);
  FUN_0c9ae64c(&UNK_0ca6fe65);
  FUN_0c9afd90(bRam2013f36c);
  return;
}


