//  @ 0xc2424a0  (thumb)

void FUN_0c2424a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  bVar1 = *(byte *)(param_1 + 8);
  *(undefined1 *)(unaff_r7 + 4) = 2;
  iVar2 = iRam200cbf08;
  switch(bVar1 & 0x7f) {
  case 8:
    func_0x0c3ddc68(unaff_r7 + 4);
    return;
  case 9:
    if (iRam200cbf08 != 0) {
      uVar3 = func_0x0c0645e0(0x2c6ac269);
      func_0x0c1e3e08(iVar2,uVar3);
code_r0x0c2424e8:
      func_0x0c1bbaba(iRam200cbf08,1);
      return;
    }
    break;
  case 10:
    if (iRam200cbf08 != 0) {
      func_0x0c1bba44(iRam200cbf08,1);
      return;
    }
    break;
  case 0xb:
    if (iRam200cbf08 != 0) goto code_r0x0c2424e8;
    break;
  default:
    goto LAB_0c2424d0;
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ab777);
LAB_0c2424d0:
  return;
}


