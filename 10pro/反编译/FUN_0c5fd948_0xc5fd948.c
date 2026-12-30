// FUN_0c5fd948 @ 0xc5fd948  (thumb)

undefined8 FUN_0c5fd948(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  char acStack_a8 [132];
  
  uStack_dc = uRam2cd45624;
  uStack_d8 = uRam2cd45628;
  uStack_d4 = uRam2cd4562c;
  uStack_d0 = uRam2cd45630;
  uStack_cc = uRam2cd45634;
  uStack_c8 = uRam2cd45638;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  func_0x0c4c8980(acStack_a8,0,0x7f);
  FUN_0c12a8bc((int)&uStack_c8 + 3,0x1b,0x2cbbd668,param_1);
  FUN_0c31adb0(&uStack_dc,acStack_a8,0x2cb31d9c);
  if (acStack_a8[0] != '\0') {
    iVar1 = FUN_0c13097c(acStack_a8,0x2cc2b850);
    FUN_0c130d20(6,0x2cc028bc,0x2cb3d264,0x2cd455a0,iVar1);
    if (iVar1 != 0) {
      uVar3 = FUN_0c12bccc(iVar1);
      uVar2 = FUN_0c67e49c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
      iVar1 = FUN_0c13097c(0,0x2cc2b850);
      FUN_0c130d20(6,0x2cc028dc,0x2cb3d264,0x2cd455a0,iVar1);
      if (iVar1 == 0) {
        FUN_0c67ddfc();
        uVar4 = 0;
      }
      else {
        uVar3 = FUN_0c12bccc(iVar1);
        uVar4 = FUN_0c67e49c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
        FUN_0c67ddfc();
        FUN_0c67ddfc(uVar4);
      }
      goto LAB_0c5fd9bc;
    }
  }
  uVar4 = 0;
  uVar2 = uVar4;
LAB_0c5fd9bc:
  FUN_0c130d20(6,0x2cc028fc,0x2cb3d264,0x2cd455a0,param_1);
  return CONCAT44(uVar4,uVar2);
}


