// FUN_0c8e013c @ 0xc8e013c  (thumb)

undefined4 FUN_0c8e013c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2cccef34,param_4,param_4);
  if (*(char *)((int)puVar2 + 5) == '\0') {
    uVar3 = func_0x0c596a28(*puVar2);
    FUN_0c19e274(param_1,uVar3);
    return 1;
  }
  FUN_0c19fbac(param_1,0x2cccf054);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc8e016c);
  (*pcVar1)();
}


