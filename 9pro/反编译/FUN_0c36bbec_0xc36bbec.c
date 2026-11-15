//  @ 0xc36bbec  (thumb)

void FUN_0c36bbec(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int in_r3;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c36bbec:
  uVar2 = *(undefined4 *)(in_r3 + 0x18);
  iVar1 = unaff_r7 + 0x28;
  do {
    func_0x0c0783be(iVar1,uVar2);
    while( true ) {
      while( true ) {
        do {
          unaff_r6 = unaff_r6 + 1;
          unaff_r5 = unaff_r5 + 1;
          if (*(uint *)(unaff_r11 + 0xc) <= unaff_r6) {
            func_0x0c477d7a(unaff_r4 + 0x60,unaff_r7 + 0x28);
            func_0x0c477d7a(unaff_r4 + 0x6c,unaff_r7 + 0x1c);
            *(undefined1 *)(unaff_r4 + 0x44) = *(undefined1 *)(unaff_r10 + 0x44);
            if ((*(int *)(unaff_r7 + 0x10) != 0) &&
               (iVar1 = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x18), iVar1 != 0)) {
              uVar2 = *(undefined4 *)(iVar1 + 0x24);
              *(undefined4 *)(unaff_r4 + 0x50) = *(undefined4 *)(iVar1 + 0x28);
              *(undefined4 *)(unaff_r4 + 0x54) = uVar2;
            }
            if (0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) {
              **(int **)(unaff_r7 + 0x14) = **(int **)(unaff_r7 + 0x14) + 1;
            }
            *(undefined4 *)(unaff_r4 + 0x48) = *(undefined4 *)(unaff_r7 + 0x14);
            *(undefined4 *)(unaff_r4 + 0x4c) = *(undefined4 *)(unaff_r7 + 0xc);
            *(byte *)(unaff_r4 + 0x1c) = *(byte *)(unaff_r4 + 0x1c) | 1;
            if (unaff_r8 == 0) {
              unaff_r8 = func_0x0c364588();
            }
            uVar2 = func_0x0c434888(0x2c6da420);
            func_0x0c3643b4(0x2c6da420,uVar2);
            if (unaff_r8 == 0) {
              func_0x0c377fd0();
            }
            else {
              func_0x0c3752f4();
              func_0x0c0781a8(unaff_r7 + 0x34,0x2c62996e,0);
              func_0x0c477d7a(unaff_r4 + 0x60,unaff_r7 + 0x34);
              func_0x0c0761d8(unaff_r7 + 0x34);
              func_0x0c0781a8(unaff_r7 + 0x34,0x2c62996e,0);
              func_0x0c477d7a(unaff_r4 + 0x6c,unaff_r7 + 0x34);
              func_0x0c0761d8(unaff_r7 + 0x34);
              func_0x0c36fc84();
              func_0x0c36ed08();
              *(undefined4 *)(unaff_r4 + 0x50) = 0;
              *(undefined4 *)(unaff_r4 + 0x54) = 0;
            }
            *(byte *)(unaff_r4 + 0x1c) = *(byte *)(unaff_r4 + 0x1c) & 0xfe;
            func_0x0c0761d8(unaff_r7 + 0x1c);
            func_0x0c0761d8(unaff_r7 + 0x28);
            return;
          }
        } while ((*unaff_r5 == 0) || (iVar1 = *(int *)(*unaff_r5 + 0x10), iVar1 == 0));
        iVar1 = func_0x0c434c78(iVar1,0x2c6da420);
        if ((iVar1 != 0) || (iVar1 = *unaff_r5, *(char *)(iVar1 + 4) != '\b')) break;
        uVar2 = *(undefined4 *)(iVar1 + 0x1c);
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(iVar1 + 0x18);
        *(undefined4 *)(unaff_r7 + 8) = uVar2;
        iVar1 = func_0x0c35c476();
        piVar3 = *(int **)(unaff_r7 + 4);
        uVar4 = *(uint *)(unaff_r7 + 8);
        if (iVar1 != 0) {
          if (0xfffffff4 < uVar4) {
            *piVar3 = *piVar3 + 1;
          }
          *(int **)(unaff_r4 + 0x58) = piVar3;
          *(uint *)(unaff_r4 + 0x5c) = uVar4;
        }
      }
      iVar1 = func_0x0c434c78(*(undefined4 *)(*unaff_r5 + 0x10),0x2c77c20c);
      if ((iVar1 == 0) && (in_r3 = *unaff_r5, *(char *)(in_r3 + 4) == '\x05'))
      goto code_r0x0c36bbec;
      iVar1 = func_0x0c434c78(*(undefined4 *)(*unaff_r5 + 0x10),0x2c6549c4);
      if ((iVar1 == 0) && (*(char *)(*unaff_r5 + 4) == '\x05')) break;
      iVar1 = func_0x0c434c78(*(undefined4 *)(*unaff_r5 + 0x10),0x2c75d42c);
      if ((iVar1 == 0) && (*(char *)(*unaff_r5 + 4) == '\x03')) {
        unaff_r8 = (uint)*(byte *)(*unaff_r5 + 0x18);
      }
      else if ((unaff_r8 == 0) &&
              ((iVar1 = func_0x0c434c78(*(undefined4 *)(*unaff_r5 + 0x10),0x2c64c684), iVar1 == 0 &&
               (*(char *)(*unaff_r5 + 4) == '\a')))) {
        *(int *)(unaff_r7 + 8) = *unaff_r5;
        func_0x0c0781a8(unaff_r7 + 0x34,0x2c6da420,3);
        unaff_r8 = FUN_0c36b924(*(undefined4 *)(unaff_r7 + 8),unaff_r7 + 0x34);
        func_0x0c0761d8(unaff_r7 + 0x34);
      }
    }
    uVar2 = *(undefined4 *)(*unaff_r5 + 0x18);
    iVar1 = unaff_r7 + 0x1c;
  } while( true );
}


