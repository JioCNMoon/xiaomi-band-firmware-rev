// FUN_0c9aaad0 @ 0xc9aaad0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9aaad0(int param_1)

{
  int iVar1;
  int *unaff_r4;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    do {
      iVar1 = func_0x0ca00fb8();
      func_0x0ca00648();
      func_0x0ca008d0(param_1);
      *(short *)(unaff_r4 + 1) = (short)unaff_r4[1] + -1;
      *(short *)(unaff_r4[2] + 2) = *(short *)(unaff_r4[2] + 2) + -1;
      param_1 = iVar1;
    } while (iVar1 != 0);
  }
  FUN_0c130d20(6,0x2ccabf64,0x2ccabec8,_FUN_0c9aab74);
  (**(code **)(iRam200eb658 + 0x2c))(*unaff_r4,3);
  iVar1 = unaff_r4[8];
  iVar3 = unaff_r4[9];
  uVar2 = *(undefined4 *)(*unaff_r4 + 8);
  FUN_0c9e4aec();
  FUN_0c9e43b4(uVar2,(char)unaff_r4[6],iVar1,iVar3);
  func_0x0ca008d0();
  return;
}


