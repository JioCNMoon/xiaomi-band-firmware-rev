// FUN_0ca45778 @ 0xca45778  (thumb)

void FUN_0ca45778(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  code *pcVar1;
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x80,0xca45ca4);
  (*pcVar1)();
}


