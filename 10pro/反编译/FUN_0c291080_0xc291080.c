// FUN_0c291080 @ 0xc291080  (thumb)

undefined4 FUN_0c291080(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 0x9c);
  piVar3 = piVar2 + (uint)*(ushort *)(param_1 + 0x98) * 4;
  while( true ) {
    if (piVar3 <= piVar2) {
      return 0x8e;
    }
    if ((param_2 == *piVar2) && (piVar2[3] != 0)) break;
    piVar2 = piVar2 + 4;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = piVar2[3];
  }
  uVar1 = FUN_0c280844(param_3,piVar2[2]);
  return uVar1;
}


