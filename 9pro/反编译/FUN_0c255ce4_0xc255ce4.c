//  @ 0xc255ce4  (thumb)

void FUN_0c255ce4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uRam200cd204 = func_0x0c0645e0(0x2c697751);
  uRam200cd1dc = func_0x0c0645e0(0x2c6ad327);
  uRam200cce20 = func_0x0c0645e0(0x2c6af4bd);
  uRam200cce24 = func_0x0c0645e0(0x2c69cb70);
  uRam200cce28 = func_0x0c0645e0(0x2c6aabd9);
  uVar1 = func_0x0c0645e0(0x2c6aabe6);
  iVar2 = func_0x0c1baf34(uRam200cd188,0);
  iVar3 = iRam200ccd3c;
  iVar4 = iRam200ccd40;
  iVar5 = iRam200ccd68;
  iVar6 = iRam200ccd6c;
  if (iVar2 != 1) {
    iVar3 = iRam200ccd40;
    iVar4 = iRam200ccd3c;
    iVar5 = iRam200ccd6c;
    iVar6 = iRam200ccd68;
  }
  func_0x0c068300(0x200cd234,0x2c6bc2c8,iVar3,iVar4);
  if ((iRam200ccd40 < iRam200ccd6c) ||
     ((iRam200ccd40 == iRam200ccd6c && (iRam200ccd3c < iRam200ccd68)))) {
    uVar1 = 0x2c6bc2c8;
  }
  func_0x0c068300(0x200cd274,uVar1,iVar5,iVar6);
  switch(uRam200ccd31) {
  case 0:
    uVar1 = 0x2c6ac01a;
    break;
  case 1:
    uVar1 = 0x2c6ac028;
    break;
  case 2:
    uVar1 = 0x2c6a8ea7;
    break;
  case 3:
    uVar1 = 0x2c6ac04b;
    break;
  case 4:
    uVar1 = 0x2c6ac03a;
    break;
  default:
    goto LAB_0c255d90;
  }
  uVar1 = func_0x0c0645e0(uVar1);
  func_0x0c068300(0x200cd2b4,uVar1);
LAB_0c255d90:
  return;
}


