// FUN_0c98cff0 @ 0xc98cff0  (thumb)

int FUN_0c98cff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  
  puVar4 = (undefined2 *)FUN_0ca57fd4(0x204);
  if (puVar4 == (undefined2 *)0x0) {
    return 0;
  }
  func_0x0c595e30(puVar4 + 1,param_1,param_2);
  *puVar4 = (short)param_2;
  func_0x0c595e30(puVar4 + 0x82,param_3,param_4);
  puVar4[0x81] = (short)param_4;
  puVar2 = (undefined4 *)FUN_0ca57fd4(8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0xc98d03d;
    puVar2[1] = puVar4;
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
  FUN_0ca4ef40(3,0,0x2ccf12b0);
  return -1;
}


