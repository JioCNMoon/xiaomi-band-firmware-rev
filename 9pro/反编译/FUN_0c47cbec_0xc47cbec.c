// FUN_0c47cbec @ 0xc47cbec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c47cbec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  piVar2 = _FUN_0c47cc7c;
  piVar1 = _FUN_0c47cc78;
  if (*_FUN_0c47cc78 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c79ec99,0x2c648361);
  }
  else if (((*_FUN_0c47cc7c != 0) && (iVar4 = FUN_0c0efa00(), iVar4 == 0)) &&
          (puVar5 = (undefined4 *)FUN_0c07110c(1,0x38), puVar5 != (undefined4 *)0x0)) {
    *(short *)(puVar5 + 2) = (short)param_2;
    puVar3 = puRam200a17a0;
    puVar5[3] = param_1;
    *puVar5 = puVar3;
    puVar5[1] = 0x200a17a0;
    iVar4 = (int)puRam200a17a0;
    iVar6 = *piVar1;
    puRam200a17a0 = puVar5;
    puVar5[0xc] = param_3;
    *(undefined4 **)(iVar4 + 4) = puVar5;
    (**(code **)(iVar6 + 4))(*piVar2,param_1,param_2);
  }
  return;
}


