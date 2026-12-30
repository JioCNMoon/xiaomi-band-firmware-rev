// toUTCString @ 0xc2987e8  (thumb)

void toUTCString(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int in_r12;
  
code_r0x0c2987e8:
  while( true ) {
    iVar2 = *(int *)(unaff_r5 + 100) + in_r12 * param_3;
    if ((*(int *)(iVar2 + 0xc) == unaff_r9) && (*(int *)(iVar2 + 0x10) != unaff_r6)) break;
    param_3 = param_3 + 1;
    if (param_1 == param_3) {
LAB_0c29883a:
      if (*(int *)(unaff_r5 + 0x68) != 0) {
        iVar2 = 0;
        do {
          iVar3 = *(int *)(unaff_r5 + 0x6c) + iVar2 * 0x14;
          if ((*(int *)(iVar3 + 0xc) == unaff_r9) && (*(int *)(iVar3 + 0x10) != unaff_r6)) {
            *(int *)(iVar3 + 0x10) = unaff_r6;
            iVar2 = iVar2 * 0x14 + *(int *)(unaff_r5 + 0x6c);
            goto LAB_0c2987b4;
          }
          iVar2 = iVar2 + 1;
        } while (*(int *)(unaff_r5 + 0x68) != iVar2);
      }
      do {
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
          uVar4 = *(undefined4 *)(unaff_r4 + 0x10);
          *(char *)(unaff_r7 + 0x4c) = (char)*(undefined4 *)(unaff_r7 + 0x34);
          *(char *)(unaff_r7 + 0x4d) = (char)*(undefined4 *)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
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
        iVar3 = *(int *)(unaff_r7 + 0x24) * 0xc;
        iVar2 = *(int *)(unaff_r4 + 0x50);
        unaff_r9 = func_0x0c065b16(*(undefined4 *)(iVar2 + iVar3));
        unaff_r6 = func_0x0c065b16(*(undefined4 *)(iVar2 + iVar3 + 4));
        if (((*(char *)(unaff_r5 + 0x48) == '\0') || (*(int *)(unaff_r5 + 0x58) != unaff_r9)) ||
           (*(int *)(unaff_r5 + 0x5c) == unaff_r6)) {
          if (((*(char *)(unaff_r5 + 0x30) == '\0') || (*(int *)(unaff_r5 + 0x40) != unaff_r9)) ||
             (unaff_r9 == unaff_r6)) goto LAB_0c2987de;
          *(int *)(unaff_r5 + 0x44) = unaff_r6;
          iVar2 = unaff_r5 + 0x34;
LAB_0c2987b4:
          func_0x0c4349f0(unaff_r7 + 0x5c,iVar2,0x14);
          *(undefined1 *)(unaff_r7 + 0x40) = 5;
          *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
          func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
        }
        else {
          *(int *)(unaff_r5 + 0x5c) = unaff_r6;
          *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r5 + 0x58);
          func_0x0c4349f0(unaff_r7 + 0x5c,unaff_r5 + 0x4c,0x14);
          *(undefined1 *)(unaff_r7 + 0x40) = 5;
          *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
          func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
        }
        unaff_r8 = unaff_r8 + 1;
        func_0x0c06b0e8(6,0x2c6c8ba3);
      } while( true );
    }
  }
  *(int *)(iVar2 + 0x10) = unaff_r6;
  func_0x0c4349f0(unaff_r7 + 0x5c,in_r12 * param_3 + *(int *)(unaff_r5 + 100),0x14);
  *(undefined1 *)(unaff_r7 + 0x40) = 5;
  *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x54;
  func_0x0c3b466c(0x20001,unaff_r7 + 0x40,1);
  unaff_r8 = unaff_r8 + 1;
  func_0x0c06b0e8(6,0x2c6c8ba3);
  goto LAB_0c29883a;
LAB_0c2987de:
  param_1 = *(int *)(unaff_r5 + 0x60);
  if (param_1 != 0) goto code_r0x0c2987e2;
  goto LAB_0c29883a;
code_r0x0c2987e2:
  param_3 = 0;
  in_r12 = 0x14;
  goto code_r0x0c2987e8;
}


