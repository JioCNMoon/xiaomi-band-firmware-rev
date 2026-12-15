// FUN_0c179a58 @ 0xc179a58  (thumb)

void FUN_0c179a58(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c175b60();
  while (iVar1 != 0) {
    *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) & 0xfd;
    iVar1 = FUN_0c175b80(param_1);
  }
LAB_0c179a7a:
  do {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xfe;
    for (iVar1 = FUN_0c175b60(param_1); iVar1 != 0; iVar1 = FUN_0c175b80(param_1,iVar1)) {
      if ((*(byte *)(param_1 + 0xc) & 0xf) == 0) {
        return;
      }
      if ((*(code **)(iVar1 + 4) != (code *)0x0) &&
         (-1 < (int)((uint)*(byte *)(iVar1 + 0x10) << 0x1e))) {
        (**(code **)(iVar1 + 4))(iVar1,param_1);
        if ((*(byte *)(param_1 + 0xc) & 0xf) == 0) {
          return;
        }
        if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) goto LAB_0c179a7a;
        *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) | 2;
      }
    }
    if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
      return;
    }
  } while( true );
}


