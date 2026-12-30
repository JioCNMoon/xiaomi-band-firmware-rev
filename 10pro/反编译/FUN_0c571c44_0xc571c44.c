// FUN_0c571c44 @ 0xc571c44  (thumb)

void FUN_0c571c44(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int iVar3;
  undefined4 uVar4;
  char in_ZR;
  
  if ((((in_ZR == '\0') && (iVar2 = FUN_0c3fb858(), iVar2 != 7)) &&
      (iVar2 = FUN_0c3fb858(), iVar2 != 0xf)) && (iVar2 = FUN_0c3fb858(), iVar2 != 0x10)) {
    iVar2 = FUN_0c3fb858();
    if (((iVar2 != 0x11) && (iVar2 = FUN_0c3fb858(), iVar2 != 0x13)) &&
       (iVar2 = FUN_0c3fb858(), iVar2 != 0xc)) goto LAB_0c571c66;
    func_0x0c4c8420(*(undefined4 *)(*unaff_r4 + 0x14),0x13e);
    uVar1 = 0x2010cee0;
  }
  else {
    func_0x0c4c8420(*(undefined4 *)(*unaff_r4 + 0x14),0x13e);
    uVar1 = 0x2010cef8;
  }
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar1 = Keyboard(uVar1);
  func_0x0c4c8e78(uVar4,uVar1,0);
LAB_0c571c66:
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x14),2,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar1 = FUN_0c125c38(0x2cbdbd4c);
  func_0x0c4c9490(uVar4,uVar1);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x14),*(undefined4 *)(*unaff_r4 + 0x1c),0xe,0);
  iVar3 = *unaff_r4;
  uVar1 = func_0x0c4c8f30();
  iVar2 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x18) = uVar1;
  uVar4 = *(undefined4 *)(iVar2 + 0x18);
  uVar1 = Keyboard(0x2010d144);
  func_0x0c4c8e78(uVar4,uVar1,0);
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x18),0x3d,0x4e);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 0x14),0xe,0);
  uRam2011d214 = 3;
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x18),0x2cbbd668);
  if (iRam2011d218 != 0) {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam2011d218);
    LOG10E(0x13);
    return;
  }
  iRam2011d218 = func_0x0c4c7ed0(&UNK_0c6323a1,1000,0);
  LOG10E(0x13);
  return;
}


