// FUN_0c65a72c @ 0xc65a72c  (thumb)

void FUN_0c65a72c(undefined4 param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbStack_28;
  byte *pbStack_24;
  
  bVar1 = pbRam20106c5c[0x123];
  uVar2 = *(ushort *)(pbRam20106c5c + 0x309);
  if ((*pbRam20106c5c == param_2) &&
     ((param_2 != 5 ||
      (((pbRam20106c5c[0x15] == bVar1 &&
        ((uint)pbRam20106c5c[0x14] == ((uint)uVar2 << 0x17) >> 0x1f)) &&
       ((uint)pbRam20106c5c[0x13] == (uVar2 & 1))))))) {
    return;
  }
  pbVar3 = pbRam20106c5c;
  pbVar3[0x18] = 0;
  pbVar3[0x19] = 0;
  pbVar3[0x1a] = 0;
  pbVar3[0x1b] = 0;
  pbVar3[0x1c] = 0;
  pbVar3[0x1d] = 0;
  pbVar3[0x1e] = 0;
  pbVar3[0x1f] = 0;
  iVar4 = func_0x0c597210(param_1);
  if (iVar4 == 0) {
    iVar4 = FUN_0c89e6c8(param_1);
  }
  else {
    func_0x0c5972e8();
  }
  pbVar3 = pbRam20106c5c;
  *(ushort *)(pbRam20106c5c + 0x13) = uVar2;
  pbVar3[0x15] = bVar1;
  switch(param_2) {
  case 2:
    FUN_0c658404(iVar4,pbVar3 + 0x60);
    break;
  case 3:
    FUN_0c6582dc();
    break;
  case 4:
    FUN_0c6581a0();
    break;
  case 5:
    uVar5 = FUN_0c89472c();
    FUN_0c895e70(uVar5,1);
    FUN_0c895e30(uVar5,0);
    pbVar3 = pbRam20106c5c;
    if (pbRam20106c5c[0x123] != 0) {
      pbStack_28 = *(byte **)(pbRam20106c5c + 8);
      pbStack_24 = pbRam20106c5c + 0x20;
      uVar8 = FUN_0c658b58(uVar5,&pbStack_28);
      *(undefined4 *)(pbVar3 + 0x18) = uVar8;
    }
    pbVar3 = pbRam20106c5c;
    if ((pbRam20106c5c[0x13] != 0) || (pbRam20106c5c[0x14] != 0)) {
      pbStack_28 = pbRam20106c5c + 0x20;
      pbStack_24 = pbRam20106c5c + 0x2c8;
      uVar8 = FUN_0c6587c4(uVar5,&pbStack_28);
      *(undefined4 *)(pbVar3 + 0x1c) = uVar8;
    }
    FUN_0c894cf0(uVar5);
    iVar4 = FUN_0c65847c(uVar5);
    iVar6 = FUN_0c899f14(uVar5);
    if (iVar4 != 0) {
      iVar7 = FUN_0c8860e8(iVar4);
      if (iVar7 == iVar6 + -1) {
        func_0x0c596cf0(iVar4,1);
      }
      else {
        func_0x0c5964b8();
      }
    }
    func_0x0c595e50(uVar5,&UNK_0c65a891,0xe,uVar5);
    FUN_0c899f04(uVar5,1);
    break;
  default:
    FUN_0c657d7c(iVar4);
  }
  *pbRam20106c5c = (byte)param_2;
  return;
}


