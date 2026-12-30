// fs_dir_open @ 0xc0b2200  (thumb)

int fs_dir_open(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 in_cr15;
  
  coprocessor_store(0xf,in_cr15,param_1 + 0x3fc);
  coprocessor_store(0xf,in_cr15,param_1 + -0x3fc);
  if ((unaff_r8 == 7) && (iVar1 = lv_freetype_outline_lookup(unaff_r7 + 0x18,0x20), iVar1 != 0)) {
    func_0x0c070790();
    return iVar1;
  }
  if (((*(uint *)(unaff_r7 + 0xc) < 3) || (*unaff_r5 != '0')) || (0x83 < (byte)unaff_r5[1])) {
    lv_disp_is_invalidation_enabled();
    func_0x0c070790();
    iVar1 = -0x1380;
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
    iVar1 = 0;
    *unaff_r6 = unaff_r5;
    unaff_r6[1] = uVar2;
  }
  return iVar1;
}


