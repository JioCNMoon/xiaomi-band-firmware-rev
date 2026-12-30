// FUN_0c4a0ecc @ 0xc4a0ecc  (thumb)

/* WARNING: Instruction at (ram,0x0c560e2e) overlaps instruction at (ram,0x0c560e2c)
    */
/* WARNING: Removing unreachable block (ram,0x0c560d14) */

void FUN_0c4a0ecc(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int **unaff_r7;
  int *piVar13;
  int unaff_r9;
  int iVar14;
  int *piVar15;
  int *piVar16;
  undefined8 uVar17;
  int *piStack_38;
  int *piStack_34;
  uint uStack_2c;
  int iStack_24;
  int *piStack_20;
  uint uStack_1c;
  int iStack_18;
  
  func_0x0c4c8628();
  func_0x0c4c7c60(*(undefined4 *)(unaff_r4 + 0x24));
  uVar9 = *(undefined4 *)(unaff_r4 + 0x24);
  uVar4 = FUN_0c125c38(*(undefined4 *)(unaff_r9 + 0xc));
  func_0x0c4c9490(uVar9,uVar4);
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x24),*(undefined4 *)(unaff_r4 + 0x1c),0xd,0);
  FUN_0c4a0108();
  func_0x0c4c84c8(unaff_r7[2],0xc);
  if (*(int *)(unaff_r4 + 0x2c) != 0) {
    FUN_0c99f498();
  }
  uVar4 = FUN_0c99f480();
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar4;
  uRam20112c30 = FUN_0c408514(unaff_r7[2]);
  func_0x0c4c8628(uRam20112c30,0x148,0x70);
  piVar15 = (int *)0x20112c30;
  iVar8 = 0;
  piVar13 = (int *)0x2cd25148;
  iVar14 = 0x20112aa4;
  while( true ) {
    iVar10 = *piVar15;
    uVar4 = FUN_0c125c38(piVar13[1]);
    FUN_0c408560(iVar10,0,uVar4);
    iVar10 = FUN_0c408ae0(*piVar15);
    if (iVar10 != 0) {
      FwErrCode(iVar10,0);
      iVar3 = FUN_0c3fb858();
      if (iVar3 == 9) {
        func_0x0c4c80e8(iVar10,0x38);
      }
    }
    uVar4 = FUN_0c408c60(*piVar15);
    uVar9 = FUN_0c408ae0(*piVar15);
    unaff_r7[3] = (int *)uVar9;
    func_0x0c4c8bf8(uVar9,3);
    func_0x0c4c8930(0x20112aa4);
    uRam20112ae8 = 1;
    uRam20112ad8 = 0xfffffe0c;
    puRam20112ab4 = &UNK_0c560691;
    uRam20112adc = 1000;
    func_0x0c4c7b98(unaff_r7[3],0x20112aa4,0);
    FUN_0c99f4cc(*(undefined4 *)(unaff_r4 + 0x2c),uVar4);
    func_0x0c4c83f0(uVar4,&UNK_0c560219,7,iVar8);
    func_0x0c4c91b0(uVar4,4);
    piVar13 = piVar13 + 1;
    iVar10 = func_0x0c4c9518(0x20112b00,*piVar13);
    if (iVar10 != 0) goto LAB_0c4a0c02;
    uVar11 = (uint)bRam20112afc;
    if (uVar11 == 2) break;
    if (uVar11 == 3) goto LAB_0c4a0d08;
LAB_0c4a0a7c:
    if (iVar8 != 0) goto LAB_0c4a0bb6;
LAB_0c4a0a82:
    if (uVar11 == 4) goto LAB_0c4a0c18;
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x1c),0xd,0xffffffe0
                   );
    iVar8 = 1;
    while( true ) {
      iVar10 = FUN_0c408514(unaff_r7[2]);
      piVar15[1] = iVar10;
      func_0x0c4c8628(iVar10,0x148,0x70);
      piVar15 = piVar15 + 1;
      if (iVar8 != 2) break;
      uVar9 = *(undefined4 *)(unaff_r4 + 0x38);
      uVar4 = FUN_0c125c38(0x2cb86ee4);
      unaff_r7[3] = (int *)uVar4;
      uVar4 = FUN_0c125c38(0x2cbac3b8);
      FUN_0c408560(uVar9,0,unaff_r7[3],uVar4);
      uVar4 = FUN_0c408c60(*piVar15);
      uVar9 = FUN_0c408ae0(*piVar15);
      unaff_r7[3] = (int *)uVar9;
      func_0x0c4c8bf8(uVar9,3);
      func_0x0c4c8930(0x20112aa4);
      uRam20112adc = 1000;
      uRam20112ae8 = 1;
      puRam20112ab4 = &UNK_0c560691;
      uRam20112ad8 = 0xfffffe0c;
      func_0x0c4c7b98(unaff_r7[3],0x20112aa4,0);
      FUN_0c99f4cc(*(undefined4 *)(unaff_r4 + 0x2c),uVar4);
      func_0x0c4c83f0(uVar4,&UNK_0c560219,7,2);
      func_0x0c4c91b0(uVar4,4);
      piVar13 = piVar13 + 1;
      iVar10 = func_0x0c4c9518(0x20112b00,*piVar13);
      if (iVar10 == 0) {
        if (bRam20112afc == 2) {
          FUN_0c130d20(6,0x2cbac398,0x2cbac194,0x2cd250a8);
          uRam20112cad = 1;
          iVar10 = FUN_0c49f840();
          goto joined_r0x0c4a0f60;
        }
        if (bRam20112afc == 3) {
LAB_0c4a0d08:
          FUN_0c130d20(6,0x2cbac3a8,0x2cbac194,0x2cd250a8);
          FUN_0c4a0180(iVar8);
          iVar10 = FUN_0c49f854();
joined_r0x0c4a0f60:
          if (iVar10 != 0) goto LAB_0c4a0c02;
LAB_0c4a0d24:
          isArray(*piVar15,1);
          do {
            if (iVar8 != 0) break;
            uVar11 = (uint)bRam20112afc;
            if (uVar11 != 2) goto LAB_0c4a0a82;
LAB_0c4a0c18:
            func_0x0c4c8ef0(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x24),0xd,
                            0xffffffe0);
            iVar8 = FUN_0c408514(unaff_r7[2]);
            piVar15[1] = iVar8;
            func_0x0c4c8628(iVar8,0x148,0x70);
            iVar8 = piVar15[1];
            uVar4 = FUN_0c125c38(piVar13[1]);
            piVar15 = piVar15 + 1;
            FUN_0c408560(iVar8,0,uVar4);
            iVar8 = FUN_0c408ae0(*piVar15);
            if (iVar8 == 0) {
              unaff_r7[1] = (int *)0x0;
              uVar4 = FUN_0c408c60(*piVar15);
              uVar9 = FUN_0c408ae0(*piVar15);
              unaff_r7[3] = (int *)uVar9;
              func_0x0c4c8bf8(uVar9,3);
              func_0x0c4c8930(0x20112aa4);
              uVar6 = unaff_r7[1];
              uVar9 = unaff_r7[3];
            }
            else {
              unaff_r7[3] = (int *)iVar8;
              FwErrCode(iVar8,0);
              iVar8 = FUN_0c3fb858();
              if (iVar8 == 9) {
                func_0x0c4c80e8(unaff_r7[3],0x38);
              }
              uVar4 = FUN_0c408c60(*piVar15);
              uVar9 = FUN_0c408ae0(*piVar15);
              unaff_r7[3] = (int *)uVar9;
              func_0x0c4c8bf8(uVar9,3);
              func_0x0c4c8930(0x20112aa4);
              uVar6 = 0;
              uVar9 = unaff_r7[3];
            }
            uRam20112ae8 = 1;
            uRam20112adc = 1000;
            uRam20112ad8 = 0xfffffe0c;
            puRam20112ab4 = &UNK_0c560691;
            iVar8 = 1;
            func_0x0c4c7b98(uVar9,0x20112aa4,uVar6);
            FUN_0c99f4cc(*(undefined4 *)(unaff_r4 + 0x2c),uVar4);
            func_0x0c4c83f0(uVar4,&UNK_0c560219,7,1);
            func_0x0c4c91b0(uVar4,4);
            piVar13 = piVar13 + 1;
            iVar10 = func_0x0c4c9518(0x20112b00,*piVar13);
            if (iVar10 == 0) {
              uVar11 = (uint)bRam20112afc;
              if (uVar11 != 2) {
                if (uVar11 != 3) goto LAB_0c4a0a7c;
                goto LAB_0c4a0d08;
              }
              FUN_0c130d20(6,0x2cbac398,0x2cbac194,0x2cd250a8);
LAB_0c4a0bf2:
              uRam20112cad = 0;
              iVar10 = FUN_0c49f840();
              if (iVar10 == 0) goto LAB_0c4a0d24;
            }
LAB_0c4a0c02:
            isArray(*piVar15,0);
          } while( true );
        }
      }
      else {
        isArray(*piVar15,0);
      }
LAB_0c4a0bb6:
      iVar8 = iVar8 + 1;
      func_0x0c4c8ef0(*piVar15,piVar15[-1],0xe,0);
      if (iVar8 == 8) {
        FUN_0c49f7e4();
        FUN_0c130d20(6,0x2cbac3e4,0x2cbac200,0x2cd250a8);
        return;
      }
    }
  }
  uVar17 = FUN_0c130d20(6,0x2cbac398,0x2cbac194,0x2cd250a8);
  iVar10 = (int)uVar17;
  iVar7 = iVar8 + -2;
  iVar3 = 0xc4a0d8c;
  piVar12 = (int *)0x2;
  piVar5 = piVar15;
  piVar16 = piVar15;
  switch(iVar7) {
  case 0:
    iVar7 = iVar10 << 0xe;
  case 3:
    while( true ) {
      func_0x0c4c9188((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),iVar3,iVar7);
      piVar12 = (int *)((int)piVar12 + -2);
      iVar8 = iVar8 + piVar5[4] * 4 + -0x30;
      if (piVar12 == piVar13) break;
code_r0x0c560dcc:
      iVar14 = func_0x0c4c8d58(unaff_r4,0);
      if (iVar14 != 0) {
        switch(*(undefined1 *)((int)piVar12 + 0xa9)) {
        case 0:
          func_0x0c4c7fa0(iVar14,0x2cbd75b4);
          break;
        case 1:
          piVar15 = (int *)0x2cbd75d8;
          if (*(char *)((int)piVar12 + 0xaa) != '\0') goto code_r0x0c560e06;
          func_0x0c4c7fa0(iVar14,0x2cbd75fc);
          break;
        case 2:
          func_0x0c4c7fa0(iVar14,0x2cbd7620);
          break;
        case 3:
          piVar15 = piVar16;
code_r0x0c560e06:
          func_0x0c4c7fa0(iVar14,piVar15);
        }
      }
      iVar3 = piVar5[4];
      piVar15 = piVar5;
code_r0x0c560e0e:
      iVar7 = 0;
      iVar3 = iVar8 + iVar3 * 4;
      uVar17 = CONCAT44(7,iVar14);
      piVar5 = piVar15;
    }
    func_0x0c4c8800(unaff_r4,0x7bc,0);
    break;
  case 1:
    uVar1 = (undefined1)uVar17;
    *(undefined1 *)(piVar15 + 5) = uVar1;
                    /* WARNING (jumptable): Read-only address (ram,0x0c4a0d9e) is written */
                    /* WARNING: Read-only address (ram,0x0c4a0d9e) is written */
    uVar2 = (undefined1)iVar8;
    uRam0c4a0d9e = uVar2;
    *(undefined1 *)(iVar10 + 0x19) = uVar2;
    *(undefined1 *)(iVar8 + 0x15) = uVar1;
    *(undefined1 *)(iVar8 + 0x18) = uVar1;
    uRam00000018 = uVar2;
    *(undefined1 *)(iVar8 + 0x19) = uVar1;
                    /* WARNING (jumptable): Read-only address (ram,0x0c4a0da7) is written */
                    /* WARNING: Read-only address (ram,0x0c4a0da7) is written */
    uRam0c4a0da7 = uVar2;
    *(undefined1 *)(iVar10 + 0x1a) = uVar2;
    *(undefined1 *)((int)piVar15 + 0x19) = uVar1;
    piVar5 = *(int **)(iVar8 + 0x74);
    *(undefined1 *)(iVar8 + 0x13) = uVar2;
    *(undefined1 *)(iVar8 + 0x15) = uVar2;
    uRam0000001c = SUB41(piVar5,0);
    unaff_r7 = &piStack_38;
    iStack_24 = iVar8;
    piStack_20 = piVar15;
    uStack_1c = uVar11;
    iStack_18 = iVar7;
    if (piVar5 == (int *)0x0) {
      FUN_0c130d20(4,0x2cbd771c,0x2cbd7488,0x2cd36f8c);
    }
    else {
      if (iVar10 == 0) {
        FUN_0c130d20(4,0x2cbd71dc,0x2cbd7488,0x2cd36f8c);
        return;
      }
      *piVar5 = 0;
      piVar5[1] = 0;
      piVar5[2] = 0;
      piVar5[3] = 0;
      piVar5[4] = 0;
      piVar13 = (int *)FUN_0c55d2bc();
      if (piVar13 != (int *)0x0) {
        uStack_2c = func_0x0c4c9448(iVar10,0,0x27);
        if ((uStack_2c & 0xff) == 1) {
          iVar8 = -1;
        }
        else {
          iVar8 = 1;
        }
        piVar5[4] = iVar8;
        unaff_r4 = func_0x0c4c81e0(iVar10,0);
        *piVar5 = unaff_r4;
        func_0x0c4c9160(unaff_r4,0,0);
        func_0x0c4c83f8(unaff_r4,0,0);
        func_0x0c4c8770(unaff_r4,0,0);
        func_0x0c4c8500(unaff_r4,0,0);
        func_0x0c4c89c0(unaff_r4,0,0);
        func_0x0c4c7c60(unaff_r4,0,0);
        func_0x0c4c80a0(unaff_r4,0,0);
        func_0x0c4c93c0(unaff_r4,0,0);
        func_0x0c4c8628(unaff_r4,0x138,0x90);
        func_0x0c4c8240(unaff_r4,0);
        func_0x0c4c8318(unaff_r4,3);
        func_0x0c4c84c8(unaff_r4,3);
        func_0x0c4c83f0(unaff_r4,&UNK_0c6209cd,0,piVar5);
        iVar8 = func_0x0c4c8d58(unaff_r4,0);
        if (iVar8 != 0) {
          switch(*(undefined1 *)((int)piVar13 + 0xab)) {
          case 0:
            func_0x0c4c7fa0(iVar8,0x2cbd7668);
            break;
          case 1:
            if ((char)piVar13[0x2b] == '\0') {
              func_0x0c4c7fa0(iVar8,0x2cbd76b0);
            }
            else {
              func_0x0c4c7fa0(iVar8,0x2cbd768c);
            }
            break;
          case 2:
            func_0x0c4c7fa0(iVar8,0x2cbd76d4);
            break;
          case 3:
            func_0x0c4c7fa0(iVar8,0x2cbd76f8);
          }
        }
        func_0x0c4c9188(iVar8,7,0x840,0);
        piVar5[1] = iVar8;
        *(undefined1 *)(piVar5 + 2) = *(undefined1 *)((int)piVar13 + 0xab);
        *(char *)((int)piVar5 + 9) = (char)piVar13[0x2b];
        iVar14 = 6;
        iVar8 = 0x870;
        piVar15 = (int *)((int)piVar13 + 6);
        piStack_38 = piVar13;
        piStack_34 = piVar13;
        do {
          iVar10 = func_0x0c4c8d58(unaff_r4,0);
          if (iVar10 != 0) {
            iVar3 = iVar10;
            switch(*(undefined1 *)((int)piVar13 + 0xad)) {
            case 0:
              func_0x0c4c7fa0(iVar10,0x2cbd75b4);
              break;
            case 1:
              func_0x0c4c7fa0(iVar10,0x2cbd75d8);
              break;
            case 2:
code_r0x0c560dfc:
              func_0x0c4c7fa0(iVar10,0x2cbd7620);
              iVar10 = iVar3;
              break;
            case 3:
              func_0x0c4c7fa0(iVar10,0x2cbd7644);
            }
          }
          func_0x0c4c9188(iVar10,7,iVar8 + piVar5[4] * -4,0);
          piVar13 = (int *)((int)piVar13 + 2);
          iVar8 = iVar8 + piVar5[4] * -4 + 0x30;
        } while (piVar13 != piVar15);
        iVar8 = 0x810;
        piVar12 = *unaff_r7;
        piVar16 = (int *)0x2cbd7644;
        piVar13 = (int *)((int)unaff_r7[1] - iVar14);
        goto code_r0x0c560dcc;
      }
    }
    break;
  case 2:
    uRam201133ce = 2;
    goto code_r0x0c560e0e;
  case 4:
    iVar3 = 2;
    goto code_r0x0c560dfc;
  default:
    goto LAB_0c4a0bf2;
  }
  return;
}


