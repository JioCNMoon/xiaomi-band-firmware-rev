// dateMonth @ 0xc3b5bf8  (thumb)

void dateMonth(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 == 0) && (param_3 != 0)) {
    for (iVar2 = 0; iVar2 < (int)(param_4 / 0x18); iVar2 = iVar2 + 1) {
      cVar1 = *(char *)(param_3 + iVar2 * 0x18);
      func_0x0c06b0e8(6,0x2c74b06b,0x2c6eeb72,0x2c74c38b,cVar1);
      if (cVar1 == '\x05') {
        uVar3 = 2;
LAB_0c3b5c48:
        if (bRam200cdd7c != uVar3) {
          func_0x0c06b0e8(6,0x2c74b093,0x2c6eeb72,0x2c74c38b,
                          *(undefined4 *)((uint)bRam200cdd7c * 4 + 0x2c6efe74),
                          *(undefined4 *)(uVar3 * 4 + 0x2c6efe74));
          bRam200cdd7c = (byte)uVar3;
          bg_img_opa(0xd,0x200cdd7c,0);
        }
      }
      else {
        if (cVar1 == '\x03') {
          uVar3 = 1;
          goto LAB_0c3b5c48;
        }
        if (cVar1 == '\x04') {
          uVar3 = 3;
          goto LAB_0c3b5c48;
        }
      }
    }
  }
  return;
}


