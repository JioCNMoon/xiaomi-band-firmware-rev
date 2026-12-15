// FUN_0c862e1c @ 0xc862e1c  (thumb)

undefined4 FUN_0c862e1c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined2 *puStack_dc;
  
  if (iRam2011681c == 0) {
    FUN_0ca4ef40(3,0,0x2ccbff9c,0x2ccbfeec,0x2cdf9704);
  }
  else {
    uRam20116828 = param_3;
    puVar1 = (undefined2 *)FUN_0ca57fd4(param_2 + 2);
    if (puVar1 == (undefined2 *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccbffc4,0x2ccbfeec,0x2cdf9704);
    }
    else {
      func_0x0c595e30(puVar1 + 1,param_1,param_2);
      *puVar1 = (short)param_2;
      func_0x0c596e18(&uStack_e4,0,0xcc);
      uStack_e4 = 0x150013;
      uStack_e0 = 0x2ffff;
      puStack_dc = puVar1;
      iVar2 = FUN_0caaa664(&uStack_fc,0x2ce07a58,&uStack_e4);
      uVar4 = uStack_fc;
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2ccbfcf8,0x2ccbfeec,0x2cdf9704);
        FUN_0ca57f88(puVar1);
      }
      else {
        iVar2 = FUN_0ca57fd4(uStack_fc);
        if (iVar2 != 0) {
          FUN_0caa9eb8(auStack_f8,iVar2,uVar4);
          iVar3 = FUN_0caaa5ec(auStack_f8,0x2ce07a58,&uStack_e4);
          if (iVar3 == 0) {
            if (iStack_e8 == 0) {
              iStack_e8 = 0x2cbccee8;
            }
            FUN_0ca4ef40(3,0,0x2ccbfd1c,0x2ccbfeec,0x2cdf9704,iStack_e8);
            FUN_0ca57f88(puVar1);
            uVar4 = 0xffffffff;
          }
          else {
            uVar4 = FUN_0c912f48(iRam2011681c,0xb,iVar2,uStack_fc,0,0);
            FUN_0ca57f88(puVar1);
          }
          FUN_0ca57f88(iVar2);
          return uVar4;
        }
        FUN_0ca4ef40(3,0,0x2ccbffe0,0x2ccbfeec,0x2cdf9704);
        FUN_0ca57f88(puVar1);
      }
    }
  }
  return 0xffffffff;
}


