// FUN_0c477f7c @ 0xc477f7c  (thumb)

void FUN_0c477f7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int iVar5;
  int iVar6;
  
  while( true ) {
    *(undefined4 *)(param_4 + unaff_r6) = unaff_r4[0xe];
    *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + unaff_r6 + 0x13) = *(undefined1 *)(unaff_r4 + 2);
    *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + unaff_r6 + 0x14) = param_3;
    if (*(char *)(unaff_r4 + 10) == '\0') {
      iVar3 = *(int *)(unaff_r7 + 0x14) + unaff_r6;
    }
    else {
      iVar3 = *(int *)(unaff_r7 + 0x14) + unaff_r6;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = *(undefined1 *)(unaff_r4 + 10);
    }
    *(char *)(iVar3 + 8) = (char)unaff_r4[1];
    *(char *)(*(int *)(unaff_r7 + 0x14) + unaff_r6 + 9) = (char)*unaff_r4;
    *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + unaff_r6 + 10) = 0;
    *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + unaff_r6 + 0xc) = 0;
    *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + unaff_r6 + 0x11) = 0;
    iVar4 = unaff_r4[5];
    iVar3 = *(int *)(unaff_r7 + 0x14) + unaff_r6;
    if (iVar4 == 0) break;
    if (iVar4 == 0x7f) {
      iVar4 = 1;
      break;
    }
    if (iVar4 == 0x100) {
      *(undefined1 *)(iVar3 + 0x10) = 2;
      goto joined_r0x0c478054;
    }
    if (iVar4 == 0x200) {
      *(undefined1 *)(iVar3 + 0x10) = 3;
      goto joined_r0x0c478054;
    }
    if (iVar4 == 0x1f) {
      *(undefined1 *)(iVar3 + 0x10) = 4;
      *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + unaff_r6 + 0x11) = 1;
      *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + unaff_r6 + 0x12) = 0x1f;
      goto joined_r0x0c478054;
    }
    *(undefined1 *)(iVar3 + 0x11) = 1;
    *(undefined1 *)(*(int *)(unaff_r7 + 0x14) + unaff_r6 + 0x10) = 5;
    *(char *)(*(int *)(unaff_r7 + 0x14) + unaff_r6 + 0x12) = (char)unaff_r4[5];
LAB_0c477ff4:
    do {
      do {
        unaff_r5 = unaff_r5 + 1;
        if (unaff_r10 == unaff_r5) goto LAB_0c478000;
LAB_0c477edc:
        unaff_r6 = unaff_r6 + 0x28;
      } while (*unaff_r9 <= unaff_r5);
      iVar3 = unaff_r9[0x1e];
      iVar4 = *(int *)(iVar3 + -0xc);
      iVar1 = unaff_r5;
      if ((iVar3 != unaff_r8) && (iVar5 = *(int *)(iVar3 + 4), iVar4 <= unaff_r5)) {
        do {
          iVar3 = iVar5;
          iVar1 = iVar4;
          if (iVar3 == unaff_r8) break;
          iVar4 = *(int *)(iVar3 + -0xc) + iVar1;
          iVar5 = *(int *)(iVar3 + 4);
        } while (iVar4 <= unaff_r5);
        if (unaff_r5 < iVar1) goto LAB_0c477ff4;
        iVar4 = *(int *)(iVar3 + -0xc);
        iVar1 = unaff_r5 - iVar1;
      }
      iVar5 = *(int *)(iVar3 + -4);
      unaff_r4 = (undefined4 *)(iVar5 + -0x3c);
      if (iVar3 + -8 == iVar5) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar1;
        if (iVar1 != 0) {
          iVar6 = 0;
          iVar5 = *(int *)(iVar5 + 4);
          do {
            unaff_r4 = (undefined4 *)(iVar5 + -0x3c);
            iVar6 = iVar6 + 1;
            iVar2 = iVar6;
            if (iVar3 + -8 == iVar5) break;
            iVar2 = iVar1;
            iVar5 = *(int *)(iVar5 + 4);
          } while (iVar6 != iVar1);
        }
      }
    } while (iVar2 == iVar4);
    *(short *)(unaff_r7 + 0x10) = *(short *)(unaff_r7 + 0x10) + 1;
    FUN_0c130d20(6,0x2cba2984,0x2cba2854);
    param_3 = 0;
    param_4 = *(int *)(unaff_r7 + 0x14);
  }
  *(char *)(iVar3 + 0x10) = (char)iVar4;
joined_r0x0c478054:
  unaff_r5 = unaff_r5 + 1;
  if (unaff_r10 != unaff_r5) goto LAB_0c477edc;
LAB_0c478000:
  FUN_0c9e5204();
  func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x14));
  return;
}


