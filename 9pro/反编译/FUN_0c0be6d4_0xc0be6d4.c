// FUN_0c0be6d4 @ 0xc0be6d4  (thumb)

uint FUN_0c0be6d4(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *param_3 = 0xffffffff;
  *param_4 = 0xffffffff;
  for (uVar1 = 0; (int)uVar1 < (int)(uint)*(ushort *)(param_1 + 0x154); uVar1 = uVar1 + 1) {
    iVar3 = uVar1 * 0x14;
    iVar4 = *(int *)(param_1 + 0x164);
    iVar2 = iVar4 + iVar3;
    if ((*(ushort *)(iVar2 + 6) == param_2) && (*(short *)(iVar2 + 8) != 0)) {
      if (((*(short *)(iVar4 + iVar3) == 3) && (*(ushort *)(iVar2 + 2) < 2)) &&
         ((*(short *)(iVar2 + 4) == 0x409 || (*param_3 == 0xffffffff)))) {
        *param_3 = uVar1;
      }
      if ((*(int *)(iVar4 + iVar3) == 1) &&
         ((*(short *)(iVar2 + 4) == 0 || (*param_4 == 0xffffffff)))) {
        *param_4 = uVar1;
      }
    }
  }
  if ((int)*param_3 < 0) {
    uVar1 = ~*param_4 >> 0x1f;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


