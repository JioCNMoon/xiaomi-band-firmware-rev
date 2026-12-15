// FUN_0c8e379c @ 0xc8e379c  (thumb)

undefined4 FUN_0c8e379c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2cccef34,param_4,param_4);
  if (*(char *)((int)puVar2 + 5) != '\0') {
    FUN_0c19fbac(param_1,0x2cccf054);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc8e37fe);
    (*pcVar1)();
  }
  iVar3 = func_0x0c5969f8(*puVar2);
  if (iVar3 != 0) {
    FUN_0c19e294(param_1,iVar3);
    FUN_0c19e5e0(param_1,0xfff0b9d8);
    iVar4 = FUN_0c19d6c0(param_1,0xffffffff);
    if (0 < iVar4) {
      return 1;
    }
    iVar3 = FUN_0c8e3600(param_1,iVar3);
    *(undefined1 *)(iVar3 + 4) = 0;
    return 1;
  }
  FUN_0c19e0bc(param_1);
  return 1;
}


