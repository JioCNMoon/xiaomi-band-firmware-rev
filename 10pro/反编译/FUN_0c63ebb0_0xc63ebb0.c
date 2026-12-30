// FUN_0c63ebb0 @ 0xc63ebb0  (thumb)

void FUN_0c63ebb0(void)

{
  uint uVar1;
  undefined1 *in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r7;
  undefined2 *unaff_r8;
  int iVar3;
  uint uVar4;
  
  *in_r3 = (char)unaff_r4;
  *unaff_r8 = (short)unaff_r4;
  FUN_0c130d20();
  *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
  FUN_0c142194(unaff_r7 + 8);
  uVar4 = *(uint *)(unaff_r7 + 8);
  iVar3 = *(int *)(unaff_r7 + 0xc);
  iVar2 = iVar3 + ((((iVar3 << 5 | uVar4 >> 0x1b) - iVar3) - (uint)(uVar4 * 0x20 < uVar4)) * 0x200 |
                  uVar4 * 0x1f >> 0x17) + (uint)CARRY4(uVar4 * 0x3e00,uVar4);
  uVar1 = *(int *)(unaff_r7 + 0x10) / 1000;
  *(float *)(unaff_r7 + 0x10) = (float)(longlong)unaff_r5;
  *(uint *)(unaff_r7 + 8) = uVar4 * 1000000 + uVar1;
  *(uint *)(unaff_r7 + 0xc) =
       iVar3 + (((iVar2 * 0x40 | uVar4 * 0x3e01 >> 0x1a) - iVar2) -
               (uint)(uVar4 * 0xf8040 < uVar4 * 0x3e01)) + (uint)CARRY4(uVar4 * 999999,uVar4) +
       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4 * 1000000,uVar1);
  FUN_0c130d20(1,0x2cc0f538);
  iVar2 = FUN_0c2296fc(0x2ccf2ffc,unaff_r7 + 8,unaff_r7 + 4,1);
  if (-1 < iVar2) {
    FUN_0c229650();
  }
  FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
  return;
}


