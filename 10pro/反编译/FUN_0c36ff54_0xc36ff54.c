// FUN_0c36ff54 @ 0xc36ff54  (thumb)

undefined4 FUN_0c36ff54(void)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 uVar3;
  int unaff_r9;
  bool bVar4;
  
  while ((uVar1 = FUN_0c11129c(*(undefined4 *)(unaff_r7 + 0xc)),
         (int)(uint)(unaff_r8 == 0) <= unaff_r5 && (0 < (int)uVar1))) {
    bVar4 = unaff_r4 < uVar1;
    unaff_r4 = unaff_r4 - uVar1;
    unaff_r5 = (unaff_r6 - ((int)uVar1 >> 0x1f)) - (uint)bVar4;
    uVar2 = FUN_0c112640(*(undefined4 *)(unaff_r7 + 8));
    unaff_r6 = unaff_r5;
    unaff_r8 = unaff_r4;
    if ((int)uVar1 >> 0x1f != (int)uVar2 >> 0x1f || uVar1 != uVar2) {
      FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb71ae0,0x2cb71484,*(undefined4 *)(unaff_r7 + 8));
      uVar3 = 0xffffffff;
LAB_0c36ffb2:
      if (unaff_r9 != 0) {
        FUN_0c688860();
      }
      return uVar3;
    }
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 4);
  goto LAB_0c36ffb2;
}


