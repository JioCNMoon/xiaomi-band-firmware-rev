/* is_null @ 0xc31d350 */

undefined4 is_null(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r6;
  
  func_0x0c146998(uRam0c31d370);
  uVar1 = uRam0c31d370;
  if (*(int *)(unaff_r4 + 0x24) == 0) {
    iVar2 = 1;
  }
  else {
    if (*(int *)(unaff_r4 + 0x28) != 0) {
      func_0x0c147124(uRam0c31d370);
      return 0xfffffff0;
    }
    iVar2 = 2;
  }
  *(undefined4 *)(unaff_r4 + (iVar2 + 8) * 4) = unaff_r6;
  func_0x0c147124(uVar1);
  return 0;
}

