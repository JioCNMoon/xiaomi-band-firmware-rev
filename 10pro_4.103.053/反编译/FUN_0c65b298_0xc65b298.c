// FUN_0c65b298 @ 0xc65b298  (thumb)

void FUN_0c65b298(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbStack_28;
  byte *pbStack_24;
  
  uVar1 = *(ushort *)(pbRam20106c64 + 0x2fd);
  if ((*pbRam20106c64 == param_2) &&
     ((param_2 != 5 ||
      (((uint)pbRam20106c64[0xf] == ((uint)uVar1 << 0x17) >> 0x1f &&
       ((uint)pbRam20106c64[0xe] == (uVar1 & 1))))))) {
    return;
  }
  pbVar2 = pbRam20106c64;
  pbVar2[0x10] = 0;
  pbVar2[0x11] = 0;
  pbVar2[0x12] = 0;
  pbVar2[0x13] = 0;
  iVar3 = func_0x0c597210(param_1);
  if (iVar3 == 0) {
    iVar3 = FUN_0c89e6c8(param_1);
  }
  else {
    func_0x0c5972e8();
  }
  pbVar2 = pbRam20106c64;
  *(ushort *)(pbRam20106c64 + 0xe) = uVar1;
  switch(param_2) {
  case 2:
    FUN_0c658404(iVar3,pbVar2 + 0x54);
    break;
  case 3:
    FUN_0c6582dc();
    break;
  case 4:
    FUN_0c6581a0();
    break;
  case 5:
    uVar4 = FUN_0c89472c();
    FUN_0c895e70(uVar4,1);
    FUN_0c895e30(uVar4,0);
    pbVar2 = pbRam20106c64;
    pbStack_28 = pbRam20106c64 + 0x14;
    pbStack_24 = pbRam20106c64 + 700;
    uVar5 = FUN_0c6587c4(uVar4,&pbStack_28);
    *(undefined4 *)(pbVar2 + 0x10) = uVar5;
    FUN_0c894cf0(uVar4);
    FUN_0c899f04(uVar4,1);
    break;
  default:
    FUN_0c657d7c(iVar3);
  }
  *pbRam20106c64 = (byte)param_2;
  return;
}


