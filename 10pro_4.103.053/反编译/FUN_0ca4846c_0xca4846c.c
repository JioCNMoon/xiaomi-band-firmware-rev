// FUN_0ca4846c @ 0xca4846c  (thumb)

void FUN_0ca4846c(undefined4 param_1)

{
  code *pcVar1;
  
  if (*(int **)(iRam200b8060 + 0x74) != (int *)0x0) {
    *(undefined4 *)(**(int **)(iRam200b8060 + 0x74) + 0x15c) = param_1;
    return;
  }
  uRam0000015c = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xca4848a);
  (*pcVar1)();
}


