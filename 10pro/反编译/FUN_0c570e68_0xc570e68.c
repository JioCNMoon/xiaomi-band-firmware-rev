// FUN_0c570e68 @ 0xc570e68  (thumb)

void FUN_0c570e68(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int unaff_r4;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r6;
  undefined4 uVar7;
  undefined4 *unaff_r7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r9;
  int *unaff_r11;
  uint uStack00000000;
  
  while (iVar3 = unaff_r4 + param_4, param_1 != param_3) {
    while (*(short *)(unaff_r6 + 10) == 0) {
      param_3 = param_3 + 1;
      unaff_r6 = unaff_r6 + 0x2c;
      if (param_1 == param_3) goto LAB_0c5715dc;
    }
    iVar8 = 0;
    iVar5 = 0x20;
    iVar4 = 0;
    unaff_r7[2] = unaff_r6 + 0x2c;
    unaff_r7[3] = iVar3;
    unaff_r7[4] = param_1;
    unaff_r7[0xc] = param_3;
    unaff_r7[6] = unaff_r6;
    do {
      iVar3 = unaff_r7[6];
      unaff_r7[0xd] = iVar5;
      unaff_r7[7] = iVar4;
      uVar6 = iVar4 << 5;
      do {
        while (uVar2 = uVar6,
              (1 << (iVar8 + uVar2 & 0xff) & *(uint *)(iVar3 + (iVar4 + 2) * 4 + 4)) == 0) {
LAB_0c57153e:
          uVar6 = uVar2 + 1;
          if (uVar2 + 1 == unaff_r7[0xd]) goto LAB_0c5715b2;
        }
        uStack00000000 = uVar2;
        FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58);
        unaff_r9 = unaff_r9 + 1;
        if (99 < uVar2 - 1) goto LAB_0c57153e;
        uVar6 = unaff_r7[10];
        if ((int)uVar2 <= (int)unaff_r7[10]) {
          uVar6 = uVar2;
        }
        uVar1 = unaff_r7[0xb];
        if ((int)unaff_r7[0xb] < (int)uVar2) {
          uVar1 = uVar2;
        }
        uStack00000000 = unaff_r7[0xc];
        unaff_r7[10] = uVar6 & 0xff;
        unaff_r7[0xb] = uVar1 & 0xff;
        FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58);
        FUN_0c98e298(unaff_r7[9],unaff_r7[8],unaff_r7[0xc],uVar2);
        uVar6 = uVar2 + 1;
      } while (uVar2 + 1 != unaff_r7[0xd]);
LAB_0c5715b2:
      iVar5 = uVar2 + 0x21;
      iVar4 = unaff_r7[7] + 1;
      iVar8 = iVar8 + -0x20;
    } while (iVar4 != 4);
    unaff_r6 = unaff_r7[2];
    unaff_r4 = unaff_r7[3];
    param_1 = unaff_r7[4];
    unaff_r7[5] = unaff_r7[5] + 1;
    param_4 = (uint)*(byte *)(unaff_r6 + -0x23);
    param_3 = unaff_r7[0xc] + 1;
  }
LAB_0c5715dc:
  uVar7 = *unaff_r7;
  uVar9 = unaff_r7[1];
  uStack00000000 = unaff_r9;
  FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd38050);
  if ((unaff_r7[5] == 1) && (unaff_r9 == 1)) {
    uVar6 = unaff_r7[0xb];
    func_0x0c4c8d60(uVar9,0x2cbbd668,uVar6);
    if (uVar6 < 0x1a) {
      iVar4 = 0;
    }
    else {
      iVar4 = uVar6 - 0x19;
    }
    func_0x0c4c8d60(uVar7,0x2cbbd668,iVar4);
    uVar7 = unaff_r7[9];
    FUN_0c98abcc(uVar7,1,iVar4,unaff_r7[0xb]);
    FUN_0c5fc1fc(unaff_r7[0x10]);
    func_0x0c4c8090(uVar7);
    link_timeout(uVar7);
LAB_0c571646:
    iRam2011d1c4 = iVar3;
    if (iVar3 != 0) {
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,iVar3);
      goto LAB_0c571682;
    }
  }
  else {
    if ((uint)unaff_r7[10] < (uint)unaff_r7[0xb]) {
      uVar10 = unaff_r7[0xb];
      func_0x0c4c8d60(uVar9,0x2cbbd668,uVar10);
      uVar9 = unaff_r7[10];
      func_0x0c4c8d60(uVar7,0x2cbbd668,uVar9);
      FUN_0c98abcc(unaff_r7[9],1,uVar9,uVar10);
    }
    else {
      func_0x0c4c8d60(uVar9,0x2cbbd668,0x3c);
      func_0x0c4c8d60(uVar7,0x2cbbd668,0x1e);
      FUN_0c98abcc(unaff_r7[9],1,0x1e,0x3c);
    }
    FUN_0c5fc1fc(unaff_r7[0x10]);
    uVar7 = unaff_r7[9];
    func_0x0c4c8090(uVar7);
    link_timeout(uVar7);
    if (0 < (int)unaff_r7[5]) {
      iVar3 = iVar3 / (int)unaff_r7[5];
      goto LAB_0c571646;
    }
    iRam2011d1c4 = 0;
  }
  func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c571682:
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),1,0x10,0x129);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),3,0xfffffff0,0x129);
  }
  iVar4 = *unaff_r11;
  uVar7 = func_0x0c4c8f30(*(undefined4 *)(iVar4 + 8));
  iVar3 = *unaff_r11;
  *(undefined4 *)(iVar4 + 0x14) = uVar7;
  func_0x0c4c8420(*(undefined4 *)(iVar3 + 0x14),0x130);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r11 + 0x14),0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010cef8,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),1,0);
  uVar9 = *(undefined4 *)(*unaff_r11 + 0x14);
  uVar7 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar9,uVar7);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x14),1,0x10,0x16f);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),3,0);
  }
  func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
  return;
}


