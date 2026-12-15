// fs3002_read_tracking_f0 @ 0xc8df714  (thumb)

undefined4 fs3002_read_tracking_f0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = func_0x0c596980();
  FUN_0c19e294(param_1,uVar2);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar3 = FUN_0c19d6c0(param_1,0xffffffff);
  if (0 < iVar3) {
    return 1;
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e294(param_1,uVar2);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar3 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar3 < 1) {
    FUN_0c19d3c4(param_1,0xfffffffe);
    puVar4 = (undefined4 *)FUN_0c19f3ec(param_1,8,1);
    *(undefined2 *)(puVar4 + 1) = 1;
    *puVar4 = uVar2;
    FUN_0c19e420(param_1,0xfff0b9d8,0x2cccef34);
    FUN_0c19ed58(param_1,0xfffffffe);
    FUN_0c19e294(param_1,uVar2);
    FUN_0c19d650(param_1,0xfffffffe);
    FUN_0c19ec14(param_1,0xfff0b9d8);
  }
  iVar3 = FUN_0c1a00b4(param_1,0xffffffff,0x2cccef34);
  if (*(char *)(iVar3 + 5) == '\0') {
    *(undefined1 *)(iVar3 + 4) = 0;
    return 1;
  }
  FUN_0c19fbac(param_1,0x2cccf054);
  uRam00000004 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc8df7dc);
  (*pcVar1)();
}


