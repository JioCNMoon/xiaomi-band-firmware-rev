// FUN_0c742f38 @ 0xc742f38  (thumb)

void FUN_0c742f38(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  
  if (iRam2010ccd8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9688,0x2cc86d84,0x2cc52434);
    return;
  }
  uVar1 = *(undefined1 *)(iRam2010ccd8 + 0x11);
  *(undefined1 *)(iRam2010ccd8 + 0x11) = 0xff;
  switch(uVar1) {
  case 0:
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x20001;
    uStack_34 = 8;
    uStack_30 = 2;
    (*pcRam200eae94)(auStack_3c);
    return;
  case 1:
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x100001;
    break;
  case 2:
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x160024;
    break;
  case 3:
    uVar2 = 0x3a;
    goto FUN_0c72cc90;
  case 4:
    uVar2 = 0x3b;
FUN_0c72cc90:
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = CONCAT22(0x16,uVar2);
    (*pcRam200eae94)(auStack_3c);
    return;
  default:
    goto LAB_0c742f76;
  }
  uStack_30 = 0x16;
  (*pcRam200eae94)(auStack_3c);
LAB_0c742f76:
  return;
}


