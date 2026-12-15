// FUN_0c868b3c @ 0xc868b3c  (thumb)

undefined4 FUN_0c868b3c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar2 = (int *)*param_1;
  uStack_2c = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  do {
    if (param_1 == piVar2) {
      return 0;
    }
    if ((*(char *)(piVar2 + 2) == '\x02') && (0 < piVar2[3])) {
      iVar3 = 0;
      iVar4 = 0;
      do {
        iVar1 = FUN_0ca4ed90(piVar2[4] + iVar3,&uStack_2c,0xc);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0xc;
        if (iVar1 == 0) {
          return 1;
        }
      } while (iVar4 < piVar2[3]);
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}


