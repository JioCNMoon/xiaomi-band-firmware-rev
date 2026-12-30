// FUN_0c42f52c @ 0xc42f52c  (thumb)

void FUN_0c42f52c(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint in_r12;
  
  while( true ) {
    if (*(char *)(param_4 + 2) != *(char *)(unaff_r5 + 0x40)) goto LAB_0c42f512;
    func_0x0c4c8e28(*(undefined4 *)(unaff_r5 + 0x34),*(char *)(param_4 + 3) + unaff_r6 + 6,0x8000);
    unaff_r4 = unaff_r4 + 1;
    in_r12 = (uint)*(ushort *)(unaff_r5 + 0x48);
    param_2 = (uint)*(ushort *)(unaff_r5 + 0x3e);
    if (in_r12 <= (unaff_r4 & 0xffff)) break;
    while (param_4 = *(int *)(unaff_r5 + 0x44) + unaff_r4 * 6,
          *(ushort *)(*(int *)(unaff_r5 + 0x44) + unaff_r4 * 6) != param_2) {
LAB_0c42f512:
      unaff_r4 = unaff_r4 + 1;
      if (in_r12 <= (unaff_r4 & 0xffff)) goto LAB_0c42f558;
    }
  }
LAB_0c42f558:
  if ((*(ushort *)(unaff_r5 + 0x38) == param_2) &&
     (*(char *)(unaff_r5 + 0x40) == *(char *)(unaff_r5 + 0x3a))) {
    func_0x0c4c8e28(*(undefined4 *)(unaff_r5 + 0x34),unaff_r6 + *(char *)(unaff_r5 + 0x3b) + 6,
                    0x4000);
    return;
  }
  return;
}


