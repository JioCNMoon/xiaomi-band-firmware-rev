// media_data_set_volume @ 0xc116368  (thumb)

undefined4 media_data_set_volume(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_bc [176];
  
  if ((uRam200bbe4c & 6) == 0) {
    uRam200bbe74 = *(ushort *)(param_1 + 8);
    if (sRam200bbe7c == -1) {
      uVar2 = 0;
      if ((uRam200bbe74 & 1) != 0) {
        uVar2 = 0x2006;
      }
      if ((int)((uint)uRam200bbe74 << 0x1d) < 0) {
        uVar2 = uVar2 | 0x20;
      }
      iVar1 = FUN_0c11632c(uVar2,0,&UNK_0c197c41);
      sRam200bbe7c = (short)iVar1;
      if (iVar1 == 0xffff) goto LAB_0c1163ae;
      if (sRam200bbe2e != -1) {
        update_icon();
      }
    }
    auStack_bc[0] = 0;
    uRam200bbe4c = uRam200bbe4c | 4;
  }
  else {
LAB_0c1163ae:
    auStack_bc[0] = 3;
  }
  launcher_data_reload_app_name(0,auStack_bc);
  return 1;
}


