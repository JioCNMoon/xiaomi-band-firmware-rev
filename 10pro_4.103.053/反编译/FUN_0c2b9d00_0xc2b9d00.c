// FUN_0c2b9d00 @ 0xc2b9d00  (thumb)

int FUN_0c2b9d00(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*pcRam200d3008)(1,*(undefined4 *)(param_3 + 0x14),param_3,param_4,param_4);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0x1b;
  }
  else {
    *piVar1 = param_3;
    piVar1[2] = param_4;
    iVar2 = (**(code **)(param_3 + 8))(param_2,piVar1);
    if (iVar2 == 0) {
      *param_1 = (int)piVar1;
      return 0;
    }
  }
  *param_1 = 0;
  (*pcRam200d3014)(piVar1);
  return iVar2;
}


