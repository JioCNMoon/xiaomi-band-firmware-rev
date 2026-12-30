// FUN_0c22f04e @ 0xc22f04e  (thumb)

undefined4 FUN_0c22f04e(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  
  uVar3 = *(uint *)(unaff_r4 + 0x70);
  if (uVar3 != 0) {
    iVar2 = *(int *)(unaff_r4 + 0x6c);
    do {
      if (0x3fffffff < uVar3) {
        uVar3 = 0x40000000;
      }
      iVar2 = FUN_0c112640(*(undefined4 *)(unaff_r4 + 0x14),iVar2,uVar3);
      if (iVar2 < 0) {
        puVar1 = (undefined4 *)FUN_0c1245bc();
        FUN_0c1306fc(*puVar1);
        FUN_0c22e958();
        return 0xffffffff;
      }
      uVar3 = *(int *)(unaff_r4 + 0x70) - iVar2;
      iVar2 = *(int *)(unaff_r4 + 0x6c) + iVar2;
      *(int *)(unaff_r4 + 0x6c) = iVar2;
      *(uint *)(unaff_r4 + 0x70) = uVar3;
    } while (uVar3 != 0);
  }
  return 0;
}


