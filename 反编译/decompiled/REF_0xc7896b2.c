/* REF @ 0xc7896b2 */

void REF(int param_1,int param_2)

{
  int iVar1;
  int unaff_r5;
  undefined2 *unaff_r6;
  int unaff_r7;
  
  *unaff_r6 = (short)param_1;
  iVar1 = unaff_r7 + 4;
  do {
    unaff_r5 = unaff_r5 + 1;
    func_0x0c12a890(iVar1);
    iVar1 = iVar1 + 3;
    if (unaff_r5 == param_1 + param_2) {
      return;
    }
  } while (iVar1 != unaff_r7 + 0x184);
  return;
}

