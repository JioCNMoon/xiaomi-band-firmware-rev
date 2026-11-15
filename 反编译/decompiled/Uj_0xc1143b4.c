/* Uj @ 0xc1143b4 */

int Uj(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = func_0x0c124068(*(undefined4 *)(param_2 + 8));
  if (iVar2 != 0) {
    uVar1 = *(undefined1 *)(iVar2 + 0x12);
    *param_3 = uVar1;
    func_0x0c130b0c(param_3 + 1,iVar2 + 0x13,0x61,uVar1,param_4);
    return 0;
  }
  iVar2 = func_0x0c114434();
  if (iVar2 == 0) {
    iVar2 = -2;
  }
  return iVar2;
}

