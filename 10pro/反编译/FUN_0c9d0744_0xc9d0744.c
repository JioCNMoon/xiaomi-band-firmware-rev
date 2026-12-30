// FUN_0c9d0744 @ 0xc9d0744  (thumb)

int FUN_0c9d0744(int param_1,undefined4 param_2,code *param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 *puVar4;
  uint uVar5;
  code *unaff_r6;
  uint *puVar6;
  int in_r12;
  undefined8 uVar7;
  
  if ((param_1 != 0) && (unaff_r6 = param_3, param_3 != (code *)0x0)) {
    iVar1 = FUN_0c9cfdc0();
    if (-1 < iVar1) {
      if (0xb < param_4) {
        iVar1 = FUN_0c130d20(6,0x2ccb35ec,0x2cb8991c,0x2cdbe324,param_4);
        return iVar1;
      }
      iVar3 = *(int *)(param_1 + 0xc) + 0xc;
      puVar6 = (uint *)(iVar3 + param_4 * 8);
      if (*(int *)(iVar3 + param_4 * 8) != 0) {
        uVar5 = 0;
        puVar4 = (undefined4 *)puVar6[1];
        do {
          iVar1 = (*param_3)(param_5,*puVar4,puVar4[1]);
          uVar5 = uVar5 + 1;
          puVar4 = puVar4 + 3;
        } while (uVar5 < *puVar6);
      }
    }
    return iVar1;
  }
  iVar1 = 0;
  uVar7 = FUN_0c124180(0x2ccb3598,0x3cf);
  uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
  do {
    uVar5 = uVar5 + 1;
    if (uVar5 == param_4) goto LAB_0c9d0e5a;
    iVar3 = in_r12 * 4;
    in_r12 = in_r12 + 3;
  } while (iVar1 != *(int *)((int)uVar7 + iVar3));
  if (uVar5 < param_4) {
    iVar3 = (int)uVar7 + uVar5 * 0xc;
    uVar2 = *(undefined4 *)(iVar3 + 4);
    *unaff_r4 = uVar2;
    iVar1 = FUN_0c9d08f0(param_5,uVar2,*(undefined4 *)(iVar3 + 8));
    *(int *)unaff_r6 = iVar1;
    if (iVar1 == 0) {
      iVar1 = FUN_0c9d0990(param_5,*unaff_r4,*(undefined4 *)(iVar3 + 8));
      *(int *)unaff_r6 = iVar1;
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2ccb3780,0x2cb8991c,0x2cdbe838);
        goto LAB_0c9d0e54;
      }
    }
    iVar1 = *(int *)(iVar3 + 8);
  }
  else {
LAB_0c9d0e5a:
    FUN_0c130d20(3,0x2ccb36ac,0x2cb8991c,0x2cdbe838);
LAB_0c9d0e54:
    iVar1 = -1;
  }
  return iVar1;
}


