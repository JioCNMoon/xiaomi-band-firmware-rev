// FUN_0c330338 @ 0xc330338  (thumb)

void FUN_0c330338(void)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r5;
  int iVar7;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  uint in_r12;
  uint in_lr;
  
  for (; uVar3 = *(ushort *)(unaff_r8 + 1), (int)(uint)uVar3 <= (int)in_r12; in_r12 = in_r12 - 1) {
    while( true ) {
      uVar1 = uRam2cb62504;
      uVar4 = unaff_r9 >> (in_lr & 0xff) | unaff_r5 << (0x20 - in_lr & 0xff);
      if (-1 < (int)(in_lr - 0x20)) {
        uVar4 = uVar4 | unaff_r5 >> (in_lr - 0x20 & 0xff);
      }
      *unaff_r11 = uRam2cb62500;
      unaff_r11[1] = uVar1;
      uVar1 = uRam2cb62510;
      uVar6 = (in_r12 << 0x10) >> 0x13;
      iVar7 = *unaff_r8;
      *unaff_r10 = uRam2cb6250c;
      unaff_r10[1] = uVar1;
      in_lr = in_lr + 1;
      uVar5 = in_r12 & 7;
      if (uVar6 == 0) {
        uVar5 = in_r12;
      }
      iVar2 = (unaff_r7 + 0x1f) - uVar5;
      if ((uVar4 & 1) != 0) break;
      in_r12 = in_r12 - 1;
      *(byte *)(iVar7 + uVar6) = *(byte *)(iVar7 + uVar6) & *(byte *)(iVar2 + -8);
      uVar3 = *(ushort *)(unaff_r8 + 1);
      if ((int)in_r12 < (int)(uint)uVar3) goto LAB_0c330340;
    }
    *(byte *)(iVar7 + uVar6) = *(byte *)(iVar2 + -0x10) | *(byte *)(iVar7 + uVar6);
  }
LAB_0c330340:
  *(ushort *)(unaff_r8 + 1) = (short)*(undefined4 *)(unaff_r7 + 4) + uVar3;
  return;
}


