// FUN_0c63be64 @ 0xc63be64  (thumb)

void FUN_0c63be64(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r11;
  
  FUN_0c130d20();
  *(undefined4 *)(unaff_r9 + 0x90) = unaff_r11;
  if ((*(char *)(unaff_r9 + 0x96) != '\0') &&
     (iVar1 = FUN_0c13d64c(*(undefined4 *)(unaff_r8 + 0x8c)), iVar1 < 0)) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb5f708,*puVar2,puVar2,param_1);
  }
  if ((unaff_r4 & 4) != 0 || *(int *)((unaff_r5 >> 0x11) + 0x14) != 0) {
    FUN_0c130d20(6,0x2cc0e740);
    FUN_0c21c868();
    FUN_0c0f9e48(*(undefined4 *)(unaff_r8 + 0x8c));
    FUN_0c21b874();
  }
  return;
}


