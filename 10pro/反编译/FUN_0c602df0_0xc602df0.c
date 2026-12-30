// FUN_0c602df0 @ 0xc602df0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c602df0(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint unaff_r4;
  undefined4 uVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = *(uint *)(unaff_r7 + unaff_r6);
  if (0xbf < unaff_r4) {
    iVar2 = FUN_0c603830(uVar1,param_2,param_3 + 0xd8);
    uVar5 = *(undefined4 *)(iVar2 + 0x94);
    FUN_0c130d20(6,0x2cc035a4,0x2cc0356c,0x2cd4662c);
    pcVar4 = *(code **)(*(int *)(unaff_r5 + 0xa4) + 0x38);
    if (pcVar4 == (code *)0x0) {
      uVar1 = FUN_0c130d20(4,0x2cc035d4,0x2cc0356c,0x2cd4662c);
    }
    else {
      uVar1 = (*pcVar4)(uVar5);
      if (uVar1 != 0) {
        uVar1 = FUN_0c130d20(4,0x2cc035f0,0x2cc0356c,0x2cd4662c);
        return uVar1;
      }
    }
    return uVar1;
  }
  uVar3 = uVar1 * _FUN_0c602e48 >> 0x18;
  if (*(ushort *)(uVar3 * 2 + 0x2cd461ec) == uVar1) {
    uVar1 = *(uint *)(uVar3 * 8 + 0x2cd459ec) & 1;
    if (uVar1 != 0) {
      return (uint)*(byte *)(uVar3 * 8 + 0x2cd459ef);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


