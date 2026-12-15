// FUN_0ca54400 @ 0xca54400  (thumb)

int FUN_0ca54400(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  undefined1 in_CY;
  
  if ((*(int **)(iRam200b8060 + 0x74) != (int *)0x0) &&
     (iVar2 = **(int **)(iRam200b8060 + 0x74), iVar2 != 0)) {
    return iVar2;
  }
  uVar1 = FUN_0ca3dfe4(0x2ccfd808,0x36,0);
  *(undefined2 *)(unaff_r4 + 2) = uVar1;
  if (!(bool)in_CY) {
    iVar2 = FUN_0ca54400();
    return iVar2;
  }
  iVar2 = FUN_0ca54400();
  return iVar2 + 8;
}


