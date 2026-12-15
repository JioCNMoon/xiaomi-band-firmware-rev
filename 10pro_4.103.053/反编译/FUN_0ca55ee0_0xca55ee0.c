// FUN_0ca55ee0 @ 0xca55ee0  (thumb)

undefined4 FUN_0ca55ee0(undefined4 *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (uint *)0x0)) {
    return 0xffffffea;
  }
  if (((param_1[0x16] != 0) &&
      (puVar5 = (uint *)(param_1[2] * ((uint)param_2 / (uint)param_1[2])), param_2 != puVar5)) &&
     (uVar1 = *puVar5, uVar1 < (uint)param_1[0x13])) {
    uVar8 = uVar1 >> (param_1[0x14] & 0xff);
    iVar7 = *(int *)(param_1[0x16] + uVar8 * 4);
    iVar2 = uVar1 - (uVar8 << (param_1[0x14] & 0xff));
    if (iVar7 != 0) {
      iVar3 = iVar7 + iVar2 * 0xc;
      if (((int)puVar5 - *(int *)(iVar3 + 4) == 0) &&
         ((uint)((int)param_2 - (int)puVar5) < *(uint *)(iVar3 + 8))) {
        piVar4 = *(int **)(iVar7 + iVar2 * 0xc);
        iVar2 = (int)puVar5 + param_1[3];
        if (piVar4 == (int *)0x0) {
          return 0xffffffea;
        }
        goto LAB_0ca55f3e;
      }
    }
  }
  if (param_1[3] == 0) {
    piVar4 = (int *)param_2[-1];
    piVar6 = (int *)*param_1;
    if (((piVar6 <= piVar4) && (piVar4 <= piVar6 + param_1[1] * 0x19 + -0x19)) &&
       ((((uint)(((int)piVar4 - (int)piVar6) * -0x3d70a3d7) >> 2 |
         ((int)piVar4 - (int)piVar6) * 0x40000000) < 0x28f5c29 && (piVar4 != (int *)0x0)))) {
      iVar2 = *piVar4;
LAB_0ca55f3e:
      uVar1 = piVar4[2] + 7U & 0xfffffff8;
      iVar2 = ((int)param_2 - iVar2) - uVar1 * ((uint)((int)param_2 - iVar2) / uVar1);
      FUN_0ca55470(piVar4,(int)param_2 - iVar2,uVar1,iVar2,param_4);
      return 0;
    }
  }
  return 0xffffffea;
}


