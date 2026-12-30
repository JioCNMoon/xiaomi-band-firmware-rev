// FUN_0c21798c @ 0xc21798c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21798c(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  bool bVar3;
  
  if (*(int *)(unaff_r5 + 0xc) != 0) {
    *(int **)(unaff_r5 + 0x1c) = unaff_r4;
    if (*(short *)(*unaff_r4 + 2) == 0xf) {
      func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
      bVar3 = *(short *)(*(int *)(unaff_r5 + 0x10) + 0x16) == 2;
      uVar2 = _FUN_0c217a20;
      if (!bVar3) {
        uVar2 = 0x100005;
      }
      if (bVar3) {
        *(undefined4 *)(unaff_r7 + 8) = uVar2;
        uVar2 = 9;
      }
      if (!bVar3) {
        *(undefined4 *)(unaff_r7 + 8) = uVar2;
      }
      if (bVar3) {
        *(char *)(unaff_r7 + 0xc) = (char)uVar2;
      }
      FUN_0c3ca7b4(unaff_r7 + 4);
    }
    else {
      iVar1 = FUN_0c220ff0();
      if (iVar1 != 0) {
        uVar2 = *(undefined4 *)(unaff_r5 + 0xc);
        if (*(short *)(*(int *)(unaff_r5 + 0x10) + 0x16) == 2) {
          func_0x0c4349c0(unaff_r7 + 4,0,0x14);
          *(undefined1 *)(unaff_r7 + 4) = 1;
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(*unaff_r4 + 4);
        }
        else {
          *(undefined4 *)(unaff_r7 + 4) = 0;
          *(undefined4 *)(unaff_r7 + 8) = 0;
          *(int *)(unaff_r7 + 4) = *unaff_r4;
        }
        *(int *)(unaff_r7 + 8) = unaff_r4[1];
        FUN_0c1c0ad4(uVar2,0x32,unaff_r7 + 4);
        FUN_0c21792c(*(undefined4 *)(*unaff_r4 + 4));
        (*pcRam200a1d54)(*(undefined4 *)(*(int *)(unaff_r5 + 0x10) + 0x14));
      }
    }
  }
  return;
}


