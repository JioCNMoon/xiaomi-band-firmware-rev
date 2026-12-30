// FUN_0c4a0f48 @ 0xc4a0f48  (thumb)

/* WARNING: Instruction at (ram,0x0c560e2e) overlaps instruction at (ram,0x0c560e2c)
    */
/* WARNING: Removing unreachable block (ram,0x0c560d14) */

void FUN_0c4a0f48(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int unaff_r4;
  int *unaff_r5;
  uint uVar11;
  int *piVar12;
  int **unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  int *piVar13;
  undefined8 uVar14;
  int *piStack_38;
  int *piStack_34;
  uint uStack_2c;
  int iStack_24;
  int *piStack_20;
  uint uStack_1c;
  int iStack_18;
  
code_r0x0c4a0f48:
  FUN_0c130d20(6,0x2cbac398,0x2cbac194,0x2cd250a8);
  uRam20112cad = 1;
  iVar6 = FUN_0c49f840();
  if (iVar6 != 0) goto LAB_0c4a0c02;
LAB_0c4a0d24:
  isArray(*unaff_r5,1);
  do {
    piVar8 = unaff_r11;
    if (unaff_r4 != 0) goto LAB_0c4a0bb6;
    uVar11 = (uint)bRam20112afc;
    unaff_r5 = unaff_r11;
    if (uVar11 != 2) goto LAB_0c4a0a82;
LAB_0c4a0c18:
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r8 + 0x30),*(undefined4 *)(unaff_r8 + 0x24),0xd,0xffffffe0
                   );
    iVar6 = FUN_0c408514(unaff_r7[2]);
    unaff_r5[1] = iVar6;
    func_0x0c4c8628(iVar6,0x148,0x70);
    iVar6 = unaff_r5[1];
    uVar4 = FUN_0c125c38(unaff_r9[1]);
    unaff_r5 = unaff_r5 + 1;
    FUN_0c408560(iVar6,0,uVar4);
    iVar6 = FUN_0c408ae0(*unaff_r5);
    if (iVar6 == 0) {
      unaff_r7[1] = (int *)0x0;
      uVar4 = FUN_0c408c60(*unaff_r5);
      uVar5 = FUN_0c408ae0(*unaff_r5);
      unaff_r7[3] = (int *)uVar5;
      func_0x0c4c8bf8(uVar5,3);
      func_0x0c4c8930(0x20112aa4);
      *(undefined4 *)(unaff_r10 + 0x38) = 1000;
      uVar9 = unaff_r7[1];
      *(undefined **)(unaff_r10 + 0x10) = &UNK_0c560691;
      uVar5 = unaff_r7[3];
      *(undefined2 *)(unaff_r10 + 0x44) = 1;
      *(undefined4 *)(unaff_r10 + 0x34) = 0xfffffe0c;
    }
    else {
      unaff_r7[3] = (int *)iVar6;
      FwErrCode(iVar6,0);
      iVar6 = FUN_0c3fb858();
      if (iVar6 == 9) {
        func_0x0c4c80e8(unaff_r7[3],0x38);
      }
      uVar4 = FUN_0c408c60(*unaff_r5);
      uVar5 = FUN_0c408ae0(*unaff_r5);
      unaff_r7[3] = (int *)uVar5;
      func_0x0c4c8bf8(uVar5,3);
      func_0x0c4c8930(0x20112aa4);
      uVar9 = 0;
      *(undefined4 *)(unaff_r10 + 0x38) = 1000;
      uVar5 = unaff_r7[3];
      *(undefined **)(unaff_r10 + 0x10) = &UNK_0c560691;
      *(undefined2 *)(unaff_r10 + 0x44) = 1;
      *(undefined4 *)(unaff_r10 + 0x34) = 0xfffffe0c;
    }
    unaff_r4 = 1;
    func_0x0c4c7b98(uVar5,0x20112aa4,uVar9);
    FUN_0c99f4cc(*(undefined4 *)(unaff_r8 + 0x2c),uVar4);
    func_0x0c4c83f0(uVar4,&UNK_0c560219,7,1);
    func_0x0c4c91b0(uVar4,4);
    unaff_r9 = unaff_r9 + 1;
    iVar6 = func_0x0c4c9518(0x20112b00,*unaff_r9);
    unaff_r11 = unaff_r5;
    if (iVar6 != 0) goto LAB_0c4a0c02;
    uVar11 = (uint)bRam20112afc;
    if (uVar11 != 2) {
      do {
        if (uVar11 == 3) {
LAB_0c4a0d08:
          FUN_0c130d20(6,0x2cbac3a8,0x2cbac194,0x2cd250a8);
          FUN_0c4a0180(unaff_r4);
          iVar6 = FUN_0c49f854();
          goto joined_r0x0c4a0d20;
        }
                    /* WARNING: Read-only address (ram,0x0c4a0d9e) is written */
                    /* WARNING: Read-only address (ram,0x0c4a0da7) is written */
        piVar8 = unaff_r5;
        if (unaff_r4 != 0) goto LAB_0c4a0bb6;
LAB_0c4a0a82:
        if (uVar11 == 4) goto LAB_0c4a0c18;
        func_0x0c4c8ef0(*(undefined4 *)(unaff_r8 + 0x30),*(undefined4 *)(unaff_r8 + 0x1c),0xd,
                        0xffffffe0);
        unaff_r4 = 1;
        piVar8 = unaff_r5;
        while( true ) {
          iVar6 = FUN_0c408514(unaff_r7[2]);
          piVar8[1] = iVar6;
          func_0x0c4c8628(iVar6,0x148,0x70);
          unaff_r5 = piVar8 + 1;
          unaff_r11 = unaff_r5;
          if (unaff_r4 != 2) break;
          uVar5 = *(undefined4 *)(unaff_r8 + 0x38);
          uVar4 = FUN_0c125c38(0x2cb86ee4);
          unaff_r7[3] = (int *)uVar4;
          uVar4 = FUN_0c125c38(0x2cbac3b8);
          FUN_0c408560(uVar5,0,unaff_r7[3],uVar4);
          uVar4 = FUN_0c408c60(*unaff_r5);
          uVar5 = FUN_0c408ae0(*unaff_r5);
          unaff_r7[3] = (int *)uVar5;
          func_0x0c4c8bf8(uVar5,3);
          func_0x0c4c8930(0x20112aa4);
          *(undefined4 *)(unaff_r10 + 0x38) = 1000;
          *(undefined2 *)(unaff_r10 + 0x44) = 1;
          *(undefined **)(unaff_r10 + 0x10) = &UNK_0c560691;
          uVar5 = unaff_r7[3];
          *(undefined4 *)(unaff_r10 + 0x34) = 0xfffffe0c;
          func_0x0c4c7b98(uVar5,0x20112aa4,0);
          FUN_0c99f4cc(*(undefined4 *)(unaff_r8 + 0x2c),uVar4);
          func_0x0c4c83f0(uVar4,&UNK_0c560219,7,2);
          func_0x0c4c91b0(uVar4,4);
          unaff_r9 = unaff_r9 + 1;
          iVar6 = func_0x0c4c9518(0x20112b00,*unaff_r9);
          piVar8 = unaff_r5;
          if (iVar6 == 0) {
            if (bRam20112afc == 2) goto code_r0x0c4a0f48;
            if (bRam20112afc == 3) goto LAB_0c4a0d08;
          }
          else {
            isArray(*unaff_r5,0);
          }
LAB_0c4a0bb6:
          unaff_r4 = unaff_r4 + 1;
          func_0x0c4c8ef0(*unaff_r5,unaff_r5[-1],0xe,0);
          if (unaff_r4 == 8) {
            FUN_0c49f7e4();
            FUN_0c130d20(6,0x2cbac3e4,0x2cbac200,0x2cd250a8);
            return;
          }
        }
        iVar6 = *unaff_r5;
        uVar4 = FUN_0c125c38(unaff_r9[1]);
        FUN_0c408560(iVar6,0,uVar4);
        iVar6 = FUN_0c408ae0(*unaff_r5);
        if (iVar6 != 0) {
          FwErrCode(iVar6,0);
          iVar3 = FUN_0c3fb858();
          if (iVar3 == 9) {
            func_0x0c4c80e8(iVar6,0x38);
          }
        }
        uVar4 = FUN_0c408c60(*unaff_r5);
        uVar5 = FUN_0c408ae0(*unaff_r5);
        unaff_r7[3] = (int *)uVar5;
        func_0x0c4c8bf8(uVar5,3);
        func_0x0c4c8930();
        *(undefined2 *)(unaff_r10 + 0x44) = 1;
        *(undefined4 *)(unaff_r10 + 0x34) = 0xfffffe0c;
        *(undefined **)(unaff_r10 + 0x10) = &UNK_0c560691;
        uVar5 = unaff_r7[3];
        *(undefined4 *)(unaff_r10 + 0x38) = 1000;
        func_0x0c4c7b98(uVar5);
        FUN_0c99f4cc(*(undefined4 *)(unaff_r8 + 0x2c),uVar4);
        func_0x0c4c83f0(uVar4,&UNK_0c560219,7,unaff_r4);
        func_0x0c4c91b0(uVar4,4);
        unaff_r9 = unaff_r9 + 1;
        iVar6 = func_0x0c4c9518(0x20112b00,*unaff_r9);
        if (iVar6 != 0) goto LAB_0c4a0c02;
        uVar11 = (uint)bRam20112afc;
        if (uVar11 == 2) {
          uVar14 = FUN_0c130d20(6,0x2cbac398,0x2cbac194,0x2cd250a8);
          iVar6 = (int)uVar14;
          iVar10 = unaff_r4 + -2;
          iVar3 = 0xc4a0d8c;
          piVar12 = (int *)0x2;
          piVar7 = unaff_r5;
          piVar13 = unaff_r5;
          switch(iVar10) {
          case 0:
            iVar10 = iVar6 << 0xe;
            break;
          case 1:
            uVar1 = (undefined1)uVar14;
            *(undefined1 *)(piVar8 + 6) = uVar1;
                    /* WARNING (jumptable): Read-only address (ram,0x0c4a0d9e) is written */
                    /* WARNING: Read-only address (ram,0x0c4a0d9e) is written */
            uVar2 = (undefined1)unaff_r4;
            uRam0c4a0d9e = uVar2;
            *(undefined1 *)(iVar6 + 0x19) = uVar2;
            *(undefined1 *)(unaff_r4 + 0x15) = uVar1;
            *(undefined1 *)(unaff_r4 + 0x18) = uVar1;
            uRam00000018 = uVar2;
            *(undefined1 *)(unaff_r4 + 0x19) = uVar1;
                    /* WARNING (jumptable): Read-only address (ram,0x0c4a0da7) is written */
                    /* WARNING: Read-only address (ram,0x0c4a0da7) is written */
            uRam0c4a0da7 = uVar2;
            *(undefined1 *)(iVar6 + 0x1a) = uVar2;
            *(undefined1 *)((int)piVar8 + 0x1d) = uVar1;
            piVar7 = *(int **)(unaff_r4 + 0x74);
            *(undefined1 *)(unaff_r4 + 0x13) = uVar2;
            *(undefined1 *)(unaff_r4 + 0x15) = uVar2;
            uRam0000001c = SUB41(piVar7,0);
            unaff_r7 = &piStack_38;
            iStack_24 = unaff_r4;
            piStack_20 = unaff_r5;
            uStack_1c = uVar11;
            iStack_18 = iVar10;
            if (piVar7 == (int *)0x0) {
              FUN_0c130d20(4,0x2cbd771c,0x2cbd7488,0x2cd36f8c);
              return;
            }
            if (iVar6 != 0) {
              *piVar7 = 0;
              piVar7[1] = 0;
              piVar7[2] = 0;
              piVar7[3] = 0;
              piVar7[4] = 0;
              unaff_r9 = (int *)FUN_0c55d2bc();
              if (unaff_r9 == (int *)0x0) {
                return;
              }
              uStack_2c = func_0x0c4c9448(iVar6,0,0x27);
              if ((uStack_2c & 0xff) == 1) {
                iVar3 = -1;
              }
              else {
                iVar3 = 1;
              }
              piVar7[4] = iVar3;
              unaff_r8 = func_0x0c4c81e0(iVar6,0);
              *piVar7 = unaff_r8;
              func_0x0c4c9160(unaff_r8,0,0);
              func_0x0c4c83f8(unaff_r8,0,0);
              func_0x0c4c8770(unaff_r8,0,0);
              func_0x0c4c8500(unaff_r8,0,0);
              func_0x0c4c89c0(unaff_r8,0,0);
              func_0x0c4c7c60(unaff_r8,0,0);
              func_0x0c4c80a0(unaff_r8,0,0);
              func_0x0c4c93c0(unaff_r8,0,0);
              func_0x0c4c8628(unaff_r8,0x138,0x90);
              func_0x0c4c8240(unaff_r8,0);
              func_0x0c4c8318(unaff_r8,3);
              func_0x0c4c84c8(unaff_r8,3);
              func_0x0c4c83f0(unaff_r8,&UNK_0c6209cd,0,piVar7);
              iVar6 = func_0x0c4c8d58(unaff_r8,0);
              if (iVar6 != 0) {
                switch(*(undefined1 *)((int)unaff_r9 + 0xab)) {
                case 0:
                  func_0x0c4c7fa0(iVar6,0x2cbd7668);
                  break;
                case 1:
                  if ((char)unaff_r9[0x2b] == '\0') {
                    func_0x0c4c7fa0(iVar6,0x2cbd76b0);
                  }
                  else {
                    func_0x0c4c7fa0(iVar6,0x2cbd768c);
                  }
                  break;
                case 2:
                  func_0x0c4c7fa0(iVar6,0x2cbd76d4);
                  break;
                case 3:
                  func_0x0c4c7fa0(iVar6,0x2cbd76f8);
                }
              }
              func_0x0c4c9188(iVar6,7,0x840,0);
              piVar7[1] = iVar6;
              *(undefined1 *)(piVar7 + 2) = *(undefined1 *)((int)unaff_r9 + 0xab);
              *(char *)((int)piVar7 + 9) = (char)unaff_r9[0x2b];
              unaff_r10 = 6;
              unaff_r4 = 0x870;
              unaff_r5 = (int *)((int)unaff_r9 + 6);
              piStack_38 = unaff_r9;
              piStack_34 = unaff_r9;
              do {
                iVar6 = func_0x0c4c8d58(unaff_r8,0);
                if (iVar6 != 0) {
                  iVar3 = iVar6;
                  switch(*(undefined1 *)((int)unaff_r9 + 0xad)) {
                  case 0:
                    func_0x0c4c7fa0(iVar6,0x2cbd75b4);
                    break;
                  case 1:
                    func_0x0c4c7fa0(iVar6,0x2cbd75d8);
                    break;
                  case 2:
code_r0x0c560dfc:
                    func_0x0c4c7fa0(iVar6,0x2cbd7620);
                    iVar6 = iVar3;
                    break;
                  case 3:
                    func_0x0c4c7fa0(iVar6,0x2cbd7644);
                  }
                }
                func_0x0c4c9188(iVar6,7,unaff_r4 + piVar7[4] * -4,0);
                unaff_r9 = (int *)((int)unaff_r9 + 2);
                unaff_r4 = unaff_r4 + piVar7[4] * -4 + 0x30;
              } while (unaff_r9 != unaff_r5);
              unaff_r4 = 0x810;
              piVar12 = *unaff_r7;
              piVar13 = (int *)0x2cbd7644;
              unaff_r9 = (int *)((int)unaff_r7[1] - unaff_r10);
              goto code_r0x0c560dcc;
            }
            FUN_0c130d20(4,0x2cbd71dc,0x2cbd7488,0x2cd36f8c);
            return;
          case 2:
            *(undefined4 *)(unaff_r10 + 0x92a) = 2;
            goto code_r0x0c560e0e;
          case 3:
            break;
          case 4:
            iVar3 = 2;
            goto code_r0x0c560dfc;
          default:
            goto LAB_0c4a0bf2;
          }
          goto FUN_0c560e1c;
        }
      } while( true );
    }
    FUN_0c130d20(6,0x2cbac398,0x2cbac194,0x2cd250a8);
LAB_0c4a0bf2:
    uRam20112cad = 0;
    iVar6 = FUN_0c49f840();
joined_r0x0c4a0d20:
    unaff_r11 = unaff_r5;
    if (iVar6 == 0) goto LAB_0c4a0d24;
LAB_0c4a0c02:
    isArray(*unaff_r5,0);
  } while( true );
FUN_0c560e1c:
  func_0x0c4c9188((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),iVar3,iVar10);
  piVar12 = (int *)((int)piVar12 + -2);
  unaff_r4 = unaff_r4 + piVar7[4] * 4 + -0x30;
  if (piVar12 == unaff_r9) {
    func_0x0c4c8800(unaff_r8,0x7bc,0);
                    /* WARNING: Read-only address (ram,0x0c4a0d9e) is written */
                    /* WARNING: Read-only address (ram,0x0c4a0da7) is written */
    return;
  }
code_r0x0c560dcc:
  unaff_r10 = func_0x0c4c8d58(unaff_r8,0);
  if (unaff_r10 != 0) {
    switch(*(undefined1 *)((int)piVar12 + 0xa9)) {
    case 0:
      func_0x0c4c7fa0(unaff_r10,0x2cbd75b4);
      break;
    case 1:
      piVar8 = (int *)0x2cbd75d8;
      if (*(char *)((int)piVar12 + 0xaa) != '\0') goto code_r0x0c560e06;
      func_0x0c4c7fa0(unaff_r10,0x2cbd75fc);
      break;
    case 2:
      func_0x0c4c7fa0(unaff_r10,0x2cbd7620);
      break;
    case 3:
      piVar8 = piVar13;
code_r0x0c560e06:
      func_0x0c4c7fa0(unaff_r10,piVar8);
    }
  }
  iVar3 = piVar7[4];
  unaff_r5 = piVar7;
code_r0x0c560e0e:
  iVar10 = 0;
  iVar3 = unaff_r4 + iVar3 * 4;
  uVar14 = CONCAT44(7,unaff_r10);
  piVar7 = unaff_r5;
  goto FUN_0c560e1c;
}


