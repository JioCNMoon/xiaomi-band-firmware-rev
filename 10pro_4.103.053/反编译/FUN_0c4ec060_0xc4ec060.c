// FUN_0c4ec060 @ 0xc4ec060  (thumb)

void FUN_0c4ec060(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    FUN_0c4ec060();
  }
  if (param_1[1] != 0) {
    FUN_0c4ec060();
  }
  piVar2 = (int *)param_1[8];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
  }
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[6],param_1[4] & 0xfffffffe);
  }
  FUN_0c9c1e9c(param_1,0x24);
  return;
}


