// FUN_0c8551c0 @ 0xc8551c0  (thumb)

void FUN_0c8551c0(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if (((iRam201165fc != 0) && (*(char *)(iRam201165fc + 0x48) != '\0')) &&
     (*(int *)(iRam201165fc + 0x4c) != 0)) {
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0ca4fa14(&uStack_30);
    fVar4 = *(float *)(*(int *)(iRam201165fc + 0x4c) + 0x2c);
    fVar1 = (float)FUN_0ca9dc3c(uStack_30,uStack_2c);
    uStack_28 = FUN_0ca9ddec((fVar4 * 10.0 * 3600.0) / 10.0 + fVar1);
    iVar2 = FUN_0ca52fa8(&uStack_28);
    FUN_0ca4ef40(6,0,0x2ccbd410,0x2ccbcb64,0x2cdf5d4c);
    iVar3 = func_0x0c596428(param_2);
    if (((iRam201165fc != 0) && (*(int *)(iRam201165fc + 0x54) != 0)) &&
       ((*(int *)(iRam201165fc + 0x58) != 0 && (iVar2 != 0)))) {
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      FUN_0c854b58(iVar3,iVar2);
    }
  }
  return;
}


