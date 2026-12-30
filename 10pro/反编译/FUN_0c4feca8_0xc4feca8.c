// FUN_0c4feca8 @ 0xc4feca8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4feca8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  uint uVar4;
  int unaff_r10;
  undefined *puVar5;
  undefined4 uVar6;
  
  func_0x0c4c80e8(param_1,_FUN_0c4fef8c);
  func_0x0c4c8ef0();
  iVar1 = FUN_0c4f7a20();
  if ((iVar1 == 0) || (unaff_r10 != 6)) {
    uVar4 = *unaff_r4;
    uVar6 = *(undefined4 *)(unaff_r4[1] + 0x1c);
    uVar2 = FUN_0c4f7738(uVar6,uVar4);
    unaff_r7[1] = uVar2;
    uVar2 = FUN_0c4fec08(*unaff_r4);
    *unaff_r7 = uVar2;
    func_0x0c4c8980(unaff_r7 + 2,0,0x40);
    uVar2 = unaff_r7[1];
    FUN_0c4f9714(uVar6,uVar2,unaff_r7 + 2,0x40);
    if ((uVar4 == 0x10) ||
       (((uVar4 == 0x1d || (iVar1 = FUN_0c4f7d2c(uVar2), iVar1 == 0)) ||
        (*(char *)(unaff_r7 + 2) == '\0')))) {
      iVar1 = unaff_r5;
      if (unaff_r10 != 0x1e) goto LAB_0c4fedd8;
    }
    else {
      iVar1 = FUN_0c408514();
      FUN_0c408560(iVar1,0,*unaff_r7,unaff_r7 + 2);
      uVar2 = FUN_0c408ae0(iVar1);
      func_0x0c4c8930(0x201171c8);
      uRam2011720c = 1;
      puRam201171d8 = &UNK_0c5beaf5;
      func_0x0c4c7b98(uVar2,0x201171c8,0);
      FUN_0c4ffe28(iVar1,3);
      *(uint **)(iVar1 + 0x18) = unaff_r4;
      if (uVar4 == 0xd) {
        puVar5 = &UNK_0c5bea09;
      }
      else if (uVar4 == 0x1e) {
        puVar5 = &UNK_0c5bea09;
      }
      else {
        puVar5 = &UNK_0c5bea1d;
      }
      iVar3 = FUN_0c408c60(iVar1);
      if (iVar3 == 0) {
        func_0x0c4c83f0(iVar1,puVar5,7,*(undefined4 *)unaff_r7[1]);
      }
      else {
        func_0x0c4c8960(iVar3,0x4000);
        func_0x0c4c91b0(iVar3,2);
        func_0x0c4c83f0(iVar3,puVar5,7,*(undefined4 *)unaff_r7[1]);
      }
      func_0x0c4c93c0();
      func_0x0c4c9188(iVar1,2,0);
    }
    goto LAB_0c4fede2;
  }
  uVar4 = *unaff_r4;
  FUN_0c4f7738(*(undefined4 *)(unaff_r4[1] + 0x1c),uVar4);
  if (((uVar4 == 0x10) || (uVar4 == 0x1d)) || (iVar1 = FUN_0c4f7d2c(), iVar1 == 0)) {
LAB_0c4fedd8:
    func_0x0c4c93c0();
    iVar1 = unaff_r5;
  }
  else {
    iVar3 = FUN_0c4feb04();
    if (iVar3 == 0) {
      iVar1 = FUN_0c4feb04();
      if (iVar1 == 0) goto LAB_0c4fedd8;
    }
    else {
      func_0x0c4c93c0();
      func_0x0c4c9188(iVar3,2,0);
      iVar1 = FUN_0c4feb04();
      if (iVar1 == 0) goto LAB_0c4fedd8;
      func_0x0c4c8ef0(iVar1,iVar3,0xe,0);
    }
  }
LAB_0c4fede2:
  switch(*unaff_r4) {
  case 6:
    iVar3 = FUN_0c125c38(0x2cbbf2cc);
    uVar2 = 0x130;
    break;
  default:
    goto LAB_0c4fee6a;
  case 9:
    iVar3 = FUN_0c125c38(0x2cbbf2f0);
    uVar2 = 0x130;
    break;
  case 10:
    iVar3 = FUN_0c125c38(0x2cbbf310);
    uVar2 = 0x130;
    break;
  case 0xb:
    iVar3 = FUN_0c125c38(0x2cbbf330);
    uVar2 = 0x130;
    break;
  case 0xc:
    iVar3 = FUN_0c125c38(0x2cbbf350);
    uVar2 = 0x130;
    break;
  case 0xd:
    iVar3 = FUN_0c125c38(0x2cbbf370);
    uVar2 = 0x14a;
    break;
  case 0x10:
    iVar3 = FUN_0c125c38(0x2cbbf2b0);
    uVar2 = 0x130;
    break;
  case 0x1d:
    if (*(int *)unaff_r4[1] != 0xd0) {
      return;
    }
    iVar3 = FUN_0c125c38(0x2cbbf390);
    uVar2 = 0x130;
    break;
  case 0x22:
    iVar3 = FUN_0c125c38(0x2cbaed58);
    uVar2 = 0x130;
  }
  if (iVar3 != 0) {
    uVar6 = func_0x0c4c8f30();
    FUN_0c3ff898(uVar6,0x2010cef8,0x66,0);
    if ((*unaff_r4 < 0xe) && ((int)((0x3640U >> (*unaff_r4 & 0xff)) << 0x1f) < 0)) {
      func_0x0c4c8420(uVar6,0x130);
    }
    else {
      func_0x0c4c8420(uVar6,uVar2);
    }
    func_0x0c4c8bf8(uVar6,0);
    func_0x0c4c9490(uVar6,iVar3);
    func_0x0c4c8ef0(uVar6,iVar1,0xd,0xc);
  }
LAB_0c4fee6a:
  return;
}


