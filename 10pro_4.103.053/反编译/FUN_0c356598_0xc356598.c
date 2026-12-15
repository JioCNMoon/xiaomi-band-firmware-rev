// FUN_0c356598 @ 0xc356598  (thumb)

undefined4 FUN_0c356598(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 == 0) {
    if (param_1 == 1) {
      uVar2 = 8;
      goto LAB_0c3565bc;
    }
  }
  else {
    if (param_1 == 1) {
      FUN_0ca4ef40(7,0,0x2cbfc664,0x2cd653dc,param_4);
      uVar2 = 8;
      goto LAB_0c3565bc;
    }
    FUN_0ca4ef40(7,0,0x2cbfc664,0x2cbf407c,param_4);
  }
  uVar2 = 0x11;
LAB_0c3565bc:
  FUN_0c359350(uRam20101c64,uVar2,0);
  return 0;
}


