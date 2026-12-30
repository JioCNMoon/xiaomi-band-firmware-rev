// FUN_0c5db904 @ 0xc5db904  (thumb)

void FUN_0c5db904(void)

{
  int unaff_r4;
  int iVar1;
  
  FUN_0c130d20(6,0x2cbf6a80,0x2cbf5f50,0x2cd421e0);
  if (unaff_r4 == 0) {
    (*pcRam200eb69c)(0x52000a);
    func_0x0c4c8980(0x201233b0);
    iVar1 = *(int *)(iRam2012339c + 0x18);
    if (*(char *)(iVar1 + 0xc) != '\x01') {
      FUN_0c5d62f8(iRam2012339c,0x200dda58,4,1);
      *(undefined1 *)(iVar1 + 0xc) = 1;
      return;
    }
  }
  return;
}


