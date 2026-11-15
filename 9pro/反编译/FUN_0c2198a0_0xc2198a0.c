//  @ 0xc2198a0  (thumb)

void FUN_0c2198a0(int param_1)

{
  char *pcVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  uint uStack_30;
  
  pcVar1 = *(char **)(param_1 + 0xc);
  if (pcVar1 == (char *)0x0) {
    func_0x0c06b0e8(3,0x2c69a606,0x2c6ea7f5,0x2c69be41);
  }
  else {
    func_0x0c4349c0(auStack_3c,0,0x2c);
    if (*pcVar1 == '\x01') {
      func_0x0c06b0e8(6,0x2c69a62a,0x2c6ea7f5,0x2c69be41,*(undefined4 *)(pcVar1 + 4));
      if (*(short *)(iRam200cacac + 0x16) == 2) {
        uStack_38 = 0x20007;
        uStack_34 = 9;
      }
      else {
        uStack_38 = 0x100006;
      }
      uStack_30 = (uint)(byte)pcVar1[0xc];
      func_0x0c3ca7b4(auStack_3c);
    }
    else if (*pcVar1 == '\x02') {
      func_0x0c06b0e8(6,0x2c69a653,0x2c6ea7f5,0x2c69be41,*(undefined4 *)(pcVar1 + 4));
      func_0x0c3b466c(0x100002,*(undefined4 *)(pcVar1 + 0x10),1);
      if (iRam200cacac != 0) {
        (*pcRam200a1d54)(*(undefined4 *)(iRam200cacac + 0x14));
      }
      if (cRam200cacc8 != -1) {
        (*pcRam200a1d54)(*(undefined4 *)(iRam200cacbc + 0x14));
      }
    }
  }
  return;
}


