/* phone_pair @ 0xc344084 */

int phone_pair(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  byte abStack_19 [5];
  
  *param_2 = 0;
  abStack_19[0] = 0;
  iVar1 = func_0x0c63d9f4();
  if (iVar1 == 0) {
    iVar2 = func_0x0c343d60(8,abStack_19);
    iVar1 = 0;
    if (-1 < iVar2) {
      if ((abStack_19[0] & 0x38) != 0x10) {
        *param_2 = (uint)((abStack_19[0] & 0x28) == 8) << 2;
        return iVar2;
      }
      iVar1 = 4;
    }
  }
  else {
    iVar1 = 1;
    iVar2 = 0;
  }
  *param_2 = iVar1;
  return iVar2;
}

