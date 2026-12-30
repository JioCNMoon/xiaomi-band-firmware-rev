// FUN_0c5714d0 @ 0xc5714d0  (thumb)

void FUN_0c5714d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r6;
  undefined4 uVar8;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int *unaff_r11;
  uint uStack00000000;
  
  *unaff_r7 = unaff_r6;
  unaff_r7[1] = unaff_r8;
  unaff_r7[10] = 100;
  unaff_r7[0xb] = param_3;
  iVar1 = unaff_r7[0xd];
  unaff_r7[5] = unaff_r4;
  iVar2 = unaff_r4;
  iVar12 = unaff_r4;
  do {
    while (*(short *)(unaff_r5 + 10) == 0) {
      unaff_r4 = unaff_r4 + 1;
      unaff_r5 = unaff_r5 + 0x2c;
      if (iVar1 == unaff_r4) goto LAB_0c5715dc;
    }
    iVar9 = 0;
    iVar6 = 0x20;
    iVar3 = 0;
    unaff_r7[2] = unaff_r5 + 0x2c;
    unaff_r7[3] = iVar2;
    unaff_r7[4] = iVar1;
    unaff_r7[0xc] = unaff_r4;
    unaff_r7[6] = unaff_r5;
    do {
      iVar2 = unaff_r7[6];
      unaff_r7[0xd] = iVar6;
      unaff_r7[7] = iVar3;
      uVar7 = iVar3 << 5;
      do {
        while (uVar5 = uVar7,
              (1 << (iVar9 + uVar5 & 0xff) & *(uint *)(iVar2 + (iVar3 + 2) * 4 + 4)) == 0) {
LAB_0c57153e:
          uVar7 = uVar5 + 1;
          if (uVar5 + 1 == unaff_r7[0xd]) goto LAB_0c5715b2;
        }
        uStack00000000 = uVar5;
        FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58,0x2cd38050);
        iVar12 = iVar12 + 1;
        if (99 < uVar5 - 1) goto LAB_0c57153e;
        uVar7 = unaff_r7[10];
        if ((int)uVar5 <= (int)unaff_r7[10]) {
          uVar7 = uVar5;
        }
        uVar4 = unaff_r7[0xb];
        if ((int)unaff_r7[0xb] < (int)uVar5) {
          uVar4 = uVar5;
        }
        uStack00000000 = unaff_r7[0xc];
        unaff_r7[10] = uVar7 & 0xff;
        unaff_r7[0xb] = uVar4 & 0xff;
        FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58,0x2cd38050);
        FUN_0c98e298(unaff_r7[9],unaff_r7[8],unaff_r7[0xc],uVar5);
        uVar7 = uVar5 + 1;
      } while (uVar5 + 1 != unaff_r7[0xd]);
LAB_0c5715b2:
      iVar6 = uVar5 + 0x21;
      iVar3 = unaff_r7[7] + 1;
      iVar9 = iVar9 + -0x20;
    } while (iVar3 != 4);
    iVar1 = unaff_r7[4];
    unaff_r7[5] = unaff_r7[5] + 1;
    unaff_r4 = unaff_r7[0xc] + 1;
    iVar2 = unaff_r7[3] + (uint)*(byte *)(unaff_r7[2] + -0x23);
    unaff_r5 = unaff_r7[2];
  } while (iVar1 != unaff_r4);
LAB_0c5715dc:
  uVar8 = *unaff_r7;
  uVar10 = unaff_r7[1];
  uStack00000000 = iVar12;
  FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd38050);
  if ((unaff_r7[5] == 1) && (iVar12 == 1)) {
    uVar7 = unaff_r7[0xb];
    func_0x0c4c8d60(uVar10,0x2cbbd668,uVar7);
    if (uVar7 < 0x1a) {
      iVar12 = 0;
    }
    else {
      iVar12 = uVar7 - 0x19;
    }
    func_0x0c4c8d60(uVar8,0x2cbbd668,iVar12);
    uVar8 = unaff_r7[9];
    FUN_0c98abcc(uVar8,1,iVar12,unaff_r7[0xb]);
    FUN_0c5fc1fc(unaff_r7[0x10]);
    func_0x0c4c8090(uVar8);
    link_timeout(uVar8);
LAB_0c571646:
    iRam2011d1c4 = iVar2;
    if (iVar2 != 0) {
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,iVar2);
      goto LAB_0c571682;
    }
  }
  else {
    if ((uint)unaff_r7[10] < (uint)unaff_r7[0xb]) {
      uVar11 = unaff_r7[0xb];
      func_0x0c4c8d60(uVar10,0x2cbbd668,uVar11);
      uVar10 = unaff_r7[10];
      func_0x0c4c8d60(uVar8,0x2cbbd668,uVar10);
      FUN_0c98abcc(unaff_r7[9],1,uVar10,uVar11);
    }
    else {
      func_0x0c4c8d60(uVar10,0x2cbbd668,0x3c);
      func_0x0c4c8d60(uVar8,0x2cbbd668,0x1e);
      FUN_0c98abcc(unaff_r7[9],1,0x1e,0x3c);
    }
    FUN_0c5fc1fc(unaff_r7[0x10]);
    uVar8 = unaff_r7[9];
    func_0x0c4c8090(uVar8);
    link_timeout(uVar8);
    if (0 < (int)unaff_r7[5]) {
      iVar2 = iVar2 / (int)unaff_r7[5];
      goto LAB_0c571646;
    }
    iRam2011d1c4 = 0;
  }
  func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c571682:
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),1,0x10,0x129);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),3,0xfffffff0,0x129);
  }
  iVar12 = *unaff_r11;
  uVar8 = func_0x0c4c8f30(*(undefined4 *)(iVar12 + 8));
  iVar2 = *unaff_r11;
  *(undefined4 *)(iVar12 + 0x14) = uVar8;
  func_0x0c4c8420(*(undefined4 *)(iVar2 + 0x14),0x130);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r11 + 0x14),0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010cef8,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),1,0);
  uVar10 = *(undefined4 *)(*unaff_r11 + 0x14);
  uVar8 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar10,uVar8);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x14),1,0x10,0x16f);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),3,0);
  }
  func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
  return;
}


