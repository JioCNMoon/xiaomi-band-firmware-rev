/* binary_parse_get_condition @ 0xc9fe55e */

int binary_parse_get_condition(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  
  while( true ) {
    if (param_1 < unaff_r4) {
      return 1;
    }
    iVar3 = func_0x0c1309e0(0);
    iVar4 = func_0x0c1309e0(0);
    if (iVar3 == 0) {
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      return -iVar4;
    }
    if (iVar4 == 0) {
      return 1;
    }
    iVar1 = func_0x0c12bd2c(iVar3);
    iVar2 = func_0x0c12bd2c(iVar4);
    if (iVar1 < iVar2) break;
    unaff_r4 = func_0x0c12bd2c(iVar3);
    param_1 = func_0x0c12bd2c(iVar4);
  }
  return -1;
}

