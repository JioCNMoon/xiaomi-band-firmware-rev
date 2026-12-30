// FUN_0c4fecd0 @ 0xc4fecd0  (thumb)

void FUN_0c4fecd0(void)

{
  undefined4 uVar1;
  int iVar2;
  uint *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  uint uVar3;
  int unaff_r10;
  undefined *puVar4;
  undefined4 uVar5;
  
  uVar3 = *unaff_r4;
  uVar5 = *(undefined4 *)(unaff_r4[1] + 0x1c);
  uVar1 = FUN_0c4f7738(uVar5,uVar3);
  unaff_r7[1] = uVar1;
  uVar1 = FUN_0c4fec08(*unaff_r4);
  *unaff_r7 = uVar1;
  func_0x0c4c8980(unaff_r7 + 2,0,0x40);
  uVar1 = unaff_r7[1];
  FUN_0c4f9714(uVar5,uVar1,unaff_r7 + 2,0x40);
  if ((((uVar3 == 0x10) || (uVar3 == 0x1d)) || (iVar2 = FUN_0c4f7d2c(uVar1), iVar2 == 0)) ||
     (*(char *)(unaff_r7 + 2) == '\0')) {
    if (unaff_r10 != 0x1e) {
      func_0x0c4c93c0();
    }
  }
  else {
    unaff_r5 = FUN_0c408514();
    FUN_0c408560(unaff_r5,0,*unaff_r7,unaff_r7 + 2);
    uVar1 = FUN_0c408ae0(unaff_r5);
    func_0x0c4c8930(0x201171c8);
    uRam2011720c = 1;
    puRam201171d8 = &UNK_0c5beaf5;
    func_0x0c4c7b98(uVar1,0x201171c8,0);
    FUN_0c4ffe28(unaff_r5,3);
    *(uint **)(unaff_r5 + 0x18) = unaff_r4;
    if (uVar3 == 0xd) {
      puVar4 = &UNK_0c5bea09;
    }
    else if (uVar3 == 0x1e) {
      puVar4 = &UNK_0c5bea09;
    }
    else {
      puVar4 = &UNK_0c5bea1d;
    }
    iVar2 = FUN_0c408c60(unaff_r5);
    if (iVar2 == 0) {
      func_0x0c4c83f0(unaff_r5,puVar4,7,*(undefined4 *)unaff_r7[1]);
    }
    else {
      func_0x0c4c8960(iVar2,0x4000);
      func_0x0c4c91b0(iVar2,2);
      func_0x0c4c83f0(iVar2,puVar4,7,*(undefined4 *)unaff_r7[1]);
    }
    func_0x0c4c93c0();
    func_0x0c4c9188(unaff_r5,2,0);
  }
  switch(*unaff_r4) {
  case 6:
    iVar2 = FUN_0c125c38(0x2cbbf2cc);
    uVar1 = 0x130;
    break;
  default:
    goto LAB_0c4fee6a;
  case 9:
    iVar2 = FUN_0c125c38(0x2cbbf2f0);
    uVar1 = 0x130;
    break;
  case 10:
    iVar2 = FUN_0c125c38(0x2cbbf310);
    uVar1 = 0x130;
    break;
  case 0xb:
    iVar2 = FUN_0c125c38(0x2cbbf330);
    uVar1 = 0x130;
    break;
  case 0xc:
    iVar2 = FUN_0c125c38(0x2cbbf350);
    uVar1 = 0x130;
    break;
  case 0xd:
    iVar2 = FUN_0c125c38(0x2cbbf370);
    uVar1 = 0x14a;
    break;
  case 0x10:
    iVar2 = FUN_0c125c38(0x2cbbf2b0);
    uVar1 = 0x130;
    break;
  case 0x1d:
    if (*(int *)unaff_r4[1] != 0xd0) {
      return;
    }
    iVar2 = FUN_0c125c38(0x2cbbf390);
    uVar1 = 0x130;
    break;
  case 0x22:
    iVar2 = FUN_0c125c38(0x2cbaed58);
    uVar1 = 0x130;
  }
  if (iVar2 != 0) {
    uVar5 = func_0x0c4c8f30();
    FUN_0c3ff898(uVar5,0x2010cef8,0x66,0);
    if ((*unaff_r4 < 0xe) && ((int)((0x3640U >> (*unaff_r4 & 0xff)) << 0x1f) < 0)) {
      func_0x0c4c8420(uVar5,0x130);
    }
    else {
      func_0x0c4c8420(uVar5,uVar1);
    }
    func_0x0c4c8bf8(uVar5,0);
    func_0x0c4c9490(uVar5,iVar2);
    func_0x0c4c8ef0(uVar5,unaff_r5,0xd,0xc);
  }
LAB_0c4fee6a:
  return;
}


