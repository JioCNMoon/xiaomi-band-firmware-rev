// FUN_0ca4effc @ 0xca4effc  (thumb)

undefined1 FUN_0ca4effc(int param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  
  if (*(int **)(iRam200b8060 + 0x74) != (int *)0x0) {
    iVar3 = **(int **)(iRam200b8060 + 0x74);
    uVar2 = *(undefined1 *)(iVar3 + 0x164);
    if (param_1 != 0) {
      *(char *)(iVar3 + 0x164) = (char)param_1;
    }
    return uVar2;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xca4f022);
  (*pcVar1)();
}


