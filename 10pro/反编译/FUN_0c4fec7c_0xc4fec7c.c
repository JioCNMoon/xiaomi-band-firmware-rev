// FUN_0c4fec7c @ 0xc4fec7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4fec7c(undefined4 param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char acStack_68 [68];
  
  uVar6 = *param_3;
  uVar8 = *(undefined4 *)(param_3[1] + 0x1c);
  FUN_0c4f7738(uVar8,uVar6);
  uVar1 = FUN_0c4caffc(param_1,0);
  func_0x0c4c80e8(uVar1,_FUN_0c4fef8c);
  func_0x0c4c8ef0(uVar1,param_2,0xe,0,8);
  iVar2 = FUN_0c4f7a20(uVar8,8);
  if ((iVar2 == 0) || (uVar6 != 6)) {
    uVar5 = *param_3;
    uVar9 = *(undefined4 *)(param_3[1] + 0x1c);
    puVar3 = (undefined4 *)FUN_0c4f7738(uVar9,uVar5);
    uVar8 = FUN_0c4fec08(*param_3);
    func_0x0c4c8980(acStack_68,0,0x40);
    FUN_0c4f9714(uVar9,puVar3,acStack_68,0x40);
    if ((uVar5 == 0x10) ||
       (((uVar5 == 0x1d || (iVar2 = FUN_0c4f7d2c(puVar3), iVar2 == 0)) || (acStack_68[0] == '\0'))))
    {
      iVar2 = param_2;
      if (uVar6 != 0x1e) goto LAB_0c4fedd8;
    }
    else {
      iVar2 = FUN_0c408514(uVar1);
      FUN_0c408560(iVar2,0,uVar8,acStack_68,0,0,3);
      uVar8 = FUN_0c408ae0(iVar2);
      func_0x0c4c8930(0x201171c8);
      uRam2011720c = 1;
      puRam201171d8 = &UNK_0c5beaf5;
      func_0x0c4c7b98(uVar8,0x201171c8,0);
      FUN_0c4ffe28(iVar2,3);
      *(uint **)(iVar2 + 0x18) = param_3;
      if (uVar5 == 0xd) {
        puVar7 = &UNK_0c5bea09;
      }
      else if (uVar5 == 0x1e) {
        puVar7 = &UNK_0c5bea09;
      }
      else {
        puVar7 = &UNK_0c5bea1d;
      }
      iVar4 = FUN_0c408c60(iVar2);
      if (iVar4 == 0) {
        func_0x0c4c83f0(iVar2,puVar7,7,*puVar3);
      }
      else {
        func_0x0c4c8960(iVar4,0x4000);
        func_0x0c4c91b0(iVar4,2);
        func_0x0c4c83f0(iVar4,puVar7,7,*puVar3);
      }
      func_0x0c4c93c0(uVar1,0x78,0);
      func_0x0c4c9188(iVar2,2,0);
    }
    goto LAB_0c4fede2;
  }
  uVar6 = *param_3;
  FUN_0c4f7738(*(undefined4 *)(param_3[1] + 0x1c),uVar6);
  if (((uVar6 == 0x10) || (uVar6 == 0x1d)) || (iVar2 = FUN_0c4f7d2c(), iVar2 == 0)) {
LAB_0c4fedd8:
    func_0x0c4c93c0(param_1,100,0);
    iVar2 = param_2;
  }
  else {
    iVar4 = FUN_0c4feb04(uVar1,7,param_3);
    if (iVar4 == 0) {
      iVar2 = FUN_0c4feb04(uVar1,8,param_3);
      if (iVar2 == 0) goto LAB_0c4fedd8;
    }
    else {
      func_0x0c4c93c0(uVar1,0x78,0);
      func_0x0c4c9188(iVar4,2,0);
      iVar2 = FUN_0c4feb04(uVar1,8,param_3);
      if (iVar2 == 0) goto LAB_0c4fedd8;
      func_0x0c4c8ef0(iVar2,iVar4,0xe,0,8);
    }
  }
LAB_0c4fede2:
  switch(*param_3) {
  case 6:
    iVar4 = FUN_0c125c38(0x2cbbf2cc);
    uVar8 = 0x130;
    break;
  default:
    goto LAB_0c4fee6a;
  case 9:
    iVar4 = FUN_0c125c38(0x2cbbf2f0);
    uVar8 = 0x130;
    break;
  case 10:
    iVar4 = FUN_0c125c38(0x2cbbf310);
    uVar8 = 0x130;
    break;
  case 0xb:
    iVar4 = FUN_0c125c38(0x2cbbf330);
    uVar8 = 0x130;
    break;
  case 0xc:
    iVar4 = FUN_0c125c38(0x2cbbf350);
    uVar8 = 0x130;
    break;
  case 0xd:
    iVar4 = FUN_0c125c38(0x2cbbf370);
    uVar8 = 0x14a;
    break;
  case 0x10:
    iVar4 = FUN_0c125c38(0x2cbbf2b0);
    uVar8 = 0x130;
    break;
  case 0x1d:
    if (*(int *)param_3[1] != 0xd0) {
      return;
    }
    iVar4 = FUN_0c125c38(0x2cbbf390);
    uVar8 = 0x130;
    break;
  case 0x22:
    iVar4 = FUN_0c125c38(0x2cbaed58);
    uVar8 = 0x130;
  }
  if (iVar4 != 0) {
    uVar1 = func_0x0c4c8f30(uVar1);
    FUN_0c3ff898(uVar1,0x2010cef8,0x66,0);
    if ((*param_3 < 0xe) && ((int)((0x3640U >> (*param_3 & 0xff)) << 0x1f) < 0)) {
      func_0x0c4c8420(uVar1,0x130);
    }
    else {
      func_0x0c4c8420(uVar1,uVar8);
    }
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c9490(uVar1,iVar4);
    func_0x0c4c8ef0(uVar1,iVar2,0xd,0xc,8);
  }
LAB_0c4fee6a:
  return;
}


