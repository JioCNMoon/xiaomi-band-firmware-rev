// FUN_0ca2ac38 @ 0xca2ac38  (thumb)

uint FUN_0ca2ac38(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 0x14);
    if ((*(ushort *)(iVar3 + 0x10) & 0xf) == 3) {
      if ((iVar2 != 0) && (*(code **)(iVar2 + 0x2c) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0ca2ac66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(iVar2 + 0x2c))();
        return uVar1;
      }
    }
    else if ((iVar2 != 0) && (*(code **)(iVar2 + 0x14) != (code *)0x0)) {
      uVar1 = (**(code **)(iVar2 + 0x14))(param_1,0x50d,0);
      return uVar1 & (int)uVar1 >> 0x1f;
    }
  }
  return 0xffffffea;
}


