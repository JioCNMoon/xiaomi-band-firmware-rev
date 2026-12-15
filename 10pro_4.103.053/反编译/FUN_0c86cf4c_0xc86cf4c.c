// FUN_0c86cf4c @ 0xc86cf4c  (thumb)

void FUN_0c86cf4c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc06e4,0x2cbbdb48,0x2cdf99c8);
  }
  else {
    if (param_2 != 0) {
      iVar3 = (**(code **)(iRam200eb21c + 0x58))(param_2);
      if (iVar3 != 0) {
        iVar3 = *(int *)(iVar3 + 0x14);
      }
      if (iVar3 == 0) {
        return;
      }
      iVar2 = FUN_0c86ba04();
      if (iVar2 == 0) {
        iVar2 = 0x200eaec8;
        do {
          if (iVar3 == *(int *)(iVar2 + 0x14)) {
            cVar1 = *(char *)(iVar2 + 0x2f);
            goto joined_r0x0c86baba;
          }
          iVar2 = *(int *)(iVar2 + 0x4c);
        } while (iVar2 != 0);
      }
      else {
        cVar1 = *(char *)(iVar2 + 0x2f);
joined_r0x0c86baba:
        if ((cVar1 == '\x04') && (*(code **)(iVar2 + 0x70) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c86bace. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar2 + 0x70))(0);
          return;
        }
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccc0700,0x2cbbdb48,0x2cdf99c8);
  }
  return;
}


