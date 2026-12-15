// FUN_0ca31c80 @ 0xca31c80  (thumb)

void FUN_0ca31c80(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)*param_2;
  piVar2 = (undefined4 *)*param_2;
  do {
    piVar1 = piVar5;
    if (param_2 == piVar2) {
      return;
    }
    uVar3 = piVar2[0x1c];
    iVar4 = param_1 + ((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f) & 0xff) * 0xc;
    for (piVar5 = *(int **)(iVar4 + 0x174); (int *)(iVar4 + 0x174) != piVar5;
        piVar5 = (int *)*piVar5) {
      if (uVar3 == piVar5[9]) {
        if (-1 < (int)((uint)*(byte *)((int)piVar5 + -0xb) << 0x1e)) {
          piVar2[0x1b] = (int)(piVar5 + -3);
          iVar4 = piVar5[2];
          piVar5[2] = (int)piVar2;
          *piVar2 = iVar4;
          piVar2[1] = (int)(piVar5 + 2);
          *(int **)(iVar4 + 4) = piVar2;
          goto LAB_0ca31cde;
        }
        break;
      }
    }
    *piVar2 = (int)piVar2;
    piVar2[1] = (int)piVar2;
    piVar2[0x1b] = 0;
LAB_0ca31cde:
    piVar5 = (int *)*piVar1;
    piVar2 = piVar1;
  } while( true );
}


