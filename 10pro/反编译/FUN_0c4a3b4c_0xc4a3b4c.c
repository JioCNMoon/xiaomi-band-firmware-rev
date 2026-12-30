// FUN_0c4a3b4c @ 0xc4a3b4c  (thumb)

void FUN_0c4a3b4c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_b4;
  undefined2 uStack_b0;
  undefined2 uStack_44;
  
  if (param_2 == 0) {
    uRam200d33b0 = 0;
    if (iRam20112d8c != 0) {
      iVar1 = param_2;
      FUN_0c130d20(6,0x2cbacb5c,0x2cba5818,0x2cd25328,0);
      if ((iRam20112d58 == 0) || (iRam20112d60 == 0)) {
        FUN_0c130d20(3,0x2cbacb98,0x2cba5818,0x2cd251fc,iVar1);
      }
      else {
        BEh();
        iRam20112d58 = param_2;
        FUN_0c130d20(6,0x2cbacb6c,0x2cba5818,0x2cd251fc,iVar1);
      }
LAB_0c4a3ba0:
      if (iRam20112d98 != 0) {
        if (cRam200d32b0 != '\0') {
          cRam200d32b0 = '\0';
          FUN_0c223994(uRam20125700,0x20112cc8);
        }
        func_0x0c4c8960(iRam20112d98,2);
        FUN_0c2239dc(0x20112cc8);
      }
    }
  }
  else {
    if (param_2 != 4) goto LAB_0c4a3b5a;
    uRam200d33b0 = 1;
    if (iRam20112d8c != 0) {
      FUN_0c130d20(6,0x2cbacb5c,0x2cba5818,0x2cd25328,1);
      VelaDFX();
      FUN_0c4a1840();
      FUN_0c130d20(6,0x2cbaca18,0x2cba5818,0x2cd255d4,1);
      func_0x0c4c8980(&uStack_b4,0,0xa4);
      uStack_b4 = 0xb0009;
      uStack_44 = 0x101;
      uStack_b0 = 0x701;
      FUN_0c9e52dc(&uStack_b4,0);
      FUN_0c4a3950(0x2cbacbb4);
      FUN_0c4a2584(1);
      FUN_0c4a1ef8();
      goto LAB_0c4a3ba0;
    }
  }
  FUN_0c4a1d98(0);
LAB_0c4a3b5a:
  FUN_0c981584(0x16001a,0x200d33b0,1);
  return;
}


