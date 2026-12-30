// FUN_0c9f2698 @ 0xc9f2698  (thumb)

undefined4 FUN_0c9f2698(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_0c60c160(param_1,1,0x2ccbbdc8);
  uVar2 = *puVar1;
  puVar3 = puVar1;
  FUN_0c130d20(6,0x2ccbbe08,0x2cb89a74,0x2cdc1e38,uVar2,puVar1);
  if (*(char *)(puVar1 + 2) != '\0') {
    FUN_0c9f2610(param_1);
    return 0;
  }
  FUN_0c130d20(4,0x2ccbbe24,0x2cb89a74,0x2cdc1e38,uVar2,puVar3);
  return 0;
}


