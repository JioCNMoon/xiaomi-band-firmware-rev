// FUN_0c3ca9d0 @ 0xc3ca9d0  (thumb)

void FUN_0c3ca9d0(int *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  if ((*param_1 == 0) || (iVar2 = *(int *)(*param_1 + 4), iVar2 == 0)) {
    FUN_0c3c7554(2,0x2cc12ca8,0x2cbc6670,0x162,param_1[4]);
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    FUN_0c3ca664(iVar2,param_1[2],param_1[4],param_1 + 5,param_1 + 8,param_1[3]);
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[10],param_1[8] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 5);
  }
  else {
    bVar1 = *(byte *)(param_1 + 5);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[7],param_1[5] & 0xfffffffe);
  }
  piVar3 = (int *)param_1[1];
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c9c1c5c(piVar3);
  }
  FUN_0c9c1e9c(param_1,0x2c);
  return;
}


