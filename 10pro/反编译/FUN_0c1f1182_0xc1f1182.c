// FUN_0c1f1182 @ 0xc1f1182  (thumb)

undefined8 FUN_0c1f1182(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r7;
  int unaff_r10;
  undefined8 uVar3;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  
  uStack00000010 = 0x4000;
  uStack00000000 = 0x32;
  uStack00000008 = param_4;
  uStack0000000c = param_3;
  uVar3 = FUN_0c1df45c();
  if ((int)uVar3 < 0) {
    if (0xfffffff4 < *(uint *)(unaff_r7 + 8)) {
      piVar1 = *(int **)(unaff_r7 + 4);
      iVar2 = *piVar1;
      *piVar1 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r10 + 0x10),(int)((ulonglong)uVar3 >> 0x20),piVar1,
                     *(undefined4 *)(unaff_r7 + 8));
      }
    }
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 6;
  }
  return *(undefined8 *)(unaff_r7 + 4);
}


