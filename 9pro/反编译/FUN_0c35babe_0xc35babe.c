// FUN_0c35babe @ 0xc35babe  (thumb)

int * FUN_0c35babe(int param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  piVar1 = (int *)(param_1 + 4);
  piVar3 = piVar1;
  piVar2 = (int *)*piVar1;
  while (piVar2 != (int *)0x0) {
    uVar5 = param_3[1];
    uVar4 = piVar2[5];
    piVar3 = piVar2;
    if (uVar4 < uVar5 || uVar5 - uVar4 < (uint)((uint)piVar2[4] <= *param_3)) {
      if (uVar5 < uVar4 || uVar4 - uVar5 < (uint)(*param_3 <= (uint)piVar2[4])) break;
      piVar1 = piVar2 + 1;
      piVar2 = (int *)*piVar1;
    }
    else {
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    }
  }
  *param_2 = (int)piVar3;
  return piVar1;
}


