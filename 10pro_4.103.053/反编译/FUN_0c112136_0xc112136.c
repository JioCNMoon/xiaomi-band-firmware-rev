// FUN_0c112136 @ 0xc112136  (thumb)

bool FUN_0c112136(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    FUN_0c0ed328(0,0x200c9b73,0x200c9b57,param_1,param_4);
    func_0x0c113ba4(0x200c9b57,0xc62,0x200c9944);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(char *)(param_1 * 0x2c + 0x20121a0c) == '\0') {
    FUN_0c0ed328(0,0x200c9b73,0x200c9b57,param_1,param_4);
    func_0x0c113ba4(0x200c9b57,0xc68,0x200c9944);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0c111900();
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 * 0x2c + 0x20121a2c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
    iVar2 = iVar2 + 1;
  }
  FUN_0c111924();
  return iVar2 == 0;
}


