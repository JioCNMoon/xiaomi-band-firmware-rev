// FUN_0c799c70 @ 0xc799c70  (thumb)

bool FUN_0c799c70(uint param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_1 < 3) {
    puVar1 = (uint *)ps_record_2(1,0x5f0);
    if (puVar1 == (uint *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc96c68,0x2cca1904,0x2cde22f0);
    }
    else {
      iVar2 = FUN_0c798cc8(0x207,puVar1);
      if (iVar2 != 0) {
        uVar3 = 1 << (param_1 & 0xff);
        if (param_2 == 0) {
          uVar3 = *(uint *)(iVar2 + 6) & ~uVar3;
        }
        else {
          uVar3 = uVar3 | *(uint *)(iVar2 + 6);
        }
        *(uint *)(iVar2 + 6) = uVar3;
        uVar3 = *puVar1;
        if (uVar3 < 0x55) {
          iVar2 = FUN_0c79c2e8(0xffff,puVar1,uVar3 * 0x12 + 8);
          bVar4 = iVar2 == 0;
        }
        else {
          FUN_0ca4ef40(4,0,0x2cc96f10,0x2cca1904,0x2cde24f0,uVar3,0x54);
          bVar4 = false;
        }
        FUN_0ca57f88(puVar1);
        return bVar4;
      }
      FUN_0ca4ef40(3,0,0x2cc96fbc,0x2cca1904,0x2cde22f0);
      FUN_0ca57f88(puVar1);
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc96f84,0x2cca1904,0x2cde22f0,param_1);
  }
  return false;
}


