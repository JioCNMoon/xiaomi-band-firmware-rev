/* Saturday @ 0xc7f8028 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Saturday(void)

{
  code *pcVar1;
  int unaff_r4;
  undefined8 uVar2;
  
  func_0x0c8547b0(1,_DAT_0c7f8078,_DAT_0c7f8074);
  (**(code **)(**(int **)(unaff_r4 + 8) + 0x30))
            (*(int **)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 0xc),
             *(undefined4 *)(unaff_r4 + 0x18),*(undefined4 *)(unaff_r4 + 0x1c));
  if ((uint)(*(int *)(unaff_r4 + 0xc) << 0x10) >> 0x1c != 8) {
    return;
  }
  uVar2 = func_0x0c804a8c(*(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x1c),8,
                          *(undefined4 *)(unaff_r4 + 0x18),*(undefined4 *)(unaff_r4 + 0x1c));
  pcVar1 = *(code **)(**(int **)(unaff_r4 + 0x10) + 0x10);
  (*pcVar1)(*(int **)(unaff_r4 + 0x10),pcVar1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return;
}

