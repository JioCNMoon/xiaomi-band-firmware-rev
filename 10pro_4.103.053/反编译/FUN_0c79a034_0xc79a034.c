// FUN_0c79a034 @ 0xc79a034  (thumb)

undefined4 FUN_0c79a034(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  puVar1 = (uint *)ps_record_2(1,0x5f0);
  if (puVar1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc96c68,0x2cca1904,0x2cde2278);
  }
  else {
    iVar2 = FUN_0c798cc8(0x47,puVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 6) = param_3;
      *(undefined4 *)(iVar2 + 10) = param_4;
      uVar4 = *puVar1;
      if (uVar4 < 0x55) {
        uVar3 = FUN_0c79c2e8(0xffff,puVar1,uVar4 * 0x12 + 8);
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc96f10,0x2cca1904,0x2cde24f0,uVar4,0x54);
        uVar3 = 0xffffffff;
      }
      FUN_0ca4ef40(6,0,0x2cc97140,0x2cca1904,0x2cde2278,param_1,param_3,param_4,uVar3);
      FUN_0ca57f88(puVar1);
      return uVar3;
    }
    FUN_0ca4ef40(3,0,0x2cc97100,0x2cca1904,0x2cde2278);
    FUN_0ca57f88(puVar1);
  }
  return 0xffffffff;
}


