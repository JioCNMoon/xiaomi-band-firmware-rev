//  @ 0xc363d48  (thumb)

void FUN_0c363d48(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  char in_ZR;
  undefined8 uVar8;
  
code_r0x0c363d48:
  unaff_r7[0xb] = unaff_r6;
  if ((in_ZR == '\0') && (iVar2 = FUN_0c35ca36(), iVar2 == 0)) {
    unaff_r7[0xb] = unaff_r6;
  }
  switch(unaff_r7[0xb]) {
  case 0:
    iVar2 = unaff_r7[6] + 0xc;
    break;
  case 1:
    iVar2 = unaff_r7[6];
    break;
  case 2:
    iVar2 = unaff_r7[6] + 0x18;
    break;
  case 3:
    if (unaff_r10 != -1) goto LAB_0c363db0;
    iVar2 = FUN_0c35c2f8();
    iVar1 = func_0x0c434888();
    if (iVar2 == 0) {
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
        FUN_0c361cd8(iVar1,iVar2,unaff_r7[1]);
        iVar2 = FUN_0c35cf20();
        if (iVar2 == 0) {
          uVar6 = 0x460;
          uVar3 = 0x2c70d63b;
code_r0x0c363e88:
          FUN_0c35e5e0(3,uVar3,0x2c7114d9,uVar6);
        }
        else {
          unaff_r7[1] = iVar2;
          iVar2 = func_0x0c434888();
          if (iVar2 == 0) {
            uVar6 = 0x465;
            uVar3 = 0x2c70d66a;
            goto code_r0x0c363e88;
          }
          *unaff_r7 = unaff_r7[1];
          unaff_r7[1] = iVar2;
          iVar2 = func_0x0c071170(iVar2 + 1);
          iVar5 = *unaff_r7;
          iVar4 = unaff_r7[1];
          *(int *)(iVar1 + 0xc) = iVar2;
          if (iVar2 == 0) {
            uVar6 = 0x46b;
            uVar3 = 0x2c70d69e;
            goto code_r0x0c363e88;
          }
          *unaff_r7 = iVar4;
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
    uVar3 = 0x2c7114a8;
code_r0x0c363e32:
    FUN_0c35e5e0(3,uVar3,0x2c711762,uVar6);
    goto code_r0x0c363f20;
  case 4:
    if (unaff_r10 != -1) goto LAB_0c363db0;
    iVar5 = unaff_r7[6];
    iVar2 = FUN_0c35c2f8();
    iVar1 = FUN_0c35d698(iVar5 + 0x3c,iVar2);
    if (iVar1 == 0) {
      unaff_r7[1] = 0;
      iVar1 = func_0x0c434888(iVar2);
      if (iVar2 == 0) {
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
          iVar4 = *unaff_r7;
          *(int *)(iVar1 + 0x10) = iVar7;
          *(int *)iVar1 = iVar1;
          *(int *)(iVar1 + 4) = iVar1;
          FUN_0c361d54(iVar1,iVar2,iVar4);
          FUN_0c361f40(iVar1);
          FUN_0c35d67c(iVar5 + 0x3c,iVar1);
          goto code_r0x0c363f20;
        }
        FUN_0c35e5e0(3,0x2c711465);
      }
      uVar6 = 0x63a;
      uVar3 = 0x2c7114f1;
      goto code_r0x0c363e32;
    }
    FUN_0c361f40();
code_r0x0c363f20:
    func_0x0c14c12c();
    goto LAB_0c363db0;
  default:
    FUN_0c35e5e0(3,0x2c711522);
    goto LAB_0c363db0;
  }
  func_0x0c41eea0(iVar2);
LAB_0c363db0:
  FUN_0c35baf8();
  FUN_0c35baf8();
  do {
    FUN_0c35baf8();
    iVar2 = unaff_r7[4] + 1;
LAB_0c363cb4:
    unaff_r7[4] = iVar2;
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
          iVar2 = FUN_0c35c486();
          if (iVar2 == 0) {
            uVar3 = 0x2c7115e7;
            goto LAB_0c363b00;
          }
          iVar2 = FUN_0c35cf5c();
          if (1 < iVar2 - 2U) break;
          if (iVar2 != 3) {
            FUN_0c35cfb4();
            uVar8 = FUN_0c35cfb4();
            unaff_r10 = (int)((ulonglong)uVar8 >> 0x20);
            unaff_r7[7] = (int)uVar8;
LAB_0c363bf6:
            iVar2 = FUN_0c35c486();
            if (iVar2 != 0) {
              iVar1 = FUN_0c35cf5c();
              iVar2 = 0;
              unaff_r7[2] = iVar1;
              goto LAB_0c363cb4;
            }
            FUN_0c35e5e0(3,0x2c711690);
            goto LAB_0c363c1a;
          }
          FUN_0c35cfb4();
          uVar8 = FUN_0c35cfb4();
          unaff_r7[4] = (int)uVar8;
          unaff_r7[7] = (int)((ulonglong)uVar8 >> 0x20);
          iVar2 = FUN_0c35cf20();
          FUN_0c35baf8();
          if (iVar2 == 0) {
            unaff_r7[7] = 0;
            unaff_r10 = 3;
            goto LAB_0c363bf6;
          }
          uVar3 = func_0x0c434888(iVar2);
          func_0x0c0781a8(unaff_r7 + 8,iVar2,uVar3);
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
          iVar2 = *(int *)(unaff_r7[6] + 0x48) + 0x14;
          if (*(char *)(*(int *)(unaff_r7[6] + 0x48) + 0x14) == '\0') {
            unaff_r7[7] = iVar2;
            func_0x0c375426(iVar2);
            iVar2 = unaff_r7[7];
          }
          iVar2 = func_0x0c375322(unaff_r7 + 0xb,iVar2);
          if (iVar2 != 0) {
            uVar8 = FUN_0c35cfb4();
            unaff_r10 = (int)((ulonglong)uVar8 >> 0x20);
            unaff_r7[7] = (int)uVar8;
            goto LAB_0c363be6;
          }
          func_0x0c4727a8(unaff_r7 + 0xb);
          func_0x0c0761d8(unaff_r7 + 8);
        }
        uVar3 = 0x2c711635;
LAB_0c363b00:
        FUN_0c35e5e0(3,uVar3);
      } while( true );
    }
    FUN_0c35cfb4();
    iVar2 = FUN_0c35c486();
    if (iVar2 != 0) break;
    FUN_0c35e5e0(3,0x2c7116e1);
  } while( true );
  FUN_0c35cfb4();
  FUN_0c35cfb4();
  unaff_r6 = -1;
  in_ZR = extraout_r1 == 3;
  goto code_r0x0c363d48;
}


