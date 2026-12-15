// FUN_0c923368 @ 0xc923368  (thumb)

undefined8 FUN_0c923368(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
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
  
  uStack_dc = uRam2ce09584;
  uStack_d8 = uRam2ce09588;
  uStack_d4 = uRam2ce0958c;
  uStack_d0 = uRam2ce09590;
  uStack_cc = uRam2ce09594;
  uStack_c8 = uRam2ce09598;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  func_0x0c596e18(acStack_a8,0,0x7f);
  iVar1 = func_0x0c5975d8(&uStack_dc);
  iVar2 = func_0x0c5975d8(&uStack_dc);
  FUN_0ca46938((int)&uStack_dc + iVar1,0x32 - iVar2,0x2cc8e008,param_1);
  FUN_0c54c588(&uStack_dc,acStack_a8,0x2ccef414);
  if (acStack_a8[0] != '\0') {
    iVar1 = FUN_0ca4ebac(acStack_a8,0x2cce0c80);
    FUN_0ca4ef40(6,0,0x2ccdd1e0,0x2cbe45d0,0x2ce094f8,iVar1);
    if (iVar1 != 0) {
      uVar4 = FUN_0ca4802c(iVar1);
      uVar3 = FUN_0ca9d9fc((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      iVar1 = FUN_0ca4ebac(0,0x2cce0c80);
      FUN_0ca4ef40(6,0,0x2ccdd200,0x2cbe45d0,0x2ce094f8,iVar1);
      if (iVar1 == 0) {
        uVar4 = FUN_0ca9d35c();
        uVar5 = 0;
        uVar6 = 0;
      }
      else {
        uVar4 = FUN_0ca4802c(iVar1);
        uVar5 = FUN_0ca9d9fc((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
        uVar4 = FUN_0ca9d35c();
        uVar6 = FUN_0ca9d35c(uVar5);
      }
      goto LAB_0c9233f6;
    }
  }
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = uVar5;
LAB_0c9233f6:
  FUN_0ca4ef40(6,0,0x2ccdd220,0x2cbe45d0,0x2ce094f8,param_1,uVar4,uVar6);
  return CONCAT44(uVar5,uVar3);
}


