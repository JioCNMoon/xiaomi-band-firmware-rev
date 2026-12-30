// FUN_0c223844 @ 0xc223844  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c223844(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack_45;
  char acStack_44 [4];
  undefined4 uStack_40;
  undefined1 *puStack_38;
  
  piVar1 = _backInOut;
  if (*_backInOut == 0) {
    return;
  }
  if (sRam200a3956 == 100) {
    return;
  }
  iVar2 = backOut();
  if (iVar2 == 0) {
    return;
  }
  if (sRam200a3956 < 0x5a) {
    iVar2 = (int)(short)(sRam200a3956 + 10);
  }
  else {
    iVar2 = 100;
  }
  if ((cRam200cb06c == '\x02') && (FUN_0c2ea340(acStack_44,3), acStack_44[0] == '\x02')) {
    if (iVar2 == 0x46) {
      if (sRam200a3956 != 0x3c) goto LAB_0c2238d4;
      FUN_0c2ea340(acStack_44,0xd);
      if (acStack_44[0] == '\x01') {
        uStack_45 = 0;
        func_0x0c4349c0(acStack_44,0,0x2c);
        uStack_40 = 0x160027;
        puStack_38 = &uStack_45;
        FUN_0c3ca7b4(acStack_44);
        return;
      }
      uVar3 = 0;
    }
    else {
      if ((iVar2 != 0x3c) || (sRam200a3956 != 0x46)) goto LAB_0c2238d4;
      uVar3 = 1;
    }
    bg_img_opa(0x160016,uVar3,1);
  }
LAB_0c2238d4:
  sRam200a3956 = (short)iVar2;
  if (cRam200cb06c == '\x02') {
    shadow_ofs_y(*(undefined4 *)*piVar1,iVar2);
  }
  FUN_0c06b0e8(6,0x2c69cedf,0x2c69ecb0,0x2c69e557,(int)sRam200a3956);
  FUN_0c228050(7,(undefined1)sRam200a3956);
  return;
}


