// hal_dma_get_cur_src_remain_and_addr @ 0xc491714  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void hal_dma_get_cur_src_remain_and_addr(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_0c071170(param_1);
    if (iVar1 != 0) {
      return;
    }
    pcVar2 = (code *)FUN_0c4916cc();
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)();
  }
  puVar3 = (undefined4 *)FUN_0c4909b8(4);
  *puVar3 = 0x2c79fa6c;
  FUN_0c49158c(puVar3,0x2c79fa48,&UNK_0c5107a1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


