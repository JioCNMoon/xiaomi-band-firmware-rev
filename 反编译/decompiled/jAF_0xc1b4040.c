/* jAF @ 0xc1b4040 */

ulonglong jAF(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint in_r12;
  undefined8 uVar5;
  
  uVar1 = in_r12 * 8 + param_4;
  if ((param_2 << 3 | in_r12 >> 0x1d) + ((int)param_4 >> 0x1f) + (uint)CARRY4(in_r12 * 8,param_4) !=
      (int)uVar1 >> 0x1f) {
    uVar5 = func_0x0c67dea4();
    uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
    iVar2 = (int)uVar5;
    uVar3 = uVar1 & 0x7fffffff;
    if (uVar3 < uRam0c1b408c || uRam0c1b408c - uVar3 < (uint)(iVar2 == 0)) {
      iVar4 = iRam0c1b4090 + uVar1;
    }
    else {
      iVar2 = 0;
      iVar4 = -0xc;
    }
    return CONCAT44(iVar4,iVar2);
  }
  return (ulonglong)uVar1;
}

