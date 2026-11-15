//  @ 0xc298860  (thumb)

void FUN_0c298860(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_r3;
  undefined1 *unaff_r4;
  int unaff_r5;
  undefined4 uVar6;
  int unaff_r7;
  int unaff_r8;
  int in_lr;
  
code_r0x0c298860:
  in_r3 = in_lr + in_r3;
LAB_0c2987b4:
  func_0x0c4349f0(unaff_r7 + 0x5c,in_r3,0x14);
  *(undefined1 *)(unaff_r7 + 0x40) = 5;
  *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
  func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
  do {
    unaff_r8 = unaff_r8 + 1;
    func_0x0c06b0e8(6,0x2c6c8ba3);
LAB_0c29866e:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
    if (*(int *)(unaff_r7 + 0x1c) <= *(int *)(unaff_r7 + 0x24)) {
      if (unaff_r8 == 0) {
        if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c297fc0;
      }
      else {
        func_0x0c468ab4(*(undefined4 *)(unaff_r4 + 0x10),
                        *(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0xc0));
      }
      *(undefined1 *)(unaff_r7 + 0x40) = 9;
      func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
      *(undefined1 *)(unaff_r7 + 0x40) = 2;
      func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
LAB_0c297fc0:
      uVar6 = *(undefined4 *)(unaff_r4 + 0x10);
      *(char *)(unaff_r7 + 0x4c) = (char)*(undefined4 *)(unaff_r7 + 0x34);
      *(char *)(unaff_r7 + 0x4d) = (char)*(undefined4 *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar6;
      *(char *)(unaff_r7 + 0x4e) = (char)*(undefined4 *)(unaff_r7 + 0x30);
      *(undefined1 *)(unaff_r7 + 0x1e8) = *unaff_r4;
      uVar1 = unaff_r4[1];
      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x48);
      *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined1 *)(unaff_r7 + 0x1e9) = uVar1;
      *(undefined2 *)(unaff_r7 + 0x1ea) = 6;
      *(undefined2 *)(unaff_r7 + 0x70) = 0xd;
      *(char *)(unaff_r7 + 0x7c) = (char)*(undefined4 *)(unaff_r7 + 0x34);
      *(char *)(unaff_r7 + 0x7d) = (char)*(undefined4 *)(unaff_r7 + 0x2c);
      *(char *)(unaff_r7 + 0x7e) = (char)*(undefined4 *)(unaff_r7 + 0x30);
      func_0x0c4349f0(unaff_r7 + 0x1f0,unaff_r7 + 0x70,0x78);
      func_0x0c44f53e(unaff_r7 + 0x1e8);
      return;
    }
    iVar4 = *(int *)(unaff_r7 + 0x24) * 0xc;
    iVar3 = *(int *)(unaff_r4 + 0x50);
    iVar2 = func_0x0c065b16(*(undefined4 *)(iVar3 + iVar4));
    iVar3 = func_0x0c065b16(*(undefined4 *)(iVar3 + iVar4 + 4));
    if (((*(char *)(unaff_r5 + 0x48) == '\0') || (*(int *)(unaff_r5 + 0x58) != iVar2)) ||
       (*(int *)(unaff_r5 + 0x5c) == iVar3)) {
      if (((*(char *)(unaff_r5 + 0x30) != '\0') && (*(int *)(unaff_r5 + 0x40) == iVar2)) &&
         (iVar2 != iVar3)) {
        *(int *)(unaff_r5 + 0x44) = iVar3;
        in_r3 = unaff_r5 + 0x34;
        goto LAB_0c2987b4;
      }
      if (*(int *)(unaff_r5 + 0x60) != 0) {
        iVar4 = 0;
        do {
          iVar5 = *(int *)(unaff_r5 + 100) + iVar4 * 0x14;
          if ((*(int *)(iVar5 + 0xc) == iVar2) && (*(int *)(iVar5 + 0x10) != iVar3)) {
            *(int *)(iVar5 + 0x10) = iVar3;
            func_0x0c4349f0(unaff_r7 + 0x5c,iVar4 * 0x14 + *(int *)(unaff_r5 + 100),0x14);
            *(undefined1 *)(unaff_r7 + 0x40) = 5;
            *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
            func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
            unaff_r8 = unaff_r8 + 1;
            func_0x0c06b0e8(6,0x2c6c8ba3);
            break;
          }
          iVar4 = iVar4 + 1;
        } while (*(int *)(unaff_r5 + 0x60) != iVar4);
      }
      if (*(int *)(unaff_r5 + 0x68) != 0) {
        iVar4 = 0;
        do {
          in_lr = iVar4 * 0x14;
          iVar5 = *(int *)(unaff_r5 + 0x6c) + in_lr;
          if ((*(int *)(iVar5 + 0xc) == iVar2) && (*(int *)(iVar5 + 0x10) != iVar3)) {
            *(int *)(iVar5 + 0x10) = iVar3;
            in_r3 = *(int *)(unaff_r5 + 0x6c);
            goto code_r0x0c298860;
          }
          iVar4 = iVar4 + 1;
        } while (*(int *)(unaff_r5 + 0x68) != iVar4);
      }
      goto LAB_0c29866e;
    }
    *(int *)(unaff_r5 + 0x5c) = iVar3;
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r5 + 0x58);
    func_0x0c4349f0(unaff_r7 + 0x5c,unaff_r5 + 0x4c,0x14);
    *(undefined1 *)(unaff_r7 + 0x40) = 5;
    *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
    func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
  } while( true );
}


