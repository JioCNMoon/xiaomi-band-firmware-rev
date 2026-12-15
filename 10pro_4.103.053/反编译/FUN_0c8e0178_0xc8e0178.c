// FUN_0c8e0178 @ 0xc8e0178  (thumb)

undefined4 FUN_0c8e0178(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2cccef34);
  if (*(char *)((int)puVar2 + 5) == '\0') {
    uVar3 = func_0x0c595ed0(*puVar2);
    FUN_0c19e0f0(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0);
    return 1;
  }
  FUN_0c19fbac(param_1,0x2cccf054);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc8e01aa);
  (*pcVar1)();
}


