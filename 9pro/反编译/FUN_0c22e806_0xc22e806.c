// FUN_0c22e806 @ 0xc22e806  (thumb)

void FUN_0c22e806(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    for (iVar2 = param_2[1]; iVar2 != 0; iVar2 = *(int *)(iVar2 + *param_2 + 4)) {
      if (-1 < *(char *)(iVar2 + 7)) {
        return;
      }
    }
  }
  bVar1 = FUN_0c24a85c(0);
  iVar2 = bVar1 - 1;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfe | (byte)iVar2 & 1;
  return;
}


