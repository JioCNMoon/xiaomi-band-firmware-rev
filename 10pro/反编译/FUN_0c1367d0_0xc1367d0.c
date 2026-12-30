// FUN_0c1367d0 @ 0xc1367d0  (thumb)

int * FUN_0c1367d0(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_0c126a80(param_1 + 3);
  if (iVar1 != 0) {
    return (int *)0x0;
  }
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    do {
      uVar2 = piVar3[1];
      if ((((uVar2 <= param_2) && (param_2 < piVar3[2] + uVar2)) && (uVar2 <= param_2 + param_3)) &&
         (param_2 + param_3 <= piVar3[2] + uVar2)) break;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  FUN_0c126ba0(param_1 + 3);
  return piVar3;
}


