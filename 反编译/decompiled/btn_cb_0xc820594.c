/* btn_cb @ 0xc820594 */

void btn_cb(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  char in_NG;
  char in_OV;
  undefined8 uVar2;
  
  if (in_NG == in_OV) {
    iVar1 = func_0x0c6896b8();
    *unaff_r4 = iVar1;
    unaff_r4[1] = iVar1;
    unaff_r4[2] = unaff_r5 + iVar1;
    func_0x0c4c8e04();
    unaff_r4[1] = unaff_r5 + iVar1;
    return;
  }
  uVar2 = func_0x0c12bd0c();
  *(int *)((int)uVar2 + 0x4c) = (int)((ulonglong)uVar2 >> 0x20);
  return;
}

