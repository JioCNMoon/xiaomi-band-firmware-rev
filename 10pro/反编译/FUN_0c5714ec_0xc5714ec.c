// FUN_0c5714ec @ 0xc5714ec  (thumb)

/* WARNING: Instruction at (ram,0x0c571496) overlaps instruction at (ram,0x0c571494)
    */
/* WARNING: Removing unreachable block (ram,0x0c571502) */

void FUN_0c5714ec(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r5;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *unaff_r6;
  int iVar9;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 uVar10;
  undefined4 uVar11;
  int unaff_r9;
  undefined4 unaff_r10;
  int *unaff_r11;
  bool bVar12;
  bool bVar13;
  undefined4 *puVar14;
  undefined4 in_cr1;
  undefined8 uVar15;
  
  if (unaff_r4 != 0) goto LAB_0c57152e;
  iVar4 = unaff_r6[1];
  uVar7 = unaff_r6[2];
  puVar14 = unaff_r6 + 3;
  puVar2 = &stack0x00000010;
  if (iVar4 == 0xb8) {
    unaff_r7 = (undefined4 *)(param_3 >> 8);
    func_0x0c4c9188(0x10,1,param_3,*unaff_r6);
    FUN_0c3ff898(puVar14,0x2010ce38,0x99,0);
    func_0x0c4c8960(puVar14,1);
    unaff_r7[8] = *(undefined4 *)(unaff_r9 + 0x18);
    unaff_r7[9] = unaff_r9;
    unaff_r7[0x10] = 0xb8;
    uVar15 = FUN_0c5fbe58(uVar7);
    puVar2 = (undefined1 *)((ulonglong)uVar15 >> 0x20);
    param_3 = (int)uVar15;
    bVar12 = param_3 < 0;
    bVar13 = param_3 == 0;
  }
  else {
    bVar12 = false;
    bVar13 = false;
  }
  coprocessor_storelong(0xe,in_cr1,puVar2);
  iVar9 = unaff_r7[0x10];
  unaff_r7[0xd] = param_3;
  if (bVar13 || bVar12 != (iVar4 != 0xb8 && SBORROW4(iVar4,0xb8))) {
    FUN_0c5fc1fc(iVar9,puVar2 + 8);
    uVar7 = unaff_r7[9];
    func_0x0c4c8090(uVar7);
    link_timeout(uVar7);
    iRam2011d1c4 = iVar4;
  }
  else if (iVar9 == 0) {
    FUN_0c5fc1fc(0,puVar2 + 8);
    uVar7 = unaff_r7[9];
    func_0x0c4c8090(uVar7);
    link_timeout(uVar7);
LAB_0c571670:
    iRam2011d1c4 = 0;
  }
  else {
    func_0x0c4c91b0();
    func_0x0c4c91b0(puVar14,1);
    FUN_0c98ae7c();
    *unaff_r7 = puVar14;
    unaff_r7[1] = unaff_r8;
    unaff_r7[10] = 100;
    unaff_r7[0xb] = 1;
    unaff_r10 = 0x2cd38050;
    iVar1 = unaff_r7[0xd];
    unaff_r7[5] = iVar4;
    iVar6 = iVar4;
    unaff_r9 = iVar4;
    do {
      while (*(short *)(iVar9 + 10) != 0) {
        unaff_r8 = 0;
        unaff_r5 = 0x20;
        param_4 = 0;
        unaff_r7[2] = iVar9 + 0x2c;
        unaff_r7[3] = iVar6;
        unaff_r7[4] = iVar1;
        unaff_r7[0xc] = iVar4;
        unaff_r7[6] = iVar9;
LAB_0c57152e:
        do {
          iVar4 = unaff_r7[6];
          unaff_r7[0xd] = unaff_r5;
          unaff_r7[7] = param_4;
          uVar8 = param_4 << 5;
LAB_0c571546:
          do {
            uVar5 = uVar8;
            if ((1 << (unaff_r8 + uVar5 & 0xff) & *(uint *)(iVar4 + (param_4 + 2) * 4 + 4)) != 0) {
              FUN_0c130d20(6,0x2cbdbb68,0x2cbdbb58,unaff_r10);
              unaff_r9 = unaff_r9 + 1;
              if (uVar5 - 1 < 100) {
                uVar8 = unaff_r7[10];
                if ((int)uVar5 <= (int)unaff_r7[10]) {
                  uVar8 = uVar5;
                }
                uVar3 = unaff_r7[0xb];
                if ((int)unaff_r7[0xb] < (int)uVar5) {
                  uVar3 = uVar5;
                }
                unaff_r7[10] = uVar8 & 0xff;
                unaff_r7[0xb] = uVar3 & 0xff;
                FUN_0c130d20(6,0x2cbdbb80,0x2cbdbb58,unaff_r10);
                FUN_0c98e298(unaff_r7[9],unaff_r7[8],unaff_r7[0xc],uVar5);
                uVar8 = uVar5 + 1;
                if (uVar5 + 1 == unaff_r7[0xd]) break;
                goto LAB_0c571546;
              }
            }
            uVar8 = uVar5 + 1;
          } while (uVar5 + 1 != unaff_r7[0xd]);
          unaff_r5 = uVar5 + 0x21;
          param_4 = unaff_r7[7] + 1;
          unaff_r8 = unaff_r8 + -0x20;
        } while (param_4 != 4);
        iVar9 = unaff_r7[2];
        iVar1 = unaff_r7[4];
        unaff_r7[5] = unaff_r7[5] + 1;
        iVar4 = unaff_r7[0xc] + 1;
        iVar6 = unaff_r7[3] + (uint)*(byte *)(iVar9 + -0x23);
        if (iVar1 == iVar4) goto LAB_0c5715dc;
      }
      iVar4 = iVar4 + 1;
      iVar9 = iVar9 + 0x2c;
    } while (iVar1 != iVar4);
LAB_0c5715dc:
    uVar7 = *unaff_r7;
    uVar10 = unaff_r7[1];
    FUN_0c130d20(6,0x2cbdbba0,0x2cbdac74,0x2cd38050);
    if ((unaff_r7[5] == 1) && (unaff_r9 == 1)) {
      uVar8 = unaff_r7[0xb];
      func_0x0c4c8d60(uVar10,0x2cbbd668,uVar8);
      if (uVar8 < 0x1a) {
        iVar4 = 0;
      }
      else {
        iVar4 = uVar8 - 0x19;
      }
      func_0x0c4c8d60(uVar7,0x2cbbd668,iVar4);
      uVar7 = unaff_r7[9];
      FUN_0c98abcc(uVar7,1,iVar4,unaff_r7[0xb]);
      FUN_0c5fc1fc(unaff_r7[0x10]);
      func_0x0c4c8090(uVar7);
      link_timeout(uVar7);
    }
    else {
      if ((uint)unaff_r7[10] < (uint)unaff_r7[0xb]) {
        uVar11 = unaff_r7[0xb];
        func_0x0c4c8d60(uVar10,0x2cbbd668,uVar11);
        uVar10 = unaff_r7[10];
        func_0x0c4c8d60(uVar7,0x2cbbd668,uVar10);
        FUN_0c98abcc(unaff_r7[9],1,uVar10,uVar11);
      }
      else {
        func_0x0c4c8d60(uVar10,0x2cbbd668,0x3c);
        func_0x0c4c8d60(uVar7,0x2cbbd668,0x1e);
        FUN_0c98abcc(unaff_r7[9],1,0x1e,0x3c);
      }
      FUN_0c5fc1fc(unaff_r7[0x10]);
      uVar7 = unaff_r7[9];
      func_0x0c4c8090(uVar7);
      link_timeout(uVar7);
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
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x10),3,0xfffffff0,0x129);
  }
  iVar9 = *unaff_r11;
  uVar7 = func_0x0c4c8f30(*(undefined4 *)(iVar9 + 8));
  iVar4 = *unaff_r11;
  *(undefined4 *)(iVar9 + 0x14) = uVar7;
  func_0x0c4c8420(*(undefined4 *)(iVar4 + 0x14),0x130);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r11 + 0x14),0);
  FUN_0c3ff898(*(undefined4 *)(*unaff_r11 + 0x14),0x2010cef8,0x66,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),1,0);
  uVar10 = *(undefined4 *)(*unaff_r11 + 0x14);
  uVar7 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar10,uVar7);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r11 + 0x14),1,0x10,0x16f);
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x14),3,0);
  }
  func_0x0c4c8090(*(undefined4 *)(*unaff_r11 + 0x14));
  return;
}


