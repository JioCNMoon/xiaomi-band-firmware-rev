// FUN_0c1b8140 @ 0xc1b8140  (thumb)

undefined4
FUN_0c1b8140(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar5 = *param_3;
  iVar1 = func_0x0c4c85b0(uVar5);
  iVar2 = FUN_0c1b48dc(param_1,uVar5,iVar1);
  if (iVar2 == 0) {
    uVar5 = *param_3;
    puVar3 = (undefined4 *)(*(code *)*param_1)(param_1 + 4,iVar1 + 0x11);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = iVar1;
      puVar3[2] = 0;
      puVar3[3] = 0;
      *puVar3 = 1;
      func_0x0c4c8db0(puVar3 + 4,uVar5,iVar1);
      *(undefined1 *)((int)puVar3 + iVar1 + 0x10) = 0;
      iVar2 = FUN_0c1b5b34(param_1,puVar3,1);
      if (iVar2 != 0) goto LAB_0c1b81a2;
    }
    uVar5 = 0xffffffff;
  }
  else {
LAB_0c1b81a2:
    uVar5 = FUN_0c1b3828(param_1,param_2,param_3,iVar2,param_4);
    if (0xd3 < iVar2) {
      piVar4 = *(int **)(param_1[0xe] + iVar2 * 4);
      iVar1 = *piVar4 + -1;
      *piVar4 = iVar1;
      if (iVar1 < 1) {
        FUN_0c1b3ab0(param_1);
        return uVar5;
      }
    }
  }
  return uVar5;
}


