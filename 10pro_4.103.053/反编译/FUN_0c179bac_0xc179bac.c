// FUN_0c179bac @ 0xc179bac  (thumb)

void FUN_0c179bac(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_0c175b60();
  while (iVar1 != 0) {
    *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) & 0xfd;
    iVar1 = FUN_0c175b80(iVar2);
  }
LAB_0c179a7a:
  do {
    *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) & 0xfe;
    for (iVar1 = FUN_0c175b60(iVar2); iVar1 != 0; iVar1 = FUN_0c175b80(iVar2,iVar1)) {
      if ((*(byte *)(iVar2 + 0xc) & 0xf) == 0) {
        return;
      }
      if ((*(code **)(iVar1 + 4) != (code *)0x0) &&
         (-1 < (int)((uint)*(byte *)(iVar1 + 0x10) << 0x1e))) {
        (**(code **)(iVar1 + 4))(iVar1,iVar2);
        if ((*(byte *)(iVar2 + 0xc) & 0xf) == 0) {
          return;
        }
        if ((int)((uint)*(byte *)(iVar2 + 0x18) << 0x1f) < 0) goto LAB_0c179a7a;
        *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) | 2;
      }
    }
    if ((*(byte *)(iVar2 + 0x18) & 1) == 0) {
      return;
    }
  } while( true );
}


