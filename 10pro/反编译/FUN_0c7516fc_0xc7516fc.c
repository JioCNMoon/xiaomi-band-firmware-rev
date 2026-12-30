// FUN_0c7516fc @ 0xc7516fc  (thumb)

uint FUN_0c7516fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  FUN_0c72a26c(0x17,0x2cda00e4,param_3,param_4,param_4);
  if (iRam2013c118 != 0) {
    FUN_0c780c98(uRam2013bd98);
    iVar1 = FUN_0c74d3bc(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = ((uint)*(ushort *)(iVar1 + 0xe) << 0x1d) >> 0x1f;
    }
    FUN_0c780ca8(uRam2013bd98);
    FUN_0c72a308(0x17,0x2cda00e4);
    return uVar2;
  }
  FUN_0c72a308(0x17,0x2cda00e4);
  return 0;
}


