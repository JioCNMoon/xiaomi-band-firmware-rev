// FUN_0c843800 @ 0xc843800  (thumb)

void FUN_0c843800(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  if ((((iRam20116108 != 0) && (iRam20116104 != 0)) && (*(char *)(iRam20116104 + 0x14a8) == '\0'))
     && (iVar1 = func_0x0c596998(), iVar1 == 0xd)) {
    func_0x0c5971f8(param_1);
    uVar2 = FUN_0c895cec();
    uVar2 = uVar2 & 0xff;
    FUN_0ca4ef40(6,0,0x2ccbb408,0x2ccbb310,0x2cdef788,uVar2);
    pbVar3 = *(byte **)(iRam20116108 + 0x30);
    if (((pbVar3 != (byte *)0x0) && (uVar2 < *pbVar3)) && (*(int *)(pbVar3 + uVar2 * 4 + 4) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c843870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam20116108 + 4) + 0xc))();
      return;
    }
  }
  return;
}


