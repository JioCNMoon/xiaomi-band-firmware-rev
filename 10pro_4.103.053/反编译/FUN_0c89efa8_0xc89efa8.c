// FUN_0c89efa8 @ 0xc89efa8  (thumb)

void FUN_0c89efa8(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 != 0) {
    iVar2 = *(int *)(unaff_r7 + 4);
    iVar1 = *(int *)(iVar2 + 0x8a8);
    if (iVar1 != 0) {
      func_0x0c5964a8(iVar1,0xc89e93d);
      *(undefined4 *)(iVar2 + 0x8a8) = 0;
    }
  }
  return;
}


