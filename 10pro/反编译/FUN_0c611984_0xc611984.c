// FUN_0c611984 @ 0xc611984  (thumb)

int FUN_0c611984(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  
  if (param_2 == 0) {
    if (*(char *)(*(int *)(param_1 + 0xc) + -8) != 'F') {
      return 0;
    }
    iVar3 = FUN_0c614894(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 0xc),param_3,0)
    ;
    return iVar3;
  }
  piVar5 = *(int **)(param_2 + 0x68);
  piVar2 = (int *)*piVar5;
  if ((int)((uint)*(ushort *)((int)piVar5 + 0x22) << 0x1e) < 0) {
LAB_0c6119a0:
    if (piVar5 == *(int **)(param_1 + 0x14)) {
      iVar3 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar3 = *(int *)piVar5[3];
    }
    if ((iVar3 - (int)(piVar2 + 4) >> 4 < param_3) || (param_3 < 1)) {
      return 0;
    }
    iVar1 = 0x2cc04cb8;
    if ((*(ushort *)((int)piVar5 + 0x22) & 2) == 0) {
      iVar1 = 0x2cc04cc8;
    }
  }
  else {
    iVar3 = *(int *)(*piVar2 + 0xc);
    if (param_3 < 0) {
      if (*(char *)(iVar3 + 7) == '\0') {
        return 0;
      }
      iVar3 = piVar5[6];
      if (-iVar3 != param_3 && iVar3 <= -param_3) {
        return 0;
      }
      iVar1 = 0x2cc04cd4;
      piVar2 = piVar2 + ((0xfffffff - param_3) - iVar3) * 4;
      goto LAB_0c6119d0;
    }
    iVar1 = FUN_0c614894(iVar3,param_3,(piVar5[4] - *(int *)(iVar3 + 0x34) >> 2) + -1);
    if (iVar1 == 0) goto LAB_0c6119a0;
  }
  piVar2 = piVar2 + 4 + (param_3 + 0xfffffff) * 4;
LAB_0c6119d0:
  puVar4 = *(undefined8 **)(param_1 + 0xc);
  *puVar4 = *(undefined8 *)piVar2;
  *(char *)(puVar4 + 1) = (char)piVar2[2];
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return iVar1;
}


