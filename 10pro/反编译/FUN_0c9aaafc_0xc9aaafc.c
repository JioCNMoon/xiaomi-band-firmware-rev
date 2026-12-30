// FUN_0c9aaafc @ 0xc9aaafc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9aaafc(void)

{
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  while (unaff_r5 != 0) {
    iVar2 = func_0x0ca00fb8();
    func_0x0ca00648();
    func_0x0ca008d0(unaff_r5);
    *(short *)(unaff_r4 + 1) = (short)unaff_r4[1] + -1;
    *(short *)(unaff_r4[2] + 2) = *(short *)(unaff_r4[2] + 2) + -1;
    unaff_r5 = iVar2;
  }
  FUN_0c130d20(6,0x2ccabf64,0x2ccabec8,_FUN_0c9aab74);
  (**(code **)(iRam200eb658 + 0x2c))(*unaff_r4,3);
  iVar2 = unaff_r4[8];
  iVar3 = unaff_r4[9];
  uVar1 = *(undefined4 *)(*unaff_r4 + 8);
  FUN_0c9e4aec();
  FUN_0c9e43b4(uVar1,(char)unaff_r4[6],iVar2,iVar3);
  func_0x0ca008d0();
  return;
}


