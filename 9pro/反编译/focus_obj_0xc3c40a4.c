// focus_obj @ 0xc3c40a4  (thumb)

void focus_obj(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  short *unaff_r7;
  undefined4 uVar2;
  
  iVar1 = func_0x0c1d7a44(param_1,*(undefined4 *)(unaff_r5 + 0xc));
  if (iVar1 != 0) {
    func_0x0c1ba580();
    unaff_r7[2] = *unaff_r7 + -1 + (ushort)((uint)(*(int *)(unaff_r4 + 0x24) << 0xb) >> 0x15);
    uVar2 = *(undefined4 *)(unaff_r5 + 0xc);
    unaff_r7[3] = unaff_r7[1] + -1 + (*(ushort *)(unaff_r4 + 0x26) >> 5);
    *(undefined4 *)(unaff_r5 + 0xc) = unaff_r6;
    func_0x0c1c6378();
    *(undefined4 *)(unaff_r5 + 0xc) = uVar2;
  }
  return;
}


