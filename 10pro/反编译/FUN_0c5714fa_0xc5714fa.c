// FUN_0c5714fa @ 0xc5714fa  (thumb)

/* WARNING: Instruction at (ram,0x0c571496) overlaps instruction at (ram,0x0c571494)
    */
/* WARNING: Removing unreachable block (ram,0x0c571502) */

void FUN_0c5714fa(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r6;
  undefined4 uVar9;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int unaff_r9;
  int iVar13;
  int *unaff_r11;
  bool bVar14;
  bool bVar15;
  undefined4 in_cr1;
  undefined8 uVar16;
  
  uVar16 = CONCAT44(param_2,param_3);
  if (unaff_r4 == 0xb8) {
    unaff_r7 = (undefined4 *)(param_3 >> 8);
    func_0x0c4c9188(param_1,1);
    FUN_0c3ff898();
    func_0x0c4c8960();
    unaff_r7[8] = *(undefined4 *)(unaff_r9 + 0x18);
    unaff_r7[9] = unaff_r9;
    unaff_r7[0x10] = 0xb8;
    uVar16 = FUN_0c5fbe58();
    bVar14 = (int)uVar16 < 0;
    bVar15 = (int)uVar16 == 0;
  }
  else {
    bVar14 = false;
    bVar15 = false;
  }
  iVar2 = (int)((ulonglong)uVar16 >> 0x20);
  iVar6 = iVar2 + 8;
  coprocessor_storelong(0xe,in_cr1,iVar2);
  iVar2 = unaff_r7[0x10];
  unaff_r7[0xd] = (int)uVar16;
  if (bVar15 || bVar14 != (unaff_r4 != 0xb8 && SBORROW4(unaff_r4,0xb8))) {
    FUN_0c5fc1fc(iVar2,iVar6);
    uVar9 = unaff_r7[9];
    func_0x0c4c8090(uVar9);
    link_timeout(uVar9);
    iRam2011d1c4 = unaff_r4;
  }
  else if (iVar2 == 0) {
    FUN_0c5fc1fc(0,iVar6);
    uVar9 = unaff_r7[9];
    func_0x0c4c8090(uVar9);
    link_timeout(uVar9);
LAB_0c571670:
    iRam2011d1c4 = 0;
  }
  else {
    func_0x0c4c91b0();
    func_0x0c4c91b0();
    FUN_0c98ae7c();
    *unaff_r7 = unaff_r6;
    unaff_r7[1] = unaff_r8;
    unaff_r7[10] = 100;
    unaff_r7[0xb] = 1;
    iVar1 = unaff_r7[0xd];
    unaff_r7[5] = unaff_r4;
    iVar6 = unaff_r4;
    iVar13 = unaff_r4;
    do {
      while (*(short *)(iVar2 + 10) == 0) {
        unaff_r4 = unaff_r4 + 1;
        iVar2 = iVar2 + 0x2c;
        if (iVar1 == unaff_r4) goto LAB_0c5715dc;
      }
      iVar10 = 0;
      iVar7 = 0x20;
      iVar3 = 0;
      unaff_r7[2] = iVar2 + 0x2c;
      unaff_r7[3] = iVar6;
      unaff_r7[4] = iVar1;
      unaff_r7[0xc] = unaff_r4;
      unaff_r7[6] = iVar2;
      do {
        iVar2 = unaff_r7[6];
        unaff_r7[0xd] = iVar7;
        unaff_r7[7] = iVar3;
        uVar8 = iVar3 << 5;
        do {
          while (uVar5 = uVar8,
                (1 << (iVar10 + uVar5 & 0xff) & *(uint *)(iVar2 + (iVar3 + 2) * 4 + 4)) == 0) {
LAB_0c57153e:
            uVar8 = uVar5 + 1;
            if (uVar5 + 1 == unaff_r7[0xd]) goto LAB_0c5715b2;
          }
          FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58,0x2cd38050);
          iVar13 = iVar13 + 1;
          if (99 < uVar5 - 1) goto LAB_0c57153e;
          uVar8 = unaff_r7[10];
          if ((int)uVar5 <= (int)unaff_r7[10]) {
            uVar8 = uVar5;
          }
          uVar4 = unaff_r7[0xb];
          if ((int)unaff_r7[0xb] < (int)uVar5) {
            uVar4 = uVar5;
          }
          unaff_r7[10] = uVar8 & 0xff;
          unaff_r7[0xb] = uVar4 & 0xff;
          FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58,0x2cd38050);
          FUN_0c98e298(unaff_r7[9],unaff_r7[8],unaff_r7[0xc],uVar5);
          uVar8 = uVar5 + 1;
        } while (uVar5 + 1 != unaff_r7[0xd]);
LAB_0c5715b2:
        iVar7 = uVar5 + 0x21;
        iVar3 = unaff_r7[7] + 1;
        iVar10 = iVar10 + -0x20;
      } while (iVar3 != 4);
      iVar2 = unaff_r7[2];
      iVar1 = unaff_r7[4];
      unaff_r7[5] = unaff_r7[5] + 1;
      unaff_r4 = unaff_r7[0xc] + 1;
      iVar6 = unaff_r7[3] + (uint)*(byte *)(iVar2 + -0x23);
    } while (iVar1 != unaff_r4);
LAB_0c5715dc:
    uVar9 = *unaff_r7;
    uVar11 = unaff_r7[1];
    FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd38050);
    if ((unaff_r7[5] == 1) && (iVar13 == 1)) {
      uVar8 = unaff_r7[0xb];
      func_0x0c4c8d60(uVar11,0x2cbbd668,uVar8);
      if (uVar8 < 0x1a) {
        iVar2 = 0;
      }
      else {
        iVar2 = uVar8 - 0x19;
      }
      func_0x0c4c8d60(uVar9,0x2cbbd668,iVar2);
      uVar9 = unaff_r7[9];
      FUN_0c98abcc(uVar9,1,iVar2,unaff_r7[0xb]);
      FUN_0c5fc1fc(unaff_r7[0x10]);
      func_0x0c4c8090(uVar9);
      link_timeout(uVar9);
    }
    else {
      if ((uint)unaff_r7[10] < (uint)unaff_r7[0xb]) {
        uVar12 = unaff_r7[0xb];
        func_0x0c4c8d60(uVar11,0x2cbbd668,uVar12);
        uVar11 = unaff_r7[10];
        func_0x0c4c8d60(uVar9,0x2cbbd668,uVar11);
        FUN_0c98abcc(unaff_r7[9],1,uVar11,uVar12);
      }
      else {
        func_0x0c4c8d60(uVar11,0x2cbbd668,0x3c);
        func_0x0c4c8d60(uVar9,0x2cbbd668,0x1e);
        FUN_0c98abcc(unaff_r7[9],1,0x1e,0x3c);
      }
      FUN_0c5fc1fc(unaff_r7[0x10]);
      uVar9 = unaff_r7[9];
      func_0x0c4c8090(uVar9);
      link_timeout(uVar9);
      if ((int)unaff_r7[5] < 1) goto LAB_0c571670;
      iVar6 = iVar6 / (int)unaff_r7[5];
    }
    iRam2011d1c4 = iVar6;
    if (iVar6 != 0) {
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r11 + 0x10),0x2cbbd668,iVar6);
      goto LAB_0c571682;
    }
  }
  func_0x0c4c9490(*(undefined4 *)(*unaff_r11 + 0x10),0x2cb2de68);
LAB_0c571682:
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),1,0x10,0x129);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),3,0xfffffff0,0x129);
  }
  iVar6 = *unaff_r11;
  uVar9 = func_0x0c4c8f30(*(undefined4 *)(iVar6 + 8));
  iVar2 = *unaff_r11;
  *(undefined4 *)(iVar6 + 0x14) = uVar9;
  func_0x0c4c8420(*(undefined4 *)(iVar2 + 0x14),0x130);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r11 + 0x14),0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010cef8,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),1,0);
  uVar11 = *(undefined4 *)(*unaff_r11 + 0x14);
  uVar9 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar11,uVar9);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x14),1,0x10,0x16f);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),3,0);
  }
  func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
  return;
}


