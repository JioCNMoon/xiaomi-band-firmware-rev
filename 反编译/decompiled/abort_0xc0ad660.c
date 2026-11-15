/* abort @ 0xc0ad660 */

int abort(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined2 *unaff_r5;
  code *unaff_r8;
  uint uVar2;
  int iVar3;
  
  *unaff_r5 = (short)param_1;
  if (param_3 != 0) {
    do {
      while( true ) {
        uVar2 = param_3 >> 1;
        iVar3 = param_4 * uVar2 + param_2;
        iVar1 = (*unaff_r8)(param_1,iVar3);
        if (iVar1 < 1) break;
        param_3 = uVar2 - (~param_3 & 1);
        param_2 = iVar3 + param_4;
        if (param_3 == 0) {
          return 0;
        }
      }
      if (iVar1 == 0) {
        return iVar3;
      }
      param_3 = uVar2;
    } while (uVar2 != 0);
  }
  return 0;
}

