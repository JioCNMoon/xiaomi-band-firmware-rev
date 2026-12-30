// anim_deleted @ 0xc818b58  (thumb)

void anim_deleted(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    anim_deleted();
  }
  if (param_1[1] != 0) {
    anim_deleted();
  }
  piVar2 = (int *)param_1[8];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c15ca60(piVar2);
  }
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
    FUN_0c688864(param_1[6],param_1[4] & 0xfffffffe);
    FUN_0c688864(param_1,0x24);
    return;
  }
  FUN_0c688864(param_1,0x24);
  return;
}


