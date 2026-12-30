// FUN_0c491614 @ 0xc491614  (thumb)

void FUN_0c491614(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 in_r3;
  code *unaff_r4;
  int iVar2;
  int unaff_r6;
  
  (*unaff_r4)();
  iVar2 = unaff_r6 + -6;
  FUN_0c130d20(4,0x2cbaa258,0x2cb96350,0x2cd247b4,in_r3,iVar2);
  iRam20111fb4 = func_0x0c4c7a40(0x58);
  if (iRam20111fb4 != 0) {
    func_0x0c4c9520(iRam20111fb4,0,0x58);
    uVar1 = FUN_0c9a7244(extraout_r1);
    func_0x0c4c93c0(uVar1,0x20,0);
    uRam20111fa0 = FUN_0c125c38(0x2cb96348);
    uRam20111fa4 = FUN_0c125c38(0x2cbaa290);
    uRam20111fa8 = FUN_0c125c38(0x2cbaa2a8);
    uRam20111fac = FUN_0c125c38(0x2cbaa2c0);
    uRam20111fb0 = FUN_0c125c38(0x2cbaa2d8);
    FUN_0c4913e0(uVar1);
    uRam20111f9c = extraout_r1;
    FUN_0c9a7288(extraout_r1,1);
    return;
  }
  FUN_0c130d20(3,0x2cbaa278,0x2cb96350,0x2cd247b4,in_r3,iVar2);
  return;
}


