// FUN_0c6a780c @ 0xc6a780c  (thumb)

undefined4 FUN_0c6a780c(int *param_1,uint param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  
  if (param_3 != (int *)0x0) {
    if (param_1 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc6a783c);
      (*pcVar1)();
    }
    if ((param_2 < *(byte *)(*param_1 + 1)) &&
       (iVar2 = *(int *)(*(int *)(*param_1 + 4) + param_2 * 0x14), iVar2 != 0)) {
      *param_3 = iVar2;
      return 0;
    }
  }
  return 0xffffffea;
}


