// FUN_0c8e0264 @ 0xc8e0264  (thumb)

undefined4 FUN_0c8e0264(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2cccef34,param_4,param_4);
  if (*(char *)((int)puVar2 + 5) == '\0') {
    FUN_0c19e294(param_1,*puVar2);
    FUN_0c19e0bc(param_1);
    FUN_0c19ec14(param_1,0xfff0b9d8);
    *(undefined1 *)((int)puVar2 + 5) = 1;
    func_0x0c596d98(*puVar2);
    *puVar2 = 0;
    return 0;
  }
  FUN_0c19fbac(param_1,0x2cccf054);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc8e02aa);
  (*pcVar1)();
}


