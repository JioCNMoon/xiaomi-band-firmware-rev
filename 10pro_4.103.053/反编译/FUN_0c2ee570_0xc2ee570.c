// FUN_0c2ee570 @ 0xc2ee570  (thumb)

undefined4 FUN_0c2ee570(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)(param_1 + 0x9c);
  piVar4 = piVar3 + (uint)*(ushort *)(param_1 + 0x98) * 4;
  while( true ) {
    if (piVar4 <= piVar3) {
      return 0x8e;
    }
    if ((param_2 == *piVar3) && (piVar3[3] != 0)) break;
    piVar3 = piVar3 + 4;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = piVar3[3];
  }
  uVar2 = piVar3[2];
  if (*(code **)(param_3 + 0x14) == (code *)0x0) {
    if (*(uint *)(param_3 + 4) < uVar2) {
      return 0x55;
    }
  }
  else {
    iVar1 = (**(code **)(param_3 + 0x14))(param_3,uVar2,0,0,param_4);
    if (iVar1 != 0) {
      return 0x55;
    }
  }
  *(uint *)(param_3 + 8) = uVar2;
  return 0;
}


