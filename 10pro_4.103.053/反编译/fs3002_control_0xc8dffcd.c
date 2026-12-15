// fs3002_control @ 0xc8dffcd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fs3002_control(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)func_0x0c1a00b4(param_1,1,_DAT_0c8dfff8);
  if (*(char *)((int)puVar2 + 5) != '\0') {
    func_0x0c19fbac(param_1,_DAT_0c8dfffc);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc8dfff4);
    (*pcVar1)();
  }
  func_0x0c597828(*puVar2);
  return 0;
}


