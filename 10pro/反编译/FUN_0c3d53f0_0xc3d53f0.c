// FUN_0c3d53f0 @ 0xc3d53f0  (thumb)

void FUN_0c3d53f0(void)

{
  undefined1 uVar1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  int iVar4;
  int *unaff_r7;
  int iVar5;
  
  uVar2 = FUN_0c36d918();
  iVar4 = 0;
  uVar1 = FUN_0c6c9c44((uint)((int)((ulonglong)uVar2 * 0x88888889 >> 0x20) << 0xb) >> 0x10);
  *(undefined1 *)(unaff_r4 + 0x4d) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x86) = 0;
  *(undefined2 *)(unaff_r4 + 0x8a) = 0;
  *(undefined4 *)(unaff_r4 + 0x6a) = 0;
  *(undefined4 *)(unaff_r4 + 0x6e) = 0;
  *(undefined4 *)(unaff_r4 + 0x72) = 0;
  *(undefined2 *)(unaff_r4 + 0x76) = 0;
  *(undefined4 *)(unaff_r4 + 0x78) = 0;
  *(undefined4 *)(unaff_r4 + 0x7c) = 0;
  *(undefined4 *)(unaff_r4 + 0x80) = 0;
  *(undefined2 *)(unaff_r4 + 0x84) = 0;
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  FUN_0c141fe0(0);
  iVar3 = *unaff_r7 + -0x7e900;
  iVar5 = unaff_r4 + 0xa2;
  while( true ) {
    while (FUN_0c6c9c68(unaff_r4 + 0x8c,iVar5,*(undefined4 *)(unaff_r4 + 0x130),iVar3),
          *(char *)(unaff_r4 + 0x91) == '\0') {
      if (iVar4 == 6) goto LAB_0c3d5284;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 2;
      iVar3 = iVar3 + 0x15180;
    }
    *(undefined2 *)(iVar5 + -0x38) = *(undefined2 *)(unaff_r4 + 0x8c);
    *(undefined2 *)(iVar5 + -0x2a) = *(undefined2 *)(unaff_r4 + 0x8e);
    if (iVar4 == 6) break;
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x15180;
    iVar5 = iVar5 + 2;
  }
  *(undefined1 *)(unaff_r4 + 0x68) = *(undefined1 *)(unaff_r4 + 0x90);
  FUN_0c130d20(6,0x2cb7e70c,0x2cb7e4f0,*(undefined2 *)(unaff_r4 + 0x6a));
LAB_0c3d5284:
  *(undefined2 *)(unaff_r4 + 0x86) = *(undefined2 *)(unaff_r4 + 0x92);
  if (*(char *)(unaff_r4 + 0x98) != '\0') {
    *(undefined2 *)(unaff_r4 + 0x88) = *(undefined2 *)(unaff_r4 + 0x94);
    *(undefined2 *)(unaff_r4 + 0x8a) = *(undefined2 *)(unaff_r4 + 0x96);
  }
  FUN_0c130d20(6,0x2cb7e750,0x2cb7e4f0);
  FUN_0c3d4ad8();
  return;
}


