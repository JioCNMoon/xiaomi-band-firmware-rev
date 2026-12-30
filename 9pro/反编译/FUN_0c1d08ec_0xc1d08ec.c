// FUN_0c1d08ec @ 0xc1d08ec  (thumb)

void FUN_0c1d08ec(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 4);
    uVar2 = FUN_0c1c073c(iVar3,0);
    FUN_0c1d7422(uVar2,0x7e7 - *(short *)(iVar4 + 0x2c));
    uVar2 = FUN_0c1c073c(iVar3,1);
    FUN_0c1d7422(uVar2,*(char *)(iVar4 + 0x2e) + -1);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc1d0924);
  (*pcVar1)();
}


