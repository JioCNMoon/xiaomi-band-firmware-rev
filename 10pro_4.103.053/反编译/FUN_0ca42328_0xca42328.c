// FUN_0ca42328 @ 0xca42328  (thumb)

undefined4 FUN_0ca42328(void)

{
  code *pcVar1;
  
  if (*(int **)(iRam200b8060 + 0x74) != (int *)0x0) {
    return *(undefined4 *)(**(int **)(iRam200b8060 + 0x74) + 0x18);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xca42342);
  (*pcVar1)();
}


