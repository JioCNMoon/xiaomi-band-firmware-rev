// FUN_0c1e105c @ 0xc1e105c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 *
FUN_0c1e105c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_cr2;
  
  puVar1 = (undefined4 *)ps_record_2(1,0x2d8,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cbce138,0x85,0);
LAB_0c1e10fa:
    FUN_0ca3dfe4(0x2cbce138,0xae);
  }
  else {
    puVar1[10] = 0xffffffff;
    *puVar1 = 0x200cec88;
    puVar1[1] = puRam200cec8c;
    *puRam200cec8c = puVar1;
    puRam200cec8c = puVar1;
    *(char *)(puVar1 + 2) = (char)param_1;
    if (param_3 != 0) {
      iVar2 = FUN_0ca57fd4(param_3);
      puVar1[3] = iVar2;
      if (iVar2 == 0) goto LAB_0c1e10fa;
      func_0x0c595e30(iVar2,param_2,param_3);
      puVar1[4] = param_3;
    }
    if (param_4 == 0) {
      if (param_6 == 0) {
        return puVar1;
      }
      iVar2 = FUN_0ca57fd4(param_6);
      puVar1[6] = iVar2;
      if (iVar2 != 0) {
        func_0x0c595e30(iVar2,param_5,param_6);
        puVar1[7] = param_6;
        return puVar1;
      }
      goto LAB_0c1e110a;
    }
    iVar2 = func_0x0c5975d8(param_4);
    iVar2 = FUN_0ca57fd4(iVar2 + 1);
    puVar1[5] = iVar2;
    if (iVar2 != 0) {
      func_0x0c596378(iVar2,param_4,iVar2);
      return puVar1;
    }
  }
  FUN_0ca3dfe4(0x2cbce138,0xb4);
LAB_0c1e110a:
  FUN_0ca3dfe4(0x2cbce138,0xb8,param_4);
  coprocessor_store(0,in_cr2,param_1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


