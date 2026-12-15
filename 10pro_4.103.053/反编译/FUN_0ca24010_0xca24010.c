// FUN_0ca24010 @ 0xca24010  (thumb)

undefined4 FUN_0ca24010(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if ((iVar3 == 0) || (pbVar1 = *(byte **)(param_1 + 0x14), pbVar1 == (byte *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0x558,0);
  }
  else {
    if (1 < *pbVar1) goto LAB_0ca24058;
    iVar3 = *(int *)(iVar3 + (uint)*pbVar1 * 8);
    if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x14), iVar3 != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x14);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return 0xffffffe7;
      }
                    /* WARNING: Could not recover jumptable at 0x0ca2403e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*UNRECOVERED_JUMPTABLE)(pbVar1 + 8);
      return uVar2;
    }
  }
  FUN_0ca3dfe4(0x2ccf9c68,0x55e,0);
LAB_0ca24058:
  FUN_0ca3dfe4(0x2ccf9c68,0x55b,0);
  return 0xffffffe7;
}


