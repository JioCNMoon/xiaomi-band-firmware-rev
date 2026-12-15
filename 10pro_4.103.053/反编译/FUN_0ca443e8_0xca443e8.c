// FUN_0ca443e8 @ 0xca443e8  (thumb)

undefined4 FUN_0ca443e8(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_1c [2];
  
  if (*(int **)(iRam200b8060 + 0x74) == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xca44456);
    (*pcVar1)();
  }
  iVar3 = **(int **)(iRam200b8060 + 0x74);
  iVar2 = *(int *)(iVar3 + 0x3d8);
  if (iVar2 == 0) {
    iVar2 = FUN_0ca58054(0x100);
    *(int *)(iVar3 + 0x3d8) = iVar2;
  }
  iVar2 = FUN_0ca4445c(param_1,0,iVar3 + 0x3c4,iVar2,0x100,auStack_1c,iVar3 + 0x3dc);
  if (iVar2 == 0) {
    return auStack_1c[0];
  }
  return 0;
}


