// FUN_0c2985d0 @ 0xc2985d0  (thumb)

void FUN_0c2985d0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = param_1[2];
  iVar1 = iVar4;
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cc76404,*(int *)(*param_1 + 8),param_4);
    iVar1 = param_1[2];
  }
  FUN_0c29856c(iVar1,param_2);
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  *(undefined1 *)(iVar4 + 0xc) = 0;
  piVar2 = (int *)param_1[1];
  if (piVar2 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar2 + 0x14))(piVar2,param_2);
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    param_1[1] = 0;
    do {
      piVar3 = (int *)piVar2[1];
      piVar2[1] = 0;
      (**(code **)(*piVar2 + 0xc))(piVar2,param_2);
      (*pcRam200d3014)(piVar2);
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return;
}


