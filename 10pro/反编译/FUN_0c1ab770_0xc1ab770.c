// FUN_0c1ab770 @ 0xc1ab770  (thumb)

int FUN_0c1ab770(int param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int iVar6;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar7;
  uint unaff_r9;
  undefined1 unaff_r10;
  int unaff_r11;
  
code_r0x0c1ab770:
  if (param_1 != 0) {
    if (unaff_r11 == 0xfe) {
      return -0x2980;
    }
    *(undefined1 *)(unaff_r5 + unaff_r11) = 0x5c;
    unaff_r11 = unaff_r11 + 1;
  }
  if (0x5e < unaff_r6 - 0x20) goto LAB_0c1ab7ae;
  *(char *)(unaff_r5 + unaff_r11) = (char)unaff_r6;
  unaff_r9 = unaff_r9 + 1;
  unaff_r11 = unaff_r11 + 1;
  if (*(uint *)(unaff_r4 + 0x10) <= unaff_r9) goto LAB_0c1ab7c0;
  do {
    if (unaff_r11 == 0xff) {
      return -0x2980;
    }
    while( true ) {
      unaff_r6 = (uint)*(byte *)(*(int *)(unaff_r4 + 0x14) + unaff_r9);
      if (unaff_r6 != 0) {
        param_1 = FUN_0c130bb0(0x2cb3431c,unaff_r6);
        goto code_r0x0c1ab770;
      }
LAB_0c1ab7ae:
      *(undefined1 *)(unaff_r5 + unaff_r11) = unaff_r10;
      unaff_r9 = unaff_r9 + 1;
      unaff_r11 = unaff_r11 + 1;
      if (unaff_r9 < *(uint *)(unaff_r4 + 0x10)) break;
LAB_0c1ab7c0:
      iVar6 = unaff_r7[1];
      uVar5 = unaff_r7[2];
      do {
        uVar7 = unaff_r8 - uVar5;
        *(undefined1 *)(unaff_r5 + unaff_r11) = 0;
        uVar3 = FUN_0c12a8bc(iVar6 + uVar5,uVar7,0x2cb417c4);
        if ((int)uVar3 < 0) {
          return -0x2980;
        }
        if (uVar7 <= uVar3) {
          return -0x2980;
        }
        pcVar1 = (char *)(unaff_r4 + 0x1c);
        unaff_r8 = uVar7 - uVar3;
        iVar6 = uVar3 + iVar6 + uVar5;
        do {
          unaff_r4 = *(int *)(unaff_r4 + 0x18);
          if (unaff_r4 == 0) {
            return *unaff_r7 - unaff_r8;
          }
        } while (*(int *)(unaff_r4 + 8) == 0);
        if (unaff_r7[3] != unaff_r4) {
          if (*pcVar1 == '\0') {
            uVar4 = 0x2cc0f1cc;
          }
          else {
            uVar4 = 0x2cb34310;
          }
          uVar5 = FUN_0c12a8bc(iVar6,unaff_r8,uVar4);
          if ((int)uVar5 < 0) {
            return -0x2980;
          }
          if (unaff_r8 <= uVar5) {
            return -0x2980;
          }
          unaff_r8 = unaff_r8 - uVar5;
          iVar6 = iVar6 + uVar5;
        }
        iVar2 = FUN_0c1963f4(unaff_r4,unaff_r7 + 5);
        if (iVar2 == 0) {
          uVar5 = FUN_0c12a8bc(iVar6,unaff_r8,0x2cb34314,unaff_r7[5]);
        }
        else {
          uVar5 = FUN_0c12a8bc(iVar6,unaff_r8,0x2cb34318);
        }
        if ((int)uVar5 < 0) {
          return -0x2980;
        }
        if (unaff_r8 <= uVar5) {
          return -0x2980;
        }
        unaff_r11 = *(int *)(unaff_r4 + 0x10);
      } while (unaff_r11 == 0);
      unaff_r11 = 0;
      unaff_r7[1] = iVar6;
      unaff_r7[2] = uVar5;
      unaff_r9 = 0;
    }
  } while( true );
}


