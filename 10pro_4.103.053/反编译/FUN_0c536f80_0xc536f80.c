// FUN_0c536f80 @ 0xc536f80  (thumb)

undefined4 FUN_0c536f80(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  piVar3 = *(int **)(param_3 + 100);
  iVar1 = param_2;
  do {
    while( true ) {
      if (piVar3 == (int *)(param_3 + 0x68)) {
        return 0;
      }
      bVar4 = (int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0;
      if (bVar4) {
        iVar1 = piVar3[6];
      }
      if (!bVar4) {
        iVar1 = (int)piVar3 + 0x11;
      }
      FUN_0c3a1588(param_2,iVar1,piVar3[7],piVar3 + 4,param_4);
      piVar2 = (int *)piVar3[1];
      iVar1 = extraout_r1;
      if ((int *)piVar3[1] == (int *)0x0) break;
      do {
        piVar3 = piVar2;
        piVar2 = (int *)*piVar3;
      } while (piVar2 != (int *)0x0);
    }
    do {
      piVar2 = (int *)piVar3[2];
      bVar4 = piVar3 == (int *)*piVar2;
      piVar3 = piVar2;
      if (bVar4) break;
      piVar3 = (int *)piVar2[2];
    } while (piVar2 != (int *)*piVar3);
  } while( true );
}


