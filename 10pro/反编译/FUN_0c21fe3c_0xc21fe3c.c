// FUN_0c21fe3c @ 0xc21fe3c  (thumb)

void FUN_0c21fe3c(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 0x9c) == param_1 + 0x9c) {
    if (-1 < *(int *)(param_1 + 0x5c) << 0x1f) {
      FUN_0c21c32c(*(undefined4 *)(param_1 + 4),param_1 + 0x74,4);
    }
    unaff_r5 = *(int *)(param_1 + 0x70);
    if (unaff_r5 == 0) {
      return;
    }
    if ((*(uint *)(param_1 + 0x5c) & 0x201) == 0x200) {
      return;
    }
    *(undefined4 *)(param_1 + 0x70) = 0;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x10);
    if (iVar2 == 0) goto LAB_0c21feba;
    *(int *)(*(int *)(param_1 + 4) + 0x10) = iVar2 + -1;
    if (*(int *)(param_1 + 0x5c) << 0x1f < 0) {
      iVar2 = -0x7d;
      goto LAB_0c21fe7e;
    }
    iVar2 = FUN_0c13d95c(*(undefined4 *)(param_1 + 0x98),2);
    uVar3 = CONCAT44(iVar2,iVar2);
    if (iVar2 == 0) {
      *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x200;
      iVar2 = 0;
      goto LAB_0c21fe7e;
    }
  }
  else {
    FUN_0c124180(0x2cb3ea14,0x27f,0);
LAB_0c21feba:
    uVar3 = FUN_0c124180(0x2cb3ea14,0x28e);
  }
  piVar1 = (int *)FUN_0c1245bc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  iVar2 = -*piVar1;
LAB_0c21fe7e:
  if (*(code **)(unaff_r5 + 0x24) != (code *)0x0) {
    (**(code **)(unaff_r5 + 0x24))(unaff_r5,iVar2);
  }
  return;
}


