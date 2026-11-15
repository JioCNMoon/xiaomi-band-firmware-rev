//  @ 0xc41e888  (thumb)

int FUN_0c41e888(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte abStack_28 [4];
  uint uStack_24;
  undefined1 auStack_1c [16];
  
  uVar1 = func_0x0c434888();
  func_0x0c0781a8(abStack_28,param_1,uVar1);
  if (-1 < (int)((uint)abStack_28[0] << 0x1f)) {
    uStack_24 = (uint)(abStack_28[0] >> 1);
  }
  if ((uStack_24 == 4) && (iVar2 = func_0x0c4593c0(abStack_28,0x2c6599dd), iVar2 == 0)) {
    iVar2 = -1;
  }
  else {
    uVar1 = func_0x0c434888(param_1);
    func_0x0c0781a8(auStack_1c,param_1,uVar1);
    iVar2 = func_0x0c076f7e(auStack_1c,0x25,0);
    if (iVar2 == -1) {
      iVar2 = func_0x0c065b16(param_1);
    }
    else {
      iVar2 = func_0x0c065b16(param_1);
      iVar2 = (iVar2 * 0x7fff + 0x32) / 100;
    }
    func_0x0c0761d8(auStack_1c);
  }
  func_0x0c0761d8(abStack_28);
  return iVar2;
}


