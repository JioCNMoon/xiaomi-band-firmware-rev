// FUN_0c1e3acc @ 0xc1e3acc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c1e3acc(undefined2 param_1,undefined4 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_fc;
  undefined1 auStack_f8 [16];
  int iStack_e8;
  undefined4 uStack_e4;
  undefined2 uStack_e0;
  undefined2 uStack_de;
  undefined2 *puStack_dc;
  
  puVar1 = (undefined2 *)FUN_0ca57fd4(param_3 + 2);
  if (puVar1 == (undefined2 *)0x0) {
    iVar2 = FUN_0ca3dfe4(0x2cbcea80,0x47,0);
  }
  else {
    func_0x0c595e30(puVar1 + 1,param_2,param_3);
    *puVar1 = (short)param_3;
    func_0x0c596e18(&uStack_e4,0,0xcc);
    uStack_e4 = 0x150013;
    uStack_de = 2;
    uStack_e0 = param_1;
    puStack_dc = puVar1;
    iVar2 = FUN_0caaa664(&iStack_fc,0x2ce07a58,&uStack_e4);
    iVar3 = iStack_fc;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cbceb64,0x2cbcb8a4,0x2cbceae8,0x2cd78e90);
      FUN_0ca57f88(puVar1);
      return 0;
    }
    iVar2 = FUN_0ca57fd4(iStack_fc);
    if (iVar2 != 0) {
      FUN_0caa9eb8(auStack_f8,iVar2,iVar3);
      iVar3 = FUN_0caaa5ec(auStack_f8,0x2ce07a58,&uStack_e4);
      if (iVar3 == 0) {
        if (iStack_e8 == 0) {
          iStack_e8 = 0x2cbccee8;
        }
        FUN_0ca4ef40(3,0,0x2cbceb8c,0x2cbcb8a4,0x2cbceae8,0x2cd78e90,iStack_e8);
        FUN_0ca57f88(iVar2);
        FUN_0ca57f88(puVar1);
        return 0;
      }
      FUN_0ca57f88(puVar1);
      piVar4 = (int *)FUN_0ca57fd4(4);
      if (piVar4 != (int *)0x0) {
        *piVar4 = iStack_fc;
        iVar3 = FUN_0c1dcc60(0xb,iVar2,iStack_fc,0xc1e39bd,piVar4);
        if (iVar3 == 0) {
          iRam200fe330 = iRam200fe330 + iStack_fc;
        }
        else {
          FUN_0ca4ef40(3,0,0x2cbcebb0,0x2cbcb8a4,0x2cbceae8,0x2cd78e90);
          FUN_0ca57f88(piVar4);
        }
        FUN_0ca57f88(iVar2);
        return 0;
      }
      goto LAB_0c1e3c10;
    }
  }
  FUN_0ca3dfe4(0x2cbcea80,0x5c,iVar2);
LAB_0c1e3c10:
  FUN_0ca3dfe4(0x2cbcea80,0x69);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


