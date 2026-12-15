// FUN_0c65ac84 @ 0xc65ac84  (thumb)

void FUN_0c65ac84(undefined4 param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [76];
  
  bVar1 = pbRam20106c60[0x117];
  if ((*pbRam20106c60 == param_2) && ((param_2 != 3 || (pbRam20106c60[0x13] == bVar1)))) {
    return;
  }
  iVar2 = func_0x0c597210(param_1,0);
  if (iVar2 == 0) {
    iVar2 = FUN_0c89e6c8(param_1);
    pbRam20106c60[0x13] = bVar1;
  }
  else {
    func_0x0c5972e8();
    pbRam20106c60[0x13] = bVar1;
  }
  if (param_2 == 2) {
    FUN_0c6581a0(iVar2);
  }
  else if (param_2 == 3) {
    uVar3 = FUN_0c89472c();
    FUN_0c895e70(uVar3,1);
    FUN_0c895e30(uVar3,0);
    FUN_0c899f04(uVar3,0);
    func_0x0c596e18(auStack_68,0,0x48);
    puStack_70 = &UNK_0c65ae2d;
    uStack_6c = 0xc65ac59;
    FUN_0c894748(uVar3,&puStack_70);
    FUN_0c894cf0(uVar3);
    FUN_0c899f04(uVar3,1);
  }
  else {
    FUN_0c657d7c();
  }
  *pbRam20106c60 = (byte)param_2;
  return;
}


