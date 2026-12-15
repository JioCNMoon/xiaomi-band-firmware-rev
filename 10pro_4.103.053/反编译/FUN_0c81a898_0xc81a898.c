// FUN_0c81a898 @ 0xc81a898  (thumb)

void FUN_0c81a898(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (iRam2011516c == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2ccc1534,0x2cdebe58);
  }
  else {
    if (param_1 == 0) {
      FUN_0ca4ef40(6,0,0x2ccaec18,0x2ccc1534,0x2cdebe58);
      return;
    }
    uVar2 = func_0x0c5975d8();
    uVar4 = *(uint *)(iRam2011516c + 0x5e4);
    if (uVar4 < uVar2) {
      FUN_0ca4ef40(6,0,0x2ccaec38,0x2ccc1534,0x2cdebe58);
      *(undefined1 *)(iRam2011516c + 0x5e8) = 1;
      return;
    }
    iVar3 = func_0x0c5975d8(param_1);
    iVar1 = iRam2011516c;
    *(uint *)(iRam2011516c + 0x5e4) = uVar4 - iVar3;
    FUN_0ca4ee80(iVar1 + 8,param_1);
    FUN_0ca4ef40(6,0,0x2ccaec50,0x2ccc1534,0x2cdebe58,param_1);
  }
  return;
}


