// FUN_0c715914 @ 0xc715914  (thumb)

undefined4 FUN_0c715914(uint param_1,undefined1 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  bool bVar2;
  
  do {
    iVar1 = *(int *)(unaff_r4 + 0xc);
    if (*(ushort *)(iVar1 + 6) == param_1) {
      if (*(char *)(iVar1 + 0x4f) == '\0') {
        return 0xffffffff;
      }
      *param_2 = *(undefined1 *)(iVar1 + 0x58);
      *param_4 = *(undefined4 *)(iVar1 + 0xdc);
      func_0x0c4c85b0(iVar1 + 0x59);
      func_0x0c4c8db0();
      return 0;
    }
    bVar2 = unaff_r5 != unaff_r7;
    unaff_r4 = unaff_r5;
    unaff_r5 = *(int *)(unaff_r5 + 4);
  } while (bVar2);
  return 0xffffffff;
}


