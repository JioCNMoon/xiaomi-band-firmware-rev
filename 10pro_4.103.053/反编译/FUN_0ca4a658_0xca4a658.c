// FUN_0ca4a658 @ 0xca4a658  (thumb)

uint FUN_0ca4a658(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte bStack_19;
  
  iVar3 = 1;
  pbVar4 = &bStack_19;
  while( true ) {
    do {
      uVar1 = FUN_0ca28db8(param_1 + 6,pbVar4,iVar3);
    } while (uVar1 == 0xfffffffc);
    pbVar4 = pbVar4 + uVar1;
    if ((int)uVar1 < 1) break;
    uVar2 = *param_1;
    iVar3 = iVar3 - uVar1;
    *param_1 = uVar2 + uVar1;
    param_1[1] = param_1[1] + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
    if (iVar3 == 0) {
      return (uint)bStack_19;
    }
  }
  return 0xffffffff;
}


