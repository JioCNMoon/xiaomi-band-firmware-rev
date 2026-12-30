// FUN_0c9b6374 @ 0xc9b6374  (thumb)

void FUN_0c9b6374(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0x10c) = *(byte *)(iVar1 + 0x10c) & 0xfe;
    func_0x0ca000c0(iVar1,1);
    FUN_0c9b5500(iVar1);
    if (*(code **)(iVar1 + 0x80) != (code *)0x0) {
      (**(code **)(iVar1 + 0x80))(param_1);
    }
  }
  return;
}


