//  @ 0xc2b8ab0  (thumb)

void FUN_0c2b8ab0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_r3;
  int unaff_r4;
  int iVar5;
  uint unaff_r5;
  int unaff_r6;
  int iVar6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  char in_ZR;
  
code_r0x0c2b8ab0:
  if (in_ZR == '\0') goto LAB_0c2b8a36;
  uVar4 = *(uint *)(unaff_r4 + 4);
  if (in_r3 != *(int *)(unaff_r4 + -0x30)) goto LAB_0c2b8b7a;
  if (uVar4 < 0x2a30) {
    if (1 < unaff_r9) {
      timeStamp();
      iVar5 = unaff_r4 + unaff_r10;
      iVar1 = -unaff_r9;
      iVar6 = unaff_r6 + unaff_r9;
      goto LAB_0c2b8ada;
    }
    func_0x0c2b83fc();
  }
  else {
    FUN_0c2b7c9c();
  }
  iVar5 = unaff_r4 + -0x1c;
  iVar1 = -1;
  iVar6 = unaff_r6 + 1;
LAB_0c2b8ada:
  unaff_r4 = iVar5 + -0x38;
  unaff_r5 = (unaff_r5 + iVar1) - 2;
  unaff_r6 = iVar6 + 2;
LAB_0c2b899a:
  do {
    if ((int)unaff_r5 < 1) {
LAB_0c2b88ec:
      FUN_0c2b2d1c(uRam200cf33c);
      if (unaff_r8 == 0) {
        uVar3 = 0x2c6af358;
        uVar2 = 0x2c6d5f0b;
      }
      else {
        iRam200cf470 = func_0x0c071170(0xc);
        if (iRam200cf470 != 0) {
          func_0x0c066740(iRam200cf470,0xc);
          iVar1 = iRam200cf470;
          uVar2 = func_0x0c1f02b4();
          *(undefined4 *)(iVar1 + 4) = uVar2;
          iVar1 = iRam200cf470;
          uVar2 = func_0x0c1f02b4();
          iVar5 = iRam200cf470;
          *(undefined4 *)(iVar1 + 8) = uVar2;
          uVar3 = *(undefined4 *)(iVar5 + 4);
          uVar2 = func_0x0c0645e0(0x2c6d63cf);
          func_0x0c1f5ad4(uVar3,0x2c6d63e1,uVar2,0);
          uVar3 = *(undefined4 *)(iRam200cf470 + 8);
          uVar2 = func_0x0c0645e0(0x2c6d6409);
          func_0x0c1f5ad4(uVar3,0x2c6d6417,uVar2,0);
          func_0x0c1c1158(*(undefined4 *)(iRam200cf470 + 4),&UNK_0c333b2d,7,0);
          func_0x0c1c1158(*(undefined4 *)(iRam200cf470 + 8),&UNK_0c333b2d,7,3);
          func_0x0c1bafe2(*(undefined4 *)(iRam200cf470 + 4),2,0,0x14);
          func_0x0c1f67f8(*(undefined4 *)(iRam200cf470 + 4),2);
          func_0x0c1bc8b8(*(undefined4 *)(iRam200cf470 + 8),*(undefined4 *)(iRam200cf470 + 4),0xe,0)
          ;
          func_0x0c1f67f8(*(undefined4 *)(iRam200cf470 + 8),2);
          goto LAB_0c2b8908;
        }
        uVar3 = 0x2c6d5f55;
        uVar2 = 0x2c6d63ac;
      }
      func_0x0c06b0e8(3,uVar2,uVar3,0x2c6d70cb);
LAB_0c2b8908:
      FUN_0c2a8e38();
      return;
    }
LAB_0c2b89da:
    if (2 < unaff_r6) goto LAB_0c2b88ec;
    if (iRam200cf5c4 == 1) goto LAB_0c2b89e6;
    if (iRam200cf5c4 != 2) {
      if (unaff_r5 <= iRam200cf5c4 - 1U) {
        if (iRam200cf5c4 - 2U < unaff_r5) {
          if (*(int *)(unaff_r4 + 8) != *(int *)(unaff_r4 + -0x14)) goto LAB_0c2b89e6;
          if ((int)*(char *)(unaff_r4 + 0x13) == *unaff_r11) {
            uVar4 = *(uint *)(unaff_r4 + 4);
LAB_0c2b8b7a:
            if (uVar4 < 0x2a30) {
              if (unaff_r9 < 2) {
                func_0x0c2b83fc();
                goto LAB_0c2b8b98;
              }
              timeStamp();
              unaff_r5 = unaff_r5 - unaff_r9;
              goto LAB_0c2b8a28;
            }
            FUN_0c2b7c9c();
LAB_0c2b8b98:
            unaff_r4 = unaff_r4 + -0x1c;
            unaff_r5 = unaff_r5 - 1;
            unaff_r6 = unaff_r6 + 1;
          }
        }
        else if (iRam200cf5c4 - 3U < unaff_r5) goto LAB_0c2b89e6;
        goto LAB_0c2b8a36;
      }
      func_0x0c06b0e8(6,0x2c6d636c,0x2c6d90bd,0x2c6d746f);
      in_r3 = *(int *)(unaff_r4 + 8);
      if (in_r3 == *(int *)(unaff_r4 + -0x14)) {
        in_ZR = (int)*(char *)(unaff_r4 + 0x13) == *unaff_r11;
        goto code_r0x0c2b8ab0;
      }
      if (in_r3 == *(int *)(unaff_r4 + -0x30)) {
        if ((int)*(char *)(unaff_r4 + 0x13) != *unaff_r11) goto LAB_0c2b8a36;
        uVar2 = 2;
        break;
      }
LAB_0c2b89e6:
      if (0x2a2f < *(uint *)(unaff_r4 + 4)) {
        FUN_0c2b7c9c();
        goto LAB_0c2b8a36;
      }
      if (unaff_r9 < 2) {
        func_0x0c2b83fc();
        goto LAB_0c2b8a36;
      }
      timeStamp();
      unaff_r5 = unaff_r5 - unaff_r9;
LAB_0c2b8a66:
      unaff_r4 = unaff_r4 + unaff_r10;
      unaff_r6 = unaff_r6 + unaff_r9;
      goto LAB_0c2b899a;
    }
    if (unaff_r5 != 2) goto LAB_0c2b89e6;
    func_0x0c06b0e8(6,0x2c6d633f,0x2c6d90bd,0x2c6d746f);
    if (*(int *)(unaff_r4 + 8) != *(int *)(unaff_r4 + -0x14)) {
      if (0x2a2f < *(uint *)(unaff_r4 + 4)) {
        FUN_0c2b7c9c();
        goto LAB_0c2b89d4;
      }
      if (unaff_r9 < 2) {
        func_0x0c2b83fc();
        goto LAB_0c2b89d4;
      }
      timeStamp();
      unaff_r5 = 2 - unaff_r9;
      goto LAB_0c2b8a66;
    }
    if ((int)*(char *)(unaff_r4 + 0x13) != *unaff_r11) goto LAB_0c2b89d4;
    if (*(uint *)(unaff_r4 + 4) < 0x2a30) {
      if (unaff_r9 < 2) {
        func_0x0c2b83fc();
        goto LAB_0c2b8a30;
      }
      timeStamp();
      unaff_r5 = 2 - unaff_r9;
LAB_0c2b8a28:
      unaff_r4 = unaff_r4 + unaff_r10;
      unaff_r6 = unaff_r6 + unaff_r9;
    }
    else {
      FUN_0c2b7c9c();
LAB_0c2b8a30:
      unaff_r5 = 1;
      unaff_r4 = unaff_r4 + -0x1c;
      unaff_r6 = unaff_r6 + 1;
    }
LAB_0c2b8a36:
    unaff_r4 = unaff_r4 + -0x1c;
    unaff_r5 = unaff_r5 - 1;
    unaff_r6 = unaff_r6 + 1;
  } while( true );
LAB_0c2b8b10:
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  if (*(uint *)(unaff_r4 + 4) < 0x2a30) {
    if (unaff_r9 < 2) {
      func_0x0c2b83fc();
      goto LAB_0c2b8b42;
    }
    timeStamp();
    unaff_r4 = unaff_r4 + unaff_r10;
    iVar1 = -unaff_r9;
    unaff_r6 = unaff_r6 + unaff_r9;
  }
  else {
    FUN_0c2b7c9c();
LAB_0c2b8b42:
    unaff_r4 = unaff_r4 + -0x1c;
    iVar1 = -1;
    unaff_r6 = unaff_r6 + 1;
  }
  unaff_r5 = unaff_r5 + iVar1;
  if (*(int *)(unaff_r7 + 4) == 1) goto LAB_0c2b8a36;
  uVar2 = 1;
  goto LAB_0c2b8b10;
LAB_0c2b89d4:
  unaff_r5 = 1;
  unaff_r4 = unaff_r4 + -0x1c;
  unaff_r6 = unaff_r6 + 1;
  goto LAB_0c2b89da;
}


