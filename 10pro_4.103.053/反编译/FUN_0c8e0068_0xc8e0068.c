// FUN_0c8e0068 @ 0xc8e0068  (thumb)

undefined4 FUN_0c8e0068(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2cccef34);
  if (*(char *)((int)puVar2 + 5) == '\0') {
    func_0x0c5972f8(*puVar2);
    return 0;
  }
  FUN_0c19fbac(param_1,0x2cccf054);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc8e0090);
  (*pcVar1)();
}


