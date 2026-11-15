// keepScreenOn @ 0xc3087b0  (thumb)

void keepScreenOn(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  int *unaff_r4;
  uint unaff_r5;
  int iVar5;
  int unaff_r6;
  undefined4 unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined8 uVar6;
  
  unaff_r4[-1] = in_r3;
  iVar3 = *(int *)(in_r3 + 0x80);
  *(undefined4 *)(in_r3 + 0x80) = unaff_r4;
  *unaff_r4 = iVar3;
  unaff_r4[1] = in_r3 + 0x80;
  *(int **)(iVar3 + 4) = unaff_r4;
  if (*(int *)(unaff_r6 + 0xda8) != 0) {
    FUN_0c3085bc();
  }
  *(byte *)((int)unaff_r4 + -0x1f) = *(byte *)((int)unaff_r4 + -0x1f) & 0xfb;
  *(undefined4 *)(unaff_r6 + 0x138) = 0;
  unaff_r4[4] = unaff_r5;
  *(byte *)(unaff_r4 + -8) = *(byte *)(unaff_r4 + -8) & 0xf7 | 0x30;
  if ((int)unaff_r5 < 0) {
    unaff_r5 = -unaff_r5;
  }
  iVar5 = (unaff_r5 & 0xff) * 0xc;
  iVar1 = unaff_r4[-6];
  iVar4 = iVar1 + iVar5;
  iVar3 = *(int *)(iVar4 + 0x16c);
  *(undefined4 *)(iVar4 + 0x16c) = unaff_r8;
  unaff_r4[-5] = iVar3;
  unaff_r4[-4] = iVar1 + iVar5 + 0x16c;
  *(undefined4 *)(iVar3 + 4) = unaff_r8;
  *(int *)(iVar4 + 0x174) = *(int *)(iVar4 + 0x174) + 1;
  unaff_r4[0x16] = unaff_r10;
  uVar6 = func_0x0c06b470(0);
  *(undefined8 *)(unaff_r4 + 0x10) = uVar6;
  *(undefined8 *)(unaff_r4 + 0xe) = uVar6;
  *(undefined8 *)(unaff_r4 + 0x12) = uVar6;
  if (unaff_r10 == 1) {
    unaff_r4[0x18] = 0;
    unaff_r4[0x19] = 0;
    unaff_r4[0x1a] = 0;
    unaff_r4[0x1b] = 0;
    uVar2 = *(uint *)(unaff_r6 + 0xc0);
    unaff_r4[0x1e] = 0;
    unaff_r4[0x1f] = unaff_r9;
    *(ulonglong *)(unaff_r4 + 0x1c) = (ulonglong)uVar2 * 0xfffffff;
  }
  else if (unaff_r10 == 3) {
    unaff_r4[0x18] = (int)(unaff_r4 + 0x18);
    unaff_r4[0x19] = (int)(unaff_r4 + 0x18);
    unaff_r4[0x1a] = (int)(unaff_r4 + 0x1a);
    unaff_r4[0x1b] = (int)(unaff_r4 + 0x1a);
  }
  return;
}


