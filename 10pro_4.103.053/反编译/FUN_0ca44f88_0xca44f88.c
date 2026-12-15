// FUN_0ca44f88 @ 0xca44f88  (thumb)

undefined4 FUN_0ca44f88(uint param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = *(int **)(iRam200b8060 + 0x74);
  if (piVar2 == (int *)0x0) {
    if (param_1 < 8) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xca44fc8);
      (*pcVar1)();
    }
  }
  else if ((param_1 < 8) && (*(int *)(*piVar2 + (param_1 + 0x62) * 4) != 0)) {
    piVar2[param_1 + 1] = param_2;
    return 0;
  }
  return 0x16;
}


