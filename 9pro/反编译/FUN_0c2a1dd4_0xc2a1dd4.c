// FUN_0c2a1dd4 @ 0xc2a1dd4  (thumb)

void FUN_0c2a1dd4(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  short unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  ushort unaff_r10;
  int unaff_r11;
  
  while( true ) {
    *(undefined2 *)(unaff_r8 + 0x16c) = param_4;
    if (unaff_r11 == 0) {
      iVar3 = *(int *)(unaff_r4 + 0x24) + unaff_r9;
      if (*(char *)(iVar3 + 0x18) != '\0') {
        uVar2 = *(undefined4 *)(iVar3 + 0x1c);
        *(int *)(unaff_r7 + 0xc) = param_3;
        uVar1 = FUN_0c2a1738(uVar2);
        *(undefined1 *)(unaff_r5 + 0xd6) = uVar1;
        uVar1 = FUN_0c2a17a0(*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + unaff_r9 + 0x1c));
        *(undefined1 *)(unaff_r5 + 0xd7) = uVar1;
        uVar1 = FUN_0c2a1738(*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + unaff_r9 + 0x20));
        *(undefined1 *)(unaff_r5 + 0xd8) = uVar1;
        uVar1 = FUN_0c2a17a0(*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + unaff_r9 + 0x20));
        param_2 = 0x30;
        param_3 = *(int *)(unaff_r7 + 0xc);
        *(undefined1 *)(unaff_r5 + 0xd9) = uVar1;
      }
    }
    unaff_r11 = unaff_r11 + -1;
    if (unaff_r11 == -1) break;
    unaff_r9 = param_2 * unaff_r11;
    iVar3 = *(int *)(unaff_r4 + 0x24) + unaff_r9;
    if ((*(int *)(iVar3 + 0x10) == 0) &&
       (*(short *)(iVar3 + 0xc) == 0 && *(short *)(iVar3 + 10) == 0)) {
      if (param_3 == 0) {
        unaff_r10 = unaff_r10 + 1 & 0xff;
      }
    }
    else {
      param_3 = 1;
    }
    *(short *)(unaff_r8 + 0x14e) = *(short *)(iVar3 + 10);
    *(undefined2 *)(unaff_r8 + 0x150) = *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + unaff_r9 + 0xc);
    *(undefined2 *)(unaff_r8 + 0x152) = *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + unaff_r9 + 0x10)
    ;
    param_4 = *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + unaff_r9 + 0x12);
    unaff_r8 = unaff_r8 + -0x18;
  }
  *(ushort *)(unaff_r5 + 0x17c) = unaff_r6 - unaff_r10;
  FUN_0c29bf34();
  iVar3 = FUN_0c29bfb8(*(undefined4 *)(unaff_r4 + 0x18));
  if ((iVar3 != 0) && (*(short *)(unaff_r4 + 0x20) != 0)) {
    uRam200c98e4 = *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + 10);
    uRam200c98e6 = *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + 0xc);
    uRam200c98e8 = *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + 0x10);
    uRam200c98ea = *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + 0x12);
    uRam200c98ec = *(undefined2 *)(*(int *)(unaff_r4 + 0x24) + 4);
    if (*(char *)(*(int *)(unaff_r4 + 0x24) + 0x18) != '\0') {
      uRam200c98ee = FUN_0c2a1738(*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 0x1c));
      uRam200c98ef = FUN_0c2a17a0(*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 0x1c));
      uRam200c98f0 = FUN_0c2a1738(*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 0x20));
      uRam200c98f1 = FUN_0c2a17a0(*(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 0x20));
    }
    FUN_0c06b0e8(6,0x2c6ce23d,0x2c6cd062,0x2c6cf392);
    FUN_0c29c338(0);
  }
  return;
}


