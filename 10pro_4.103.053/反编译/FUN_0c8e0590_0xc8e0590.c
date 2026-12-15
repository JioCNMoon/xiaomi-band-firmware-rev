// FUN_0c8e0590 @ 0xc8e0590  (thumb)

undefined4 FUN_0c8e0590(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)FUN_0c1a00b4(param_1,1,0x2cccf01c,param_4,param_4);
  if (*piVar2 == 0) {
    FUN_0c19fbac(param_1,0x2cccf028);
  }
  puVar3 = (undefined4 *)FUN_0c1a00b4(param_1,2,0x2cccef34);
  if (*(char *)((int)puVar3 + 5) == '\0') {
    func_0x0c596328(*piVar2,*puVar3);
    return 0;
  }
  FUN_0c19fbac(param_1,0x2cccf054);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc8e05d4);
  (*pcVar1)();
}


