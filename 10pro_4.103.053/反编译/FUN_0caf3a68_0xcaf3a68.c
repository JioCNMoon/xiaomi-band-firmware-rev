// FUN_0caf3a68 @ 0xcaf3a68  (thumb)

undefined4
FUN_0caf3a68(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
            undefined4 *param_5,byte *param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte bVar7;
  
  if ((((param_3 == 0) || (param_4 == (undefined4 *)0x0)) || (param_5 == (undefined4 *)0x0)) ||
     (param_6 == (byte *)0x0)) {
    uVar1 = 1;
  }
  else {
    puVar5 = (undefined4 *)(param_3 + 4);
    puVar6 = param_5;
    for (iVar4 = 0; iVar4 < (int)(*param_6 - 1); iVar4 = iVar4 + 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    bVar7 = 0;
    param_5[*param_6 + 0x3fffffff] = *param_4;
    while( true ) {
      uVar3 = (uint)*param_6;
      uVar2 = (uint)bVar7;
      if (uVar2 == uVar3) break;
      bVar7 = bVar7 + 1;
      param_5[uVar3 + 0x3fffffff] =
           (float)param_5[uVar3 + 0x3fffffff] +
           -*(float *)(*(int *)(param_6 + 4) + (uVar3 - uVar2) * 4) *
           *(float *)(param_3 + uVar2 * 4);
    }
    uVar1 = 0;
  }
  return uVar1;
}


