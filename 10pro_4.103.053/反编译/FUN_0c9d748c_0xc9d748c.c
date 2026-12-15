// FUN_0c9d748c @ 0xc9d748c  (thumb)

void FUN_0c9d748c(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0cbbaf18();
  iVar3 = func_0x0cbbb250();
  if (*(int **)(iRam200b8060 + 0x74) != (int *)0x0) {
    *(int *)(**(int **)(iRam200b8060 + 0x74) + 0x15c) = iVar2 * iVar3;
    return;
  }
  uRam0000015c = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xca4848a);
  (*pcVar1)();
}


