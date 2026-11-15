//  @ 0xc363dcc  (thumb)

void FUN_0c363dcc(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *unaff_r7;
  int unaff_r10;
  undefined8 uVar8;
  
LAB_0c363cfa:
  do {
    FUN_0c35baf8();
    iVar4 = unaff_r7[4] + 1;
LAB_0c363cb4:
    unaff_r7[4] = iVar4;
    if (unaff_r7[2] == unaff_r7[4]) {
LAB_0c363c1a:
      FUN_0c35baf8();
      FUN_0c35baf8();
      do {
        FUN_0c35baf8();
        while( true ) {
          unaff_r7[5] = unaff_r7[5] + 1;
          if (unaff_r7[3] == unaff_r7[5]) {
            return;
          }
          FUN_0c35cfb4();
          iVar4 = FUN_0c35c486();
          if (iVar4 == 0) {
            uVar2 = 0x2c7115e7;
            goto LAB_0c363b00;
          }
          iVar4 = FUN_0c35cf5c();
          if (1 < iVar4 - 2U) break;
          if (iVar4 != 3) {
            FUN_0c35cfb4();
            uVar8 = FUN_0c35cfb4();
            unaff_r10 = (int)((ulonglong)uVar8 >> 0x20);
            unaff_r7[7] = (int)uVar8;
LAB_0c363bf6:
            iVar4 = FUN_0c35c486();
            if (iVar4 == 0) {
              FUN_0c35e5e0(3,0x2c711690);
              goto LAB_0c363c1a;
            }
            iVar1 = FUN_0c35cf5c();
            iVar4 = 0;
            unaff_r7[2] = iVar1;
            goto LAB_0c363cb4;
          }
          FUN_0c35cfb4();
          uVar8 = FUN_0c35cfb4();
          unaff_r7[4] = (int)uVar8;
          unaff_r7[7] = (int)((ulonglong)uVar8 >> 0x20);
          iVar4 = FUN_0c35cf20();
          FUN_0c35baf8();
          if (iVar4 == 0) {
            unaff_r7[7] = 0;
            unaff_r10 = 3;
            goto LAB_0c363bf6;
          }
          uVar2 = func_0x0c434888(iVar4);
          func_0x0c0781a8(unaff_r7 + 8,iVar4,uVar2);
          func_0x0c14c12c();
          func_0x0c378c98(unaff_r7 + 0xb,*(undefined4 *)(*(int *)(unaff_r7[6] + 0x48) + 0x10),
                          unaff_r7 + 8);
          if ((char)unaff_r7[0xf] == '\0') {
            FUN_0c35e5e0(3,0x2c7113ce);
            unaff_r10 = 3;
            unaff_r7[7] = 0;
LAB_0c363be6:
            func_0x0c4727a8(unaff_r7 + 0xb);
            func_0x0c0761d8(unaff_r7 + 8);
            goto LAB_0c363bf6;
          }
          iVar4 = *(int *)(unaff_r7[6] + 0x48) + 0x14;
          if (*(char *)(*(int *)(unaff_r7[6] + 0x48) + 0x14) == '\0') {
            unaff_r7[7] = iVar4;
            func_0x0c375426(iVar4);
            iVar4 = unaff_r7[7];
          }
          iVar4 = func_0x0c375322(unaff_r7 + 0xb,iVar4);
          if (iVar4 != 0) {
            uVar8 = FUN_0c35cfb4();
            unaff_r10 = (int)((ulonglong)uVar8 >> 0x20);
            unaff_r7[7] = (int)uVar8;
            goto LAB_0c363be6;
          }
          func_0x0c4727a8(unaff_r7 + 0xb);
          func_0x0c0761d8(unaff_r7 + 8);
        }
        uVar2 = 0x2c711635;
LAB_0c363b00:
        FUN_0c35e5e0(3,uVar2);
      } while( true );
    }
    FUN_0c35cfb4();
    iVar4 = FUN_0c35c486();
    if (iVar4 == 0) {
      FUN_0c35e5e0(3,0x2c7116e1);
      goto LAB_0c363cfa;
    }
    FUN_0c35cfb4();
    FUN_0c35cfb4();
    unaff_r7[0xb] = -1;
    if ((extraout_r1 != 3) && (iVar4 = FUN_0c35ca36(), iVar4 == 0)) {
      unaff_r7[0xb] = -1;
    }
    switch(unaff_r7[0xb]) {
    case 0:
      iVar4 = unaff_r7[6] + 0xc;
      goto code_r0x0c363dac;
    case 1:
      iVar4 = unaff_r7[6];
      goto code_r0x0c363dac;
    case 2:
      iVar4 = unaff_r7[6] + 0x18;
code_r0x0c363dac:
      func_0x0c41eea0(iVar4);
      break;
    case 3:
      if (unaff_r10 == -1) {
        iVar4 = FUN_0c35c2f8();
        iVar1 = func_0x0c434888();
        if (iVar4 == 0) {
          FUN_0c35e5e0(3,0x2c711738);
        }
        else {
          if (iVar1 - 1U < 0xfe) {
            unaff_r7[1] = iVar1;
            iVar1 = func_0x0c4916d8(0x10);
            *(int *)iVar1 = iVar1;
            *(int *)(iVar1 + 4) = iVar1;
            *(undefined4 *)(iVar1 + 8) = 0;
            *(undefined4 *)(iVar1 + 0xc) = 0;
            FUN_0c361cd8(iVar1,iVar4,unaff_r7[1]);
            iVar4 = FUN_0c35cf20();
            if (iVar4 == 0) {
              uVar6 = 0x460;
              uVar2 = 0x2c70d63b;
code_r0x0c363e88:
              FUN_0c35e5e0(3,uVar2,0x2c7114d9,uVar6);
            }
            else {
              unaff_r7[1] = iVar4;
              iVar4 = func_0x0c434888();
              if (iVar4 == 0) {
                uVar6 = 0x465;
                uVar2 = 0x2c70d66a;
                goto code_r0x0c363e88;
              }
              *unaff_r7 = unaff_r7[1];
              unaff_r7[1] = iVar4;
              iVar4 = func_0x0c071170(iVar4 + 1);
              iVar5 = *unaff_r7;
              iVar3 = unaff_r7[1];
              *(int *)(iVar1 + 0xc) = iVar4;
              if (iVar4 == 0) {
                uVar6 = 0x46b;
                uVar2 = 0x2c70d69e;
                goto code_r0x0c363e88;
              }
              *unaff_r7 = iVar3;
              unaff_r7[1] = iVar5;
              func_0x0c4349f0();
              *(undefined1 *)(*(int *)(iVar1 + 0xc) + *unaff_r7) = 0;
              func_0x0c14c12c();
            }
            FUN_0c35d67c(unaff_r7[6] + 0x30,iVar1);
            goto code_r0x0c363f20;
          }
          FUN_0c35e5e0(3,0x2c711465);
        }
        uVar6 = 0x4e6;
        uVar2 = 0x2c7114a8;
code_r0x0c363e32:
        FUN_0c35e5e0(3,uVar2,0x2c711762,uVar6);
code_r0x0c363f20:
        func_0x0c14c12c();
      }
      break;
    case 4:
      if (unaff_r10 == -1) {
        iVar5 = unaff_r7[6];
        iVar4 = FUN_0c35c2f8();
        iVar1 = FUN_0c35d698(iVar5 + 0x3c,iVar4);
        if (iVar1 == 0) {
          unaff_r7[1] = 0;
          iVar1 = func_0x0c434888(iVar4);
          if (iVar4 == 0) {
            FUN_0c35e5e0(3,0x2c711738);
          }
          else {
            if (iVar1 - 1U < 0xfe) {
              *unaff_r7 = iVar1;
              unaff_r7[1] = unaff_r7[1];
              iVar1 = func_0x0c4916d8(0x14);
              iVar7 = unaff_r7[1];
              *(int *)(iVar1 + 8) = iVar7;
              *(int *)(iVar1 + 0xc) = iVar7;
              iVar3 = *unaff_r7;
              *(int *)(iVar1 + 0x10) = iVar7;
              *(int *)iVar1 = iVar1;
              *(int *)(iVar1 + 4) = iVar1;
              FUN_0c361d54(iVar1,iVar4,iVar3);
              FUN_0c361f40(iVar1);
              FUN_0c35d67c(iVar5 + 0x3c,iVar1);
              goto code_r0x0c363f20;
            }
            FUN_0c35e5e0(3,0x2c711465);
          }
          uVar6 = 0x63a;
          uVar2 = 0x2c7114f1;
          goto code_r0x0c363e32;
        }
        FUN_0c361f40();
        goto code_r0x0c363f20;
      }
      break;
    default:
      FUN_0c35e5e0(3,0x2c711522);
    }
    FUN_0c35baf8();
    FUN_0c35baf8();
  } while( true );
}


