// FUN_0c85e5b8 @ 0xc85e5b8  (thumb)

int * FUN_0c85e5b8(int param_1,int param_2,uint param_3,uint param_4,byte param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)param_5;
  if ((param_1 == 0) || (0x10 < param_2)) {
    FUN_0ca4ef40(3,0,0x2ccbf06c,0x2ccbe684,0x2cdf8700);
    return (int *)0x0;
  }
  if (((0x40 < param_3) || (0x40 < param_4)) || (0x40 < uVar3)) {
    FUN_0ca4ef40(3,0,0x2ccbf094,0x2ccbe684,0x2cdf8700);
    return (int *)0x0;
  }
  piVar1 = (int *)ps_record_2(1,0x90);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccbf0dc,0x2ccbe684,0x2cdf8700,0x2cdf86ec);
    return (int *)0x0;
  }
  iVar2 = ps_record_2(1,param_2);
  piVar1[1] = iVar2;
  if (iVar2 == 0) {
LAB_0c85e6fe:
    FUN_0ca4ef40(3,0,0x2ccbf0dc,0x2ccbe684,0x2cdf8700,0x2cdf86ec);
    FUN_0c85e518(piVar1);
    return (int *)0x0;
  }
  *piVar1 = param_2;
  func_0x0c595e30(iVar2,param_1,param_2);
  if (param_3 != 0) {
    iVar2 = ps_record_2(param_3,0x48);
    if (iVar2 == 0) goto LAB_0c85e6fe;
    piVar1[2] = param_3;
    piVar1[3] = iVar2;
  }
  if (param_4 != 0) {
    iVar2 = ps_record_2(param_4,0x10);
    if (iVar2 == 0) goto LAB_0c85e6fe;
    piVar1[4] = param_4;
    piVar1[5] = iVar2;
  }
  if (uVar3 != 0) {
    iVar2 = ps_record_2(uVar3,0x20);
    if (iVar2 == 0) goto LAB_0c85e6fe;
    piVar1[6] = uVar3;
    piVar1[7] = iVar2;
  }
  piVar1[0xc] = 0x200ead18;
  piVar1[0xd] = 0xc85d83d;
  piVar1[0xe] = 0xc85dcf1;
  piVar1[0xf] = 0xc85daa9;
  piVar1[0x10] = 0xc85cf65;
  piVar1[0x11] = 0xc85cf01;
  piVar1[0x12] = 0xc85e05d;
  piVar1[0x13] = 0xc85d729;
  piVar1[0x14] = 0xc85e395;
  piVar1[0x15] = 0xc85e1bd;
  piVar1[0x16] = 0xc85c755;
  piVar1[0x17] = 0xc85c6e5;
  piVar1[0x18] = 0xc85c675;
  piVar1[0x19] = 0xc85c5ad;
  piVar1[0xb] = 0xe;
  piVar1[0x1b] = 0xc85c465;
  piVar1[0x1c] = 0xc85e169;
  piVar1[0x1a] = 0xc85c509;
  piVar1[0x1d] = 0xc85c3cd;
  piVar1[0x1e] = 0xc85c285;
  piVar1[0x1f] = 0xc85e135;
  piVar1[0x20] = 0xc85c1f9;
  piVar1[0x21] = 0xc85ccd9;
  piVar1[0x22] = 0xc85c131;
  piVar1[0x23] = 0xc85c0cd;
  FUN_0ca4ef40(6,0,0x2ccbf0c4,0x2ccbe684,0x2cdf8700,0x2cdf86ec);
  return piVar1;
}


