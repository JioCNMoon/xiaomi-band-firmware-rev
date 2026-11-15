// version_info @ 0xc1ca304  (thumb)

void version_info(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte abStack_30 [12];
  
  iVar3 = param_1 * 4;
  iVar1 = iVar3 + 0x11;
  func_0x0c4349c0(param_2,0,(iVar1 * iVar1 + 7 >> 3) + 1);
  *param_2 = (char)iVar1;
  FUN_0c1ca2cc(6,0,1,iVar1,param_2);
  FUN_0c1ca2cc(0,6,iVar1,1,param_2);
  FUN_0c1ca2cc(0,0,9,9,param_2);
  FUN_0c1ca2cc(iVar3 + 9,0,8,9,param_2);
  FUN_0c1ca2cc(0,iVar3 + 9,9,8,param_2);
  iVar1 = FUN_0c1c7352(param_1,abStack_30);
  for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
    iVar2 = 0;
    do {
      if (((iVar4 != 0) || ((iVar2 != 0 && (iVar1 + -1 != iVar2)))) &&
         ((iVar1 + -1 != iVar4 || (iVar2 != 0)))) {
        FUN_0c1ca2cc(abStack_30[iVar4] - 2,abStack_30[iVar2] - 2,5,5,param_2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar1 != iVar2);
  }
  if (6 < param_1) {
    FUN_0c1ca2cc(iVar3 + 6,0,3,6,param_2);
    FUN_0c1ca2cc(0,iVar3 + 6,6,3,param_2);
  }
  return;
}


