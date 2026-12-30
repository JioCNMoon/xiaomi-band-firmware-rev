// FUN_0c291b16 @ 0xc291b16  (thumb)

undefined4 FUN_0c291b16(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_r12;
  int *piVar5;
  
  if (in_r12 == 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x68) + 4);
  }
  else {
    piVar3 = *(int **)(param_1 + 0x9c);
    piVar5 = piVar3 + (uint)*(ushort *)(param_1 + 0x98) * 4;
    while( true ) {
      if (piVar5 <= piVar3) {
        return 0x8e;
      }
      if ((in_r12 == *piVar3) && (iVar4 = piVar3[3], iVar4 != 0)) break;
      piVar3 = piVar3 + 4;
    }
    param_3 = param_3 + piVar3[2];
  }
  iVar2 = iVar4;
  if ((param_5 != (int *)0x0) && (iVar2 = *param_5, *param_5 == 0)) {
    *param_5 = iVar4;
    return 0;
  }
  uVar1 = FUN_0c2808f8(*(undefined4 *)(param_1 + 0x68),param_3,param_4,iVar2,param_4);
  return uVar1;
}


