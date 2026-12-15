// FUN_0c8ddc34 @ 0xc8ddc34  (thumb)

undefined4 FUN_0c8ddc34(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2ccceafc);
  uVar2 = *puVar1;
  puVar3 = puVar1;
  FUN_0ca4ef40(6,0,0x2ccceb3c,0x2cbbcc08,0x2ce00fdc,uVar2,puVar1);
  if (*(char *)(puVar1 + 2) != '\0') {
    FUN_0c8ddb9c(param_1);
    return 0;
  }
  FUN_0ca4ef40(4,0,0x2ccceb58,0x2cbbcc08,0x2ce00fdc,uVar2,puVar3);
  return 0;
}


