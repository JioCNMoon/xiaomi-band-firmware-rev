//  @ 0xc2b8adc  (thumb)

void FUN_0c2b8adc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  uint uVar6;
  int unaff_r6;
  int iVar7;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  
code_r0x0c2b8adc:
  uVar6 = unaff_r5 - 2;
  iVar7 = unaff_r6 + 2;
LAB_0c2b899a:
  if (0 < (int)uVar6) {
    do {
      if (2 < iVar7) break;
      if (iRam200cf5c4 == 1) goto LAB_0c2b89e6;
      if (iRam200cf5c4 != 2) {
        if (iRam200cf5c4 - 1U < uVar6) {
          func_0x0c06b0e8(6,0x2c6d636c,0x2c6d90bd,0x2c6d746f);
          iVar4 = *(int *)(unaff_r4 + 8);
          if (iVar4 == *(int *)(unaff_r4 + -0x14)) {
            if ((int)*(char *)(unaff_r4 + 0x13) != *unaff_r11) goto LAB_0c2b8a36;
            uVar3 = *(uint *)(unaff_r4 + 4);
            if (iVar4 == *(int *)(unaff_r4 + -0x30)) {
              if (uVar3 < 0x2a30) {
                if (unaff_r9 < 2) {
                  func_0x0c2b83fc();
                  goto LAB_0c2b8ae6;
                }
                timeStamp();
                iVar5 = unaff_r4 + unaff_r10;
                iVar4 = -unaff_r9;
                unaff_r6 = iVar7 + unaff_r9;
              }
              else {
                FUN_0c2b7c9c();
LAB_0c2b8ae6:
                iVar5 = unaff_r4 + -0x1c;
                iVar4 = -1;
                unaff_r6 = iVar7 + 1;
              }
              unaff_r5 = uVar6 + iVar4;
              unaff_r4 = iVar5 + -0x38;
              goto code_r0x0c2b8adc;
            }
LAB_0c2b8b7a:
            if (uVar3 < 0x2a30) {
              if (1 < unaff_r9) {
                timeStamp();
                uVar6 = uVar6 - unaff_r9;
                goto LAB_0c2b8a28;
              }
              func_0x0c2b83fc();
            }
            else {
              FUN_0c2b7c9c();
            }
            unaff_r4 = unaff_r4 + -0x1c;
            uVar6 = uVar6 - 1;
            iVar7 = iVar7 + 1;
            goto LAB_0c2b8a36;
          }
          if (iVar4 == *(int *)(unaff_r4 + -0x30)) {
            if ((int)*(char *)(unaff_r4 + 0x13) != *unaff_r11) goto LAB_0c2b8a36;
            uVar1 = 2;
            goto LAB_0c2b8b10;
          }
        }
        else if (iRam200cf5c4 - 2U < uVar6) {
          if (*(int *)(unaff_r4 + 8) == *(int *)(unaff_r4 + -0x14)) {
            if ((int)*(char *)(unaff_r4 + 0x13) == *unaff_r11) {
              uVar3 = *(uint *)(unaff_r4 + 4);
              goto LAB_0c2b8b7a;
            }
            goto LAB_0c2b8a36;
          }
        }
        else if (uVar6 <= iRam200cf5c4 - 3U) goto LAB_0c2b8a36;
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
        uVar6 = uVar6 - unaff_r9;
LAB_0c2b8a66:
        unaff_r4 = unaff_r4 + unaff_r10;
        iVar7 = iVar7 + unaff_r9;
        goto LAB_0c2b899a;
      }
      if (uVar6 != 2) goto LAB_0c2b89e6;
      func_0x0c06b0e8(6,0x2c6d633f,0x2c6d90bd,0x2c6d746f);
      if (*(int *)(unaff_r4 + 8) == *(int *)(unaff_r4 + -0x14)) {
        if ((int)*(char *)(unaff_r4 + 0x13) == *unaff_r11) goto LAB_0c2b8a0a;
      }
      else if (*(uint *)(unaff_r4 + 4) < 0x2a30) {
        if (1 < unaff_r9) {
          timeStamp();
          uVar6 = 2 - unaff_r9;
          goto LAB_0c2b8a66;
        }
        func_0x0c2b83fc();
      }
      else {
        FUN_0c2b7c9c();
      }
      uVar6 = 1;
      unaff_r4 = unaff_r4 + -0x1c;
      iVar7 = iVar7 + 1;
    } while( true );
  }
  FUN_0c2b2d1c(uRam200cf33c);
  if (unaff_r8 == 0) {
    uVar2 = 0x2c6af358;
    uVar1 = 0x2c6d5f0b;
  }
  else {
    iRam200cf470 = func_0x0c071170(0xc);
    if (iRam200cf470 != 0) {
      func_0x0c066740(iRam200cf470,0xc);
      iVar7 = iRam200cf470;
      uVar1 = func_0x0c1f02b4();
      *(undefined4 *)(iVar7 + 4) = uVar1;
      iVar7 = iRam200cf470;
      uVar1 = func_0x0c1f02b4();
      iVar4 = iRam200cf470;
      *(undefined4 *)(iVar7 + 8) = uVar1;
      uVar2 = *(undefined4 *)(iVar4 + 4);
      uVar1 = func_0x0c0645e0(0x2c6d63cf);
      func_0x0c1f5ad4(uVar2,0x2c6d63e1,uVar1,0);
      uVar2 = *(undefined4 *)(iRam200cf470 + 8);
      uVar1 = func_0x0c0645e0(0x2c6d6409);
      func_0x0c1f5ad4(uVar2,0x2c6d6417,uVar1,0);
      func_0x0c1c1158(*(undefined4 *)(iRam200cf470 + 4),&UNK_0c333b2d,7,0);
      func_0x0c1c1158(*(undefined4 *)(iRam200cf470 + 8),&UNK_0c333b2d,7,3);
      func_0x0c1bafe2(*(undefined4 *)(iRam200cf470 + 4),2,0,0x14);
      func_0x0c1f67f8(*(undefined4 *)(iRam200cf470 + 4),2);
      func_0x0c1bc8b8(*(undefined4 *)(iRam200cf470 + 8),*(undefined4 *)(iRam200cf470 + 4),0xe,0);
      func_0x0c1f67f8(*(undefined4 *)(iRam200cf470 + 8),2);
      goto LAB_0c2b8908;
    }
    uVar2 = 0x2c6d5f55;
    uVar1 = 0x2c6d63ac;
  }
  func_0x0c06b0e8(3,uVar1,uVar2,0x2c6d70cb);
LAB_0c2b8908:
  FUN_0c2a8e38();
  return;
LAB_0c2b8b10:
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  if (*(uint *)(unaff_r4 + 4) < 0x2a30) {
    if (unaff_r9 < 2) {
      func_0x0c2b83fc();
      goto LAB_0c2b8b42;
    }
    timeStamp();
    unaff_r4 = unaff_r4 + unaff_r10;
    iVar4 = -unaff_r9;
    iVar7 = iVar7 + unaff_r9;
  }
  else {
    FUN_0c2b7c9c();
LAB_0c2b8b42:
    unaff_r4 = unaff_r4 + -0x1c;
    iVar4 = -1;
    iVar7 = iVar7 + 1;
  }
  uVar6 = uVar6 + iVar4;
  if (*(int *)(unaff_r7 + 4) == 1) goto LAB_0c2b8a36;
  uVar1 = 1;
  goto LAB_0c2b8b10;
LAB_0c2b8a0a:
  if (*(uint *)(unaff_r4 + 4) < 0x2a30) {
    if (1 < unaff_r9) {
      timeStamp();
      uVar6 = 2 - unaff_r9;
LAB_0c2b8a28:
      unaff_r4 = unaff_r4 + unaff_r10;
      iVar7 = iVar7 + unaff_r9;
      goto LAB_0c2b8a36;
    }
    func_0x0c2b83fc();
  }
  else {
    FUN_0c2b7c9c();
  }
  uVar6 = 1;
  unaff_r4 = unaff_r4 + -0x1c;
  iVar7 = iVar7 + 1;
LAB_0c2b8a36:
  unaff_r4 = unaff_r4 + -0x1c;
  uVar6 = uVar6 - 1;
  iVar7 = iVar7 + 1;
  goto LAB_0c2b899a;
}


