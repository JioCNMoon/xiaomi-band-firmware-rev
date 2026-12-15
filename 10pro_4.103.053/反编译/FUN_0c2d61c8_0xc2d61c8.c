// FUN_0c2d61c8 @ 0xc2d61c8  (thumb)

undefined4 FUN_0c2d61c8(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_930 [16];
  undefined1 auStack_920 [256];
  undefined1 auStack_820 [2048];
  
  if (*param_4 != 0) {
    iVar1 = FUN_0ca4edf8(*param_4,0x3a);
    puVar2 = (undefined1 *)FUN_0ca4edf8(*param_4,0x3b);
    if ((iVar1 == 0) && (*(char *)*param_4 != ';')) {
      func_0x0c596e18(auStack_820,0,0x800);
      FUN_0c29e2c0(auStack_930,0x19000);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
      }
      if ((param_2 == 0) && (param_3 != 0)) {
        FUN_0c2b0b2c(auStack_920,0x100,0x2cbf359c,param_1,*param_4);
      }
      else {
        FUN_0c2b0b2c(auStack_920,0x100,0x2cbf35c0,param_1,*param_4,param_2 + 1);
      }
      FUN_0c2d14f0(auStack_920,auStack_820,0x800);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0x3b;
      }
      iVar1 = FUN_0c29e4a8(auStack_930,0x2cbea4cc,*param_4,auStack_820);
      if (iVar1 != 0) {
        return 0x1b;
      }
      FUN_0ca57f88(*param_4);
      iVar1 = FUN_0c29e4d4(auStack_930);
      *param_4 = iVar1;
    }
  }
  return 0;
}


