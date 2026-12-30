// lBA @ 0xc11ece4  (thumb)

void lBA(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((uRam200c8568 & 0x50000) != 0) {
    iVar1 = FUN_0c11c408();
    iVar2 = *(int *)(param_1 + 0xd70) - iVar1;
    if (iVar2 != 0) {
      if (0xfffffff < uRam200c8568) {
        FUN_0c130d20(6,0x2cb28ebc,*(int *)(param_1 + 0xd70),iVar1,iVar2);
      }
      iRam200eefe8 = iRam200eefe8 + 1;
      return;
    }
  }
  return;
}


