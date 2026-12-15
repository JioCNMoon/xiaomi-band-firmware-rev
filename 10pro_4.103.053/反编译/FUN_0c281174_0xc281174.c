// FUN_0c281174 @ 0xc281174  (thumb)

int FUN_0c281174(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
  *puVar1 = param_2;
  FUN_0c2799f4(param_1 + 0x44);
  puVar3 = *(undefined4 **)(param_1 + 0x70);
  puVar1[1] = param_1 + 0x6c;
  puVar1[2] = puVar3;
  *puVar3 = puVar1 + 1;
  *(undefined4 **)(param_1 + 0x70) = puVar1 + 1;
  FUN_0c279a10(param_1 + 0x44);
  iVar2 = FUN_0c27ea2c(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbe5e48,0x72,iVar2);
  return iVar2;
}


