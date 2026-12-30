// FUN_0c4a0f10 @ 0xc4a0f10  (thumb)

/* WARNING: Instruction at (ram,0x0c560e2e) overlaps instruction at (ram,0x0c560e2c)
    */
/* WARNING: Removing unreachable block (ram,0x0c560d14) */

void FUN_0c4a0f10(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int unaff_r5;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 **unaff_r7;
  undefined4 uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  uint uStack_2c;
  int iStack_24;
  undefined4 *puStack_20;
  uint uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  FUN_0c125c38(0x2cbabe34);
  uRam20112c00 = FUN_0c9a7260();
  LAYOUT_GRID(0x2cb8733c,0x20112b00);
  uVar3 = FUN_0c9a7244();
  unaff_r7[2] = (undefined4 *)uVar3;
  func_0x0c4c8628(uVar3,0x150,0x1a8);
  func_0x0c4c9188(uVar3,2,0,0x38);
  func_0x0c4c93c0(uVar3,0x20,0);
  FUN_0c49fd9c(uVar3);
  uRam20112c0c = func_0x0c4c8f30(uVar3);
  FUN_0c3ff898(uRam20112c0c,0x2010ce44,0xff,0);
  *(undefined2 *)(unaff_r7 + 7) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x1e) = 0xff;
  func_0x0c4c8a70(uRam20112c0c,unaff_r7[7],0);
  func_0x0c4c8da0(uRam20112c0c,0x66,0);
  func_0x0c4c8628(uRam20112c0c,0x10e,0x200007d1);
  func_0x0c4c7c60(uRam20112c0c,0x18,0);
  uVar13 = uRam20112c0c;
  uVar4 = FUN_0c125c38(uRam20112c90);
  func_0x0c4c9490(uVar13,uVar4);
  func_0x0c4c8ef0(uRam20112c0c,uRam20112c04,0xd,0x24);
  FUN_0c4a0108(uVar3,uRam20112c0c);
  uRam20112c14 = func_0x0c4c8f30(uVar3);
  FUN_0c3ff898(uRam20112c14,0x2010ce44,0xff,0);
  *(undefined2 *)(unaff_r7 + 6) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xff;
  func_0x0c4c8a70(uRam20112c14,unaff_r7[6],0);
  func_0x0c4c8da0(uRam20112c14,0x66,0);
  func_0x0c4c8628(uRam20112c14,0x10e,0x200007d1);
  func_0x0c4c7c60(uRam20112c14,0x18,0);
  uVar13 = uRam20112c14;
  uVar4 = FUN_0c125c38(uRam20112c94);
  func_0x0c4c9490(uVar13,uVar4);
  func_0x0c4c8ef0(uRam20112c14,uRam20112c0c,0xd,0);
  FUN_0c4a0108(uVar3,uRam20112c14);
  uRam20112c1c = func_0x0c4c8f30(uVar3);
  FUN_0c3ff898(uRam20112c1c,0x2010ce44,0xff,0);
  *(undefined2 *)(unaff_r7 + 5) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x16) = 0xff;
  func_0x0c4c8a70(uRam20112c1c,unaff_r7[5],0);
  func_0x0c4c8da0(uRam20112c1c,0x66,0);
  func_0x0c4c8628(uRam20112c1c,0x10e,0x200007d1);
  func_0x0c4c7c60(uRam20112c1c,0x18,0);
  func_0x0c4c8ef0(uRam20112c1c,uRam20112c14,0xd,0);
  FUN_0c4a0108(uVar3,uRam20112c1c);
  uVar13 = uRam20112c1c;
  if (unaff_r5 == 2) {
    uVar3 = FUN_0c125c38(uRam20112c98);
    func_0x0c4c9490(uVar13,uVar3);
    uVar4 = unaff_r7[2];
    uRam20112c24 = func_0x0c4c8f30(uVar4);
    FUN_0c3ff898(uRam20112c24,0x2010ce44,0xff,0);
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0xff;
    func_0x0c4c8a70(uRam20112c24,unaff_r7[4],0);
    func_0x0c4c8da0(uRam20112c24,0x66,0);
    func_0x0c4c8628(uRam20112c24,0x10e,0x200007d1);
    func_0x0c4c7c60(uRam20112c24,0x18,0);
    uVar13 = uRam20112c24;
    uVar3 = FUN_0c125c38(uRam20112c9c);
    func_0x0c4c9490(uVar13,uVar3);
    func_0x0c4c8ef0(uRam20112c24,uRam20112c1c,0xd,0);
    FUN_0c4a0108(uVar4,uRam20112c24);
  }
  else if (unaff_r5 == 3) {
    uVar3 = FUN_0c125c38(uRam20112ca0);
    func_0x0c4c9490(uVar13,uVar3);
  }
  func_0x0c4c84c8(unaff_r7[2],0xc);
  if (iRam20112c2c != 0) {
    FUN_0c99f498();
  }
  iRam20112c2c = FUN_0c99f480();
  uRam20112c30 = FUN_0c408514(unaff_r7[2]);
  func_0x0c4c8628(uRam20112c30,0x148,0x70);
  puVar16 = (undefined4 *)0x20112c30;
  iVar10 = 0;
  uVar13 = 0x20112c00;
  puVar14 = (undefined4 *)0x2cd25148;
  iVar15 = 0x20112aa4;
  while( true ) {
    uVar4 = *puVar16;
    uVar3 = FUN_0c125c38(puVar14[1]);
    FUN_0c408560(uVar4,0,uVar3);
    iVar5 = FUN_0c408ae0(*puVar16);
    if (iVar5 != 0) {
      FwErrCode(iVar5,0);
      iVar6 = FUN_0c3fb858();
      if (iVar6 == 9) {
        func_0x0c4c80e8(iVar5,0x38);
      }
    }
    uVar3 = FUN_0c408c60(*puVar16);
    uVar4 = FUN_0c408ae0(*puVar16);
    unaff_r7[3] = (undefined4 *)uVar4;
    func_0x0c4c8bf8(uVar4,3);
    func_0x0c4c8930(0x20112aa4);
    uRam20112ae8 = 1;
    uRam20112ad8 = 0xfffffe0c;
    puRam20112ab4 = &UNK_0c560691;
    uRam20112adc = 1000;
    func_0x0c4c7b98(unaff_r7[3],0x20112aa4,0);
    FUN_0c99f4cc(iRam20112c2c,uVar3);
    func_0x0c4c83f0(uVar3,&UNK_0c560219,7,iVar10);
    func_0x0c4c91b0(uVar3,4);
    puVar14 = puVar14 + 1;
    iVar5 = func_0x0c4c9518(0x20112b00,*puVar14);
    if (iVar5 != 0) goto LAB_0c4a0c02;
    uVar11 = (uint)bRam20112afc;
    if (uVar11 == 2) break;
    if (uVar11 == 3) goto LAB_0c4a0d08;
LAB_0c4a0a7c:
    if (iVar10 != 0) goto LAB_0c4a0bb6;
LAB_0c4a0a82:
    if (uVar11 == 4) goto LAB_0c4a0c18;
    func_0x0c4c8ef0(uRam20112c30,uRam20112c1c,0xd,0xffffffe0);
    iVar10 = 1;
    while( true ) {
      uVar3 = FUN_0c408514(unaff_r7[2]);
      puVar16[1] = uVar3;
      func_0x0c4c8628(uVar3,0x148,0x70);
      uVar3 = uRam20112c38;
      puVar16 = puVar16 + 1;
      if (iVar10 != 2) break;
      uVar4 = FUN_0c125c38(0x2cb86ee4);
      unaff_r7[3] = (undefined4 *)uVar4;
      uVar4 = FUN_0c125c38(0x2cbac3b8);
      FUN_0c408560(uVar3,0,unaff_r7[3],uVar4);
      uVar3 = FUN_0c408c60(*puVar16);
      uVar4 = FUN_0c408ae0(*puVar16);
      unaff_r7[3] = (undefined4 *)uVar4;
      func_0x0c4c8bf8(uVar4,3);
      func_0x0c4c8930(0x20112aa4);
      uRam20112adc = 1000;
      uRam20112ae8 = 1;
      puRam20112ab4 = &UNK_0c560691;
      uRam20112ad8 = 0xfffffe0c;
      func_0x0c4c7b98(unaff_r7[3],0x20112aa4,0);
      FUN_0c99f4cc(iRam20112c2c,uVar3);
      func_0x0c4c83f0(uVar3,&UNK_0c560219,7,2);
      func_0x0c4c91b0(uVar3,4);
      puVar14 = puVar14 + 1;
      iVar5 = func_0x0c4c9518(0x20112b00,*puVar14);
      if (iVar5 == 0) {
        if (bRam20112afc == 2) {
          FUN_0c130d20(6,0x2cbac398,0x2cbac194,0x2cd250a8);
          uRam20112cad = 1;
          iVar5 = FUN_0c49f840();
          goto joined_r0x0c4a0f60;
        }
        if (bRam20112afc == 3) {
LAB_0c4a0d08:
          FUN_0c130d20(6,0x2cbac3a8,0x2cbac194,0x2cd250a8);
          FUN_0c4a0180(iVar10);
          iVar5 = FUN_0c49f854();
joined_r0x0c4a0f60:
          if (iVar5 != 0) goto LAB_0c4a0c02;
LAB_0c4a0d24:
          isArray(*puVar16,1);
          do {
            if (iVar10 != 0) break;
            uVar11 = (uint)bRam20112afc;
            if (uVar11 != 2) goto LAB_0c4a0a82;
LAB_0c4a0c18:
            func_0x0c4c8ef0(uRam20112c30,uRam20112c24,0xd,0xffffffe0);
            uVar3 = FUN_0c408514(unaff_r7[2]);
            puVar16[1] = uVar3;
            func_0x0c4c8628(uVar3,0x148,0x70);
            uVar4 = puVar16[1];
            uVar3 = FUN_0c125c38(puVar14[1]);
            puVar16 = puVar16 + 1;
            FUN_0c408560(uVar4,0,uVar3);
            iVar10 = FUN_0c408ae0(*puVar16);
            if (iVar10 == 0) {
              unaff_r7[1] = (undefined4 *)0x0;
              uVar3 = FUN_0c408c60(*puVar16);
              uVar4 = FUN_0c408ae0(*puVar16);
              unaff_r7[3] = (undefined4 *)uVar4;
              func_0x0c4c8bf8(uVar4,3);
              func_0x0c4c8930(0x20112aa4);
              uVar8 = unaff_r7[1];
              uVar4 = unaff_r7[3];
            }
            else {
              unaff_r7[3] = (undefined4 *)iVar10;
              FwErrCode(iVar10,0);
              iVar10 = FUN_0c3fb858();
              if (iVar10 == 9) {
                func_0x0c4c80e8(unaff_r7[3],0x38);
              }
              uVar3 = FUN_0c408c60(*puVar16);
              uVar4 = FUN_0c408ae0(*puVar16);
              unaff_r7[3] = (undefined4 *)uVar4;
              func_0x0c4c8bf8(uVar4,3);
              func_0x0c4c8930(0x20112aa4);
              uVar8 = 0;
              uVar4 = unaff_r7[3];
            }
            uRam20112ae8 = 1;
            uRam20112adc = 1000;
            uRam20112ad8 = 0xfffffe0c;
            puRam20112ab4 = &UNK_0c560691;
            iVar10 = 1;
            func_0x0c4c7b98(uVar4,0x20112aa4,uVar8);
            FUN_0c99f4cc(iRam20112c2c,uVar3);
            func_0x0c4c83f0(uVar3,&UNK_0c560219,7,1);
            func_0x0c4c91b0(uVar3,4);
            puVar14 = puVar14 + 1;
            iVar5 = func_0x0c4c9518(0x20112b00,*puVar14);
            if (iVar5 == 0) {
              uVar11 = (uint)bRam20112afc;
              if (uVar11 != 2) {
                if (uVar11 != 3) goto LAB_0c4a0a7c;
                goto LAB_0c4a0d08;
              }
              FUN_0c130d20(6,0x2cbac398,0x2cbac194,0x2cd250a8);
LAB_0c4a0bf2:
              uRam20112cad = 0;
              iVar5 = FUN_0c49f840();
              if (iVar5 == 0) goto LAB_0c4a0d24;
            }
LAB_0c4a0c02:
            isArray(*puVar16,0);
          } while( true );
        }
      }
      else {
        isArray(*puVar16,0);
      }
LAB_0c4a0bb6:
      iVar10 = iVar10 + 1;
      func_0x0c4c8ef0(*puVar16,puVar16[-1],0xe,0);
      if (iVar10 == 8) {
        FUN_0c49f7e4();
        FUN_0c130d20(6,0x2cbac3e4,0x2cbac200,0x2cd250a8);
        return;
      }
    }
  }
  uVar3 = 0xc4a0d7d;
  uVar18 = FUN_0c130d20(6,0x2cbac398,0x2cbac194,0x2cd250a8);
  iVar5 = (int)uVar18;
  iVar9 = iVar10 + -2;
  iVar6 = 0xc4a0d8c;
  puVar12 = (undefined4 *)0x2;
  puVar7 = puVar16;
  puVar17 = puVar16;
  switch(iVar9) {
  case 0:
    iVar9 = iVar5 << 0xe;
  case 3:
    while( true ) {
      func_0x0c4c9188((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),iVar6,iVar9);
      puVar12 = (undefined4 *)((int)puVar12 + -2);
      iVar10 = iVar10 + puVar7[4] * 4 + -0x30;
      if (puVar12 == puVar14) break;
code_r0x0c560dcc:
      iVar15 = func_0x0c4c8d58(uVar13,0);
      if (iVar15 != 0) {
        switch(*(undefined1 *)((int)puVar12 + 0xa9)) {
        case 0:
          func_0x0c4c7fa0(iVar15,0x2cbd75b4);
          break;
        case 1:
          puVar16 = (undefined4 *)0x2cbd75d8;
          if (*(char *)((int)puVar12 + 0xaa) != '\0') goto code_r0x0c560e06;
          func_0x0c4c7fa0(iVar15,0x2cbd75fc);
          break;
        case 2:
          func_0x0c4c7fa0(iVar15,0x2cbd7620);
          break;
        case 3:
          puVar16 = puVar17;
code_r0x0c560e06:
          func_0x0c4c7fa0(iVar15,puVar16);
        }
      }
      iVar6 = puVar7[4];
      puVar16 = puVar7;
code_r0x0c560e0e:
      iVar9 = 0;
      iVar6 = iVar10 + iVar6 * 4;
      uVar18 = CONCAT44(7,iVar15);
      puVar7 = puVar16;
    }
    func_0x0c4c8800(uVar13,0x7bc,0);
    break;
  case 1:
    uVar1 = (undefined1)uVar18;
    *(undefined1 *)(puVar16 + 5) = uVar1;
                    /* WARNING (jumptable): Read-only address (ram,0x0c4a0d9e) is written */
                    /* WARNING: Read-only address (ram,0x0c4a0d9e) is written */
    uVar2 = (undefined1)iVar10;
    uRam0c4a0d9e = uVar2;
    *(undefined1 *)(iVar5 + 0x19) = uVar2;
    *(undefined1 *)(iVar10 + 0x15) = uVar1;
    *(undefined1 *)(iVar10 + 0x18) = uVar1;
    uRam00000018 = uVar2;
    *(undefined1 *)(iVar10 + 0x19) = uVar1;
                    /* WARNING (jumptable): Read-only address (ram,0x0c4a0da7) is written */
                    /* WARNING: Read-only address (ram,0x0c4a0da7) is written */
    uRam0c4a0da7 = uVar2;
    *(undefined1 *)(iVar5 + 0x1a) = uVar2;
    *(undefined1 *)((int)puVar16 + 0x19) = uVar1;
    puVar7 = *(undefined4 **)(iVar10 + 0x74);
    *(undefined1 *)(iVar10 + 0x13) = uVar2;
    *(undefined1 *)(iVar10 + 0x15) = uVar2;
    uRam0000001c = SUB41(puVar7,0);
    uStack_c = 0x20112aa4;
    uStack_14 = 0x20112c00;
    unaff_r7 = &puStack_38;
    iStack_24 = iVar10;
    puStack_20 = puVar16;
    uStack_1c = uVar11;
    iStack_18 = iVar9;
    puStack_10 = puVar14;
    puStack_8 = puVar16;
    uStack_4 = uVar3;
    if (puVar7 == (undefined4 *)0x0) {
      FUN_0c130d20(4,0x2cbd771c,0x2cbd7488,0x2cd36f8c);
    }
    else {
      if (iVar5 == 0) {
        FUN_0c130d20(4,0x2cbd71dc,0x2cbd7488,0x2cd36f8c);
        return;
      }
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      puVar14 = (undefined4 *)FUN_0c55d2bc();
      if (puVar14 != (undefined4 *)0x0) {
        uStack_2c = func_0x0c4c9448(iVar5,0,0x27);
        if ((uStack_2c & 0xff) == 1) {
          uVar13 = 0xffffffff;
        }
        else {
          uVar13 = 1;
        }
        puVar7[4] = uVar13;
        uVar13 = func_0x0c4c81e0(iVar5,0);
        *puVar7 = uVar13;
        func_0x0c4c9160(uVar13,0,0);
        func_0x0c4c83f8(uVar13,0,0);
        func_0x0c4c8770(uVar13,0,0);
        func_0x0c4c8500(uVar13,0,0);
        func_0x0c4c89c0(uVar13,0,0);
        func_0x0c4c7c60(uVar13,0,0);
        func_0x0c4c80a0(uVar13,0,0);
        func_0x0c4c93c0(uVar13,0,0);
        func_0x0c4c8628(uVar13,0x138,0x90);
        func_0x0c4c8240(uVar13,0);
        func_0x0c4c8318(uVar13,3);
        func_0x0c4c84c8(uVar13,3);
        func_0x0c4c83f0(uVar13,&UNK_0c6209cd,0,puVar7);
        iVar10 = func_0x0c4c8d58(uVar13,0);
        if (iVar10 != 0) {
          switch(*(undefined1 *)((int)puVar14 + 0xab)) {
          case 0:
            func_0x0c4c7fa0(iVar10,0x2cbd7668);
            break;
          case 1:
            if (*(char *)(puVar14 + 0x2b) == '\0') {
              func_0x0c4c7fa0(iVar10,0x2cbd76b0);
            }
            else {
              func_0x0c4c7fa0(iVar10,0x2cbd768c);
            }
            break;
          case 2:
            func_0x0c4c7fa0(iVar10,0x2cbd76d4);
            break;
          case 3:
            func_0x0c4c7fa0(iVar10,0x2cbd76f8);
          }
        }
        func_0x0c4c9188(iVar10,7,0x840,0);
        puVar7[1] = iVar10;
        *(undefined1 *)(puVar7 + 2) = *(undefined1 *)((int)puVar14 + 0xab);
        *(undefined1 *)((int)puVar7 + 9) = *(undefined1 *)(puVar14 + 0x2b);
        iVar15 = 6;
        iVar10 = 0x870;
        puVar16 = (undefined4 *)((int)puVar14 + 6);
        puStack_38 = puVar14;
        puStack_34 = puVar14;
        do {
          iVar5 = func_0x0c4c8d58(uVar13,0);
          if (iVar5 != 0) {
            iVar6 = iVar5;
            switch(*(undefined1 *)((int)puVar14 + 0xad)) {
            case 0:
              func_0x0c4c7fa0(iVar5,0x2cbd75b4);
              break;
            case 1:
              func_0x0c4c7fa0(iVar5,0x2cbd75d8);
              break;
            case 2:
code_r0x0c560dfc:
              func_0x0c4c7fa0(iVar5,0x2cbd7620);
              iVar5 = iVar6;
              break;
            case 3:
              func_0x0c4c7fa0(iVar5,0x2cbd7644);
            }
          }
          func_0x0c4c9188(iVar5,7,iVar10 + puVar7[4] * -4,0);
          puVar14 = (undefined4 *)((int)puVar14 + 2);
          iVar10 = iVar10 + puVar7[4] * -4 + 0x30;
        } while (puVar14 != puVar16);
        iVar10 = 0x810;
        puVar12 = *unaff_r7;
        puVar17 = (undefined4 *)0x2cbd7644;
        puVar14 = (undefined4 *)((int)unaff_r7[1] - iVar15);
        goto code_r0x0c560dcc;
      }
    }
    break;
  case 2:
    uRam201133ce = 2;
    goto code_r0x0c560e0e;
  case 4:
    iVar6 = 2;
    goto code_r0x0c560dfc;
  default:
    goto LAB_0c4a0bf2;
  }
  return;
}


