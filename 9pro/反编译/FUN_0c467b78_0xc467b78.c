// FUN_0c467b78 @ 0xc467b78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c467b78(char *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined2 *puVar5;
  int iVar6;
  
  if (param_1 == (char *)0x0) {
    return;
  }
  if (((*param_1 != '\0') && (param_1[1] != '\0')) &&
     (piVar4 = *(int **)(param_1 + 0x38), piVar4 != (int *)0x0)) {
    uVar3 = (uint)*(ushort *)((int)piVar4 + 0x12);
    puVar5 = *(undefined2 **)((int)piVar4 + 0x16);
    if (*(ushort *)(piVar4 + 4) <= uVar3) {
      FUN_0c3f4cf8(param_1,0x14,param_3,param_4,param_4);
      uVar3 = (uint)*(ushort *)((int)piVar4 + 0x12);
    }
    if (uVar3 == 0) {
      *piVar4 = param_3;
      piVar4[1] = param_4;
      *puVar5 = 0;
    }
    else {
      uVar2 = param_3 - piVar4[2];
      iVar6 = (int)uVar2 >> 0x1f;
      if ((int)(iVar6 + (uint)(0xffff7fff < uVar2)) < 0 !=
          (SCARRY4(iVar6,0) != SCARRY4(iVar6,(uint)(0xffff7fff < uVar2)))) {
        iVar6 = -1;
        uVar2 = _FUN_0c467c08;
      }
      if ((int)(uint)(uVar2 < 0x8000) <= iVar6) {
        uVar2 = 0x7fff;
      }
      puVar5[uVar3 * 3] = (short)uVar2;
    }
    piVar4[2] = param_3;
    piVar4[3] = param_4;
    puVar5[(uint)*(ushort *)((int)piVar4 + 0x12) * 3 + 2] = (short)param_5;
    uVar1 = *(ushort *)((int)piVar4 + 0x12);
    *(ushort *)((int)piVar4 + 0x12) = uVar1 + 1;
    puVar5[(uint)uVar1 * 3 + 1] = (short)((uint)param_5 >> 0x10);
  }
  return;
}


