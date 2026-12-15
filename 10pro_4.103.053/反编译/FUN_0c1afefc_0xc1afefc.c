// FUN_0c1afefc @ 0xc1afefc  (thumb)

int FUN_0c1afefc(void)

{
  int unaff_r4;
  int iVar1;
  int iVar2;
  int unaff_r10;
  
  iVar2 = 0x13;
  iVar1 = iVar2;
  if (unaff_r10 < 2) {
    do {
      FUN_0c1ac8b4();
      FUN_0c1a4500(*(undefined4 *)(unaff_r4 + 0x30),iVar1);
      iVar2 = FUN_0c1afc98();
      FUN_0c1a49dc(*(undefined4 *)(unaff_r4 + 0x30),iVar1);
      if (iVar2 == 0x15) {
        iVar2 = 0x15;
        break;
      }
      iVar1 = iVar2;
    } while (unaff_r10 < (int)(uint)*(byte *)(iVar2 * 2 + 0x2cd76124));
  }
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return iVar2;
}


