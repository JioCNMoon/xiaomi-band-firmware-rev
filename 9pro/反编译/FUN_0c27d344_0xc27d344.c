//  @ 0xc27d344  (thumb)

void FUN_0c27d344(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_1) {
  case 0x27:
    func_0x0c06b0e8(6,0x2c6be00d,0x2c6be01c,0x2c6c0537);
    cRam200cde94 = cRam200b5c91;
    func_0x0c06b0e8(6,0x2c6be033,0x2c624167,0x2c6c0537,cRam200b5c91);
    iVar1 = iRam200b5c94;
    if (cRam200cde94 == '\0') {
      func_0x0c06b0e8(6,0x2c6be09e,0x2c624167,0x2c6c0537,iRam200b5c94);
      if (iVar1 < 0x81) {
        uRam200cdf2e = 1;
        return;
      }
      func_0x0c3ccccc(0x80);
      uVar2 = 0x2c6be0c3;
    }
    else {
      func_0x0c3ccca0(0);
      iVar1 = iRam200b5c94;
      func_0x0c06b0e8(6,0x2c6be053,0x2c624167,0x2c6c0537,iRam200b5c94);
      if (iVar1 < 0x81) {
        uRam200cdf2e = 1;
        return;
      }
      func_0x0c3ccccc(0x80);
      uVar2 = 0x2c6be077;
    }
    func_0x0c06b0e8(6,uVar2,0x2c624167,0x2c6c0537,iRam200b5c94);
    uRam200cdf2e = 1;
    return;
  default:
    goto LAB_0c27d3c0;
  case 0x29:
    if (iRam200cdee8 != 2) {
      return;
    }
    uVar2 = 0x2c6be0ed;
    break;
  case 0x2b:
    uVar2 = 0x2c6be11f;
    break;
  case 0x2d:
    uVar2 = 0x2c6be151;
    break;
  case 0x30:
    uVar2 = 0x2c6be183;
  }
  func_0x0c06b0e8(6,uVar2,0x2c624167,0x2c6c05a1);
  func_0x0c283108(0);
LAB_0c27d3c0:
  return;
}


