// refresh_bind_page_for_language @ 0xc0ec220  (thumb)

undefined4 refresh_bind_page_for_language(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [68];
  
  if ((param_1 == 0) || (param_2 == (byte *)0x0)) {
    uVar2 = 5;
  }
  else {
    iVar1 = func_0x0c41d7c0(0x2c639d87,auStack_58,0);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c641a85,0x2c640109,0x2c646043,0x2c639d87);
      uVar2 = 2;
    }
    else {
      iVar1 = func_0x0c434888(auStack_58);
      if ((int)(uint)*param_2 < iVar1) {
        uVar2 = 9;
      }
      else {
        func_0x0c0669b4(param_1,auStack_58);
        uVar2 = 0;
        *param_2 = (byte)iVar1;
      }
    }
  }
  return uVar2;
}


