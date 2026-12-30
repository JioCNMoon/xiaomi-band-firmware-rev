// FUN_0c4fef4c @ 0xc4fef4c  (thumb)

void FUN_0c4fef4c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint *unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar3;
  undefined4 unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0c4c8ef0();
    unaff_r5 = unaff_r11;
  }
  else {
    func_0x0c4c93c0();
  }
  switch(*unaff_r4) {
  case 6:
    iVar1 = FUN_0c125c38(0x2cbbf2cc);
    uVar3 = 0x130;
    break;
  default:
    goto LAB_0c4fee6a;
  case 9:
    iVar1 = FUN_0c125c38(0x2cbbf2f0);
    uVar3 = 0x130;
    break;
  case 10:
    iVar1 = FUN_0c125c38(0x2cbbf310);
    uVar3 = 0x130;
    break;
  case 0xb:
    iVar1 = FUN_0c125c38(0x2cbbf330);
    uVar3 = 0x130;
    break;
  case 0xc:
    iVar1 = FUN_0c125c38(0x2cbbf350);
    uVar3 = 0x130;
    break;
  case 0xd:
    iVar1 = FUN_0c125c38(0x2cbbf370);
    uVar3 = 0x14a;
    break;
  case 0x10:
    iVar1 = FUN_0c125c38(0x2cbbf2b0);
    uVar3 = 0x130;
    break;
  case 0x1d:
    if (*(int *)unaff_r4[1] != 0xd0) {
      return;
    }
    iVar1 = FUN_0c125c38(0x2cbbf390);
    uVar3 = 0x130;
    break;
  case 0x22:
    iVar1 = FUN_0c125c38(0x2cbaed58);
    uVar3 = 0x130;
  }
  if (iVar1 != 0) {
    uVar2 = func_0x0c4c8f30();
    FUN_0c3ff898(uVar2,0x2010cef8,0x66,0);
    if ((*unaff_r4 < 0xe) && ((int)((0x3640U >> (*unaff_r4 & 0xff)) << 0x1f) < 0)) {
      func_0x0c4c8420(uVar2,0x130);
    }
    else {
      func_0x0c4c8420(uVar2,uVar3);
    }
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c9490(uVar2,iVar1);
    func_0x0c4c8ef0(uVar2,unaff_r5,0xd,0xc);
  }
LAB_0c4fee6a:
  return;
}


