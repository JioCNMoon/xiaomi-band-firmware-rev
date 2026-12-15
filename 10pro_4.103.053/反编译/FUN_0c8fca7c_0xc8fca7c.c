// FUN_0c8fca7c @ 0xc8fca7c  (thumb)

undefined4 FUN_0c8fca7c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  func_0x0c5974f0();
  iVar1 = func_0x0c596de8(param_1);
  iVar2 = func_0x0c596fa0(param_1);
  if ((int)((uint)bRam20119ab4 << 0x1f) < 0) {
    if ((int)((uint)bRam20119b04 << 0x1f) < 0) {
      if ((int)((uint)bRam20119b54 << 0x1f) < 0) {
        if ((int)((uint)bRam20119a6c << 0x1d) < 0) {
          iVar3 = 0;
        }
        else if ((int)((uint)bRam20119abc << 0x1d) < 0) {
          iVar3 = 1;
        }
        else {
          if ((bRam20119b0c & 4) == 0) {
            FUN_0ca4ef40(4,0,0x2ccd8cac,0x2cbdae70,0x2ce05f50);
            puVar4 = (undefined4 *)0x20119a68;
            bRam20119ab4 = bRam20119ab4 & 0xfe;
            bRam20119b04 = bRam20119b04 & 0xfe;
            bRam20119b54 = bRam20119b54 & 0xfe;
            goto LAB_0c907aa8;
          }
          iVar3 = 2;
        }
        iVar3 = iVar3 * 0x50;
        puVar4 = (undefined4 *)(iVar3 + 0x20119a68);
        *(undefined1 *)(iVar3 + 0x20119a6c) = 0;
        *(byte *)(iVar3 + 0x20119ab4) = *(byte *)(iVar3 + 0x20119ab4) & 0xfe;
      }
      else {
        puVar4 = (undefined4 *)0x20119b08;
      }
    }
    else {
      puVar4 = (undefined4 *)0x20119ab8;
    }
  }
  else {
    puVar4 = (undefined4 *)0x20119a68;
  }
LAB_0c907aa8:
  if ((iVar1 - 1U < 0x150) && (iVar2 - 1U < 0x1e0)) {
    *(byte *)(puVar4 + 0x13) = *(byte *)(puVar4 + 0x13) | 1;
    return *puVar4;
  }
  FUN_0ca4ef40(3,0,0x2ccd8cdc,0x2cbdae70,0x2ce05f50,param_1);
  return 0;
}


