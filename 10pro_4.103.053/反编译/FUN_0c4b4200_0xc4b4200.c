// FUN_0c4b4200 @ 0xc4b4200  (thumb)

undefined4 FUN_0c4b4200(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_0c4b4144();
  uVar4 = *param_2;
  iVar2 = func_0x0c5975d8(uVar4);
  iVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
  FUN_0ca4ee20(iVar3,uVar4,iVar2);
  *(undefined1 *)(iVar3 + iVar2) = 0;
  *piVar1 = iVar3;
  uVar4 = param_2[1];
  iVar2 = func_0x0c5975d8(uVar4);
  iVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
  FUN_0ca4ee20(iVar3,uVar4,iVar2);
  *(undefined1 *)(iVar3 + iVar2) = 0;
  piVar1[1] = iVar3;
  *(int **)(*(int *)(param_3 + 8) + param_1 * 4) = piVar1;
  return 1;
}


