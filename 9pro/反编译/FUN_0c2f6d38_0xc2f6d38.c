// FUN_0c2f6d38 @ 0xc2f6d38  (thumb)

uint FUN_0c2f6d38(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  ushort auStack_1a [3];
  
  puVar4 = param_2 + param_3 * 2;
  if (param_4 == 0) {
    uVar3 = 0xffffffea;
  }
  else {
    uVar3 = 0;
    auStack_1a[0] = 0;
    iVar2 = 0;
    for (puVar1 = param_2; puVar1 != puVar4; puVar1 = puVar1 + 2) {
      uVar3 = uVar3 + puVar1[1] & 0xffff;
      iVar2 = param_4;
    }
    if (iVar2 != 0) {
      auStack_1a[0] = (ushort)uVar3;
    }
    uVar3 = FUN_0c2f6d02(param_1,auStack_1a,2);
    if (uVar3 != 2) {
      return uVar3;
    }
  }
  auStack_1a[0] = 0;
  for (; param_2 != puVar4; param_2 = param_2 + 2) {
    uVar3 = FUN_0c2f6d02(param_1,*param_2,param_2[1]);
    if (((int)uVar3 < 0) ||
       ((uVar3 != 0 && (auStack_1a[0] = auStack_1a[0] + (short)uVar3, param_2[1] != uVar3)))) break;
  }
  if (auStack_1a[0] != 0) {
    uVar3 = (uint)auStack_1a[0];
  }
  return uVar3;
}


