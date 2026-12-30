// FUN_0c5d10f4 @ 0xc5d10f4  (thumb)

void FUN_0c5d10f4(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uStack_18;
  undefined1 uStack_14;
  
  uVar3 = param_1;
  FUN_0c130d20(6,0x2cbf4f64,0x2cbb23e4,0x2cd41868,param_1);
  iVar1 = FUN_0c5d0528(0,1);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cbf4f7c,0x2cbb23e4,0x2cd41868,uVar3);
    return;
  }
  iVar2 = FUN_0c3fe65c(*(undefined1 *)(iVar1 + 1));
  if (-1 < iVar2) {
    if (param_1 < 0xd) {
      if (1 < param_1) {
        uStack_14 = (undefined1)param_1;
        uStack_18 = 0;
        uStack_18 = FUN_0c5d09ac(iVar1 + 2);
        FUN_0c130d20(6,0x2cbf4fcc,0x2cbb23e4,0x2cd41854,uStack_18,uStack_14);
        FUN_0c5d1050(6,5,&uStack_18,8);
        return;
      }
    }
    else if (param_1 == 0xd) {
      uStack_18 = uStack_18 & 0xffffff00;
      FUN_0c5d1050(0x10,0xf,&uStack_18,1);
    }
    return;
  }
  FUN_0c130d20(4,0x2cbf4fa8,0x2cbb23e4,0x2cd41868,uVar3);
  return;
}


