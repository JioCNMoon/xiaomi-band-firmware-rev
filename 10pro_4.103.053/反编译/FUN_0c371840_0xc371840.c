// FUN_0c371840 @ 0xc371840  (thumb)

int FUN_0c371840(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (((iRam20103258 == 0) || (param_1 == 0)) || (param_2 < 1)) {
    iVar4 = -1;
  }
  else {
    FUN_0c279a58(iRam20103258);
    iVar1 = iRam20103258;
    iVar4 = 0;
    iVar6 = iRam20103258 + 0x800;
    iVar5 = iRam20103258;
    do {
      piVar3 = *(int **)(iVar5 + 0x94);
      if (piVar3 != (int *)0x0) {
        iVar2 = param_1 + iVar4 * 0x70;
        do {
          iVar2 = func_0x0c595e30(iVar2,piVar3 + 2,0x70,iVar2,param_4);
          iVar4 = iVar4 + 1;
          if (param_2 <= iVar4) goto LAB_0c371892;
          piVar3 = (int *)*piVar3;
          iVar2 = iVar2 + 0x70;
        } while (piVar3 != (int *)0x0);
      }
      iVar5 = iVar5 + 8;
    } while (iVar5 != iVar6);
LAB_0c371892:
    FUN_0c279a74(iVar1);
  }
  return iVar4;
}


