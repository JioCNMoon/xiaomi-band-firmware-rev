// FUN_0c12c068 @ 0xc12c068  (thumb)

int FUN_0c12c068(uint param_1,int param_2,uint param_3,int param_4,code *param_5)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2a148,0x73);
    param_2 = extraout_r1;
    param_3 = param_1;
LAB_0c12c0be:
    if (param_3 != 0) goto LAB_0c12c0d0;
    if (param_5 != (code *)0x0) {
      return 0;
    }
  }
  else {
    if (param_2 == 0) goto LAB_0c12c0be;
    if (param_5 != (code *)0x0) {
      if (param_3 == 0) {
        return 0;
      }
      do {
        while( true ) {
          uVar2 = param_3 >> 1;
          iVar3 = param_4 * uVar2 + param_2;
          iVar1 = (*param_5)(param_1,iVar3);
          if (iVar1 == 0) {
            return iVar3;
          }
          if (iVar1 < 1) break;
          param_3 = param_3 - 1 >> 1;
          param_2 = iVar3 + param_4;
          if (param_3 == 0) {
            return 0;
          }
        }
        param_3 = uVar2;
      } while (uVar2 != 0);
      return 0;
    }
  }
  FUN_0c124180(0x2cb2a148,0x75,0);
  param_2 = extraout_r1_00;
LAB_0c12c0d0:
  FUN_0c124180(0x2cb2a148,0x74,param_2);
  iVar1 = FUN_0c12c118(0x7fffffff,0xc12c200);
  return iVar1;
}


