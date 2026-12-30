// FUN_0c20c264 @ 0xc20c264  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20c264(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r11;
  
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    func_0x0c4c8980(*(int *)(*(int *)(unaff_r4 + 0x40) + 0x100) + unaff_r6,0xb1,
                    *(int *)(unaff_r7 + 0xc) - unaff_r6);
    iVar1 = *(int *)(*(int *)(unaff_r4 + 0x40) + 0x124);
    *(int *)(iVar1 + unaff_r11) = *(int *)(iVar1 + unaff_r11) + -1;
    return 0;
  }
  FUN_0c202220();
  return 0xffffffff;
}


