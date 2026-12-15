// FUN_0c98ba10 @ 0xc98ba10  (thumb)

int FUN_0c98ba10(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_0ca57fd4(8);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccf12b0);
    return -1;
  }
  *puVar2 = param_1;
  puVar2[1] = param_2;
  FUN_0c27b8c0();
  iVar3 = FUN_0c27ac24();
  puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
  *puVar1 = puVar2;
  FUN_0c2799f4(iVar3 + 0x48);
  puVar2 = *(undefined4 **)(iVar3 + 0x74);
  puVar1[1] = iVar3 + 0x70;
  puVar1[2] = puVar2;
  *puVar2 = puVar1 + 1;
  *(undefined4 **)(iVar3 + 0x74) = puVar1 + 1;
  FUN_0c279a10(iVar3 + 0x48);
  iVar3 = FUN_0c27ea2c(iVar3 + 4);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbe5e48,0x72,iVar3);
  return iVar3;
}


