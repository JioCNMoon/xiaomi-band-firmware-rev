// FUN_0ca3d480 @ 0xca3d480  (thumb)

undefined4 FUN_0ca3d480(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    iVar2 = FUN_0ca2d03c(0,0,0);
    if (iVar2 < 0) {
      FUN_0ca2cffc(0xfffffff2);
      return 0xffffffff;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xca3d4ca);
    (*pcVar1)();
  }
  FUN_0ca2cf70();
  if (*(int *)(param_1 + 0xec) == 0) {
    FUN_0ca2cffc(0xffffffea);
  }
  else {
    if (*(int *)(param_1 + 0xf0) == 0) {
      FUN_0ca2e330(param_1,0);
      FUN_0ca39054(param_1);
      uVar3 = 0;
      goto LAB_0ca3d4a6;
    }
    FUN_0ca2cffc(0xffffffe2);
  }
  uVar3 = 0xffffffff;
LAB_0ca3d4a6:
  FUN_0ca2cfb4();
  return uVar3;
}


