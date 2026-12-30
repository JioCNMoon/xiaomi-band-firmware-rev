// FUN_0c2cee04 @ 0xc2cee04  (thumb)

void FUN_0c2cee04(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int in_r3;
  int iVar3;
  undefined2 *unaff_r4;
  undefined2 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  uVar2 = 0;
  do {
    *(undefined1 *)(*(int *)(unaff_r4 + 0x16) + unaff_r6 + 1) =
         *(undefined1 *)(in_r3 + unaff_r6 + 1);
    *(undefined1 *)(*(int *)(unaff_r4 + 0x16) + unaff_r6) =
         *(undefined1 *)(*(int *)(unaff_r5 + 0x16) + unaff_r6);
    *(undefined1 *)(*(int *)(unaff_r4 + 0x16) + unaff_r6 + 8) =
         *(undefined1 *)(*(int *)(unaff_r5 + 0x16) + unaff_r6 + 8);
    *(undefined1 *)(*(int *)(unaff_r4 + 0x16) + unaff_r6 + 9) =
         *(undefined1 *)(*(int *)(unaff_r5 + 0x16) + unaff_r6 + 9);
    if ((int)(uint)(ushort)unaff_r5[0x14] <= unaff_r8) {
      *unaff_r4 = *unaff_r5;
      *(undefined1 *)(unaff_r4 + 1) = *(undefined1 *)(unaff_r5 + 1);
      *(undefined1 *)((int)unaff_r4 + 3) = *(undefined1 *)((int)unaff_r5 + 3);
      *(undefined1 *)(unaff_r4 + 2) = *(undefined1 *)(unaff_r5 + 2);
      *(undefined1 *)((int)unaff_r4 + 5) = *(undefined1 *)((int)unaff_r5 + 5);
      *(undefined1 *)(unaff_r4 + 3) = *(undefined1 *)(unaff_r5 + 3);
      *(undefined1 *)((int)unaff_r4 + 7) = *(undefined1 *)((int)unaff_r5 + 7);
      *(undefined1 *)(unaff_r4 + 4) = *(undefined1 *)(unaff_r5 + 4);
      unaff_r4[5] = unaff_r5[5];
      *(undefined1 *)(unaff_r4 + 6) = *(undefined1 *)(unaff_r5 + 6);
      *(undefined1 *)(unaff_r4 + 0xc) = *(undefined1 *)(unaff_r5 + 0xc);
      *(undefined1 *)((int)unaff_r4 + 0x19) = *(undefined1 *)((int)unaff_r5 + 0x19);
      *(undefined1 *)(unaff_r4 + 0xd) = *(undefined1 *)(unaff_r5 + 0xd);
      uVar2 = *(undefined4 *)(unaff_r5 + 0x12);
      *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r5 + 0x10);
      *(undefined4 *)(unaff_r4 + 0x12) = uVar2;
      unaff_r4[0x14] = unaff_r5[0x14];
      *(undefined1 *)((int)unaff_r4 + 0x17) = *(undefined1 *)((int)unaff_r5 + 0x17);
      *(undefined1 *)((int)unaff_r4 + 0xd) = *(undefined1 *)((int)unaff_r5 + 0xd);
      *(undefined1 *)(unaff_r4 + 7) = *(undefined1 *)(unaff_r5 + 7);
      *(undefined1 *)(unaff_r4 + 0xb) = *(undefined1 *)(unaff_r5 + 0xb);
      *(undefined1 *)(unaff_r4 + 10) = *(undefined1 *)(unaff_r5 + 10);
      *(undefined1 *)((int)unaff_r4 + 0x15) = *(undefined1 *)((int)unaff_r5 + 0x15);
      return;
    }
    unaff_r6 = unaff_r9 * unaff_r8;
    iVar1 = *(int *)(*(int *)(unaff_r5 + 0x16) + unaff_r6 + 4);
    if (iVar1 == 0) {
      *(undefined4 *)(*(int *)(unaff_r4 + 0x16) + unaff_r6 + 4) = 0;
    }
    else {
      iVar1 = func_0x0c434888(iVar1,uVar2);
      iVar3 = *(int *)(unaff_r4 + 0x16);
      uVar2 = FUN_0c1d78e8(iVar1 + 1);
      *(undefined4 *)(iVar3 + unaff_r6 + 4) = uVar2;
      iVar1 = *(int *)(*(int *)(unaff_r4 + 0x16) + unaff_r6 + 4);
      if (iVar1 == 0) {
        FUN_0c06b0e8(3,0x2c698b02,0x2c68b3f7,0x2c6e1764);
        return;
      }
      uVar2 = *(undefined4 *)(*(int *)(unaff_r5 + 0x16) + unaff_r6 + 4);
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      iVar3 = func_0x0c434888(uVar2);
      watch_breath(iVar1,*(undefined4 *)(unaff_r7 + 4),iVar3 + 1);
      uVar2 = extraout_r1;
    }
    in_r3 = *(int *)(unaff_r5 + 0x16);
    unaff_r8 = unaff_r8 + 1;
  } while( true );
}


