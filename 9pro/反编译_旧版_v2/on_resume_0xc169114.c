// on_resume @ 0xc169114  (thumb)

undefined8 on_resume(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *unaff_r7;
  
  iVar1 = FUN_0c14ddac();
  if (iVar1 == 0) {
    for (uVar2 = 0; uVar2 < *unaff_r7; uVar2 = uVar2 + 1) {
      iVar1 = FUN_0c14d7a0();
      if (iVar1 < 0) {
        FUN_0c14bca0();
        goto LAB_0c169120;
      }
      if (iVar1 != 0) {
        on_language_changed();
        uVar3 = 0;
        if (((int)(unaff_r7[2] << 0x1f) < 0) ||
           ((unaff_r7[0x14] != 0 && ((int)(unaff_r7[2] << 0x1e) < 0)))) goto LAB_0c16918a;
      }
    }
    uVar3 = FUN_0c14d2dc();
    if (-1 < (int)uVar3) {
      uVar3 = uVar3 ^ 1;
LAB_0c16918a:
      FUN_0c14bca0();
      uVar2 = (uint)(uVar3 != 0);
      uVar4 = 1;
      goto LAB_0c169124;
    }
  }
LAB_0c169120:
  uVar2 = 0;
  uVar4 = 6;
LAB_0c169124:
  return CONCAT44(uVar4,uVar2);
}


