/* A0000006320101051500484145524249 @ 0xc0018b8 */

void A0000006320101051500484145524249(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 < 6) {
    func_0x0c002284();
    if ((param_1 == 5) ||
       (uVar3 = (uint)*pbRam0c001908 & ~(1 << (param_1 & 0xff)), *pbRam0c001908 = (byte)uVar3,
       uVar3 == 0)) {
      iVar2 = iRam0c001904;
      iVar1 = iRam0c001900;
      *(int *)(iRam0c001900 + 0x28) = iRam0c001904;
      *(int *)(iVar1 + 0x28) = iVar2 + 2;
      *(int *)(iVar1 + 0x28) = iVar2 + 6;
      *(int *)(iVar1 + 0x28) = iVar2 + 0xe;
      *(int *)(iVar1 + 0x28) = iVar2 + 0x10e;
    }
                    /* WARNING: Could not recover jumptable at 0x0c00227c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0c002280)();
    return;
  }
  return;
}

