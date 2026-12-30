// FUN_0c1051c8 @ 0xc1051c8  (thumb)

void FUN_0c1051c8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined8 uVar3;
  
  for (piVar2 = *(int **)(param_1 + 0x28); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (piVar2 == (int *)param_2) goto LAB_0c1051f6;
    unaff_r9 = param_4;
    unaff_r8 = param_3;
    unaff_r6 = param_1;
    unaff_r5 = param_2;
  }
  FUN_0c124180(0x2cb25a00,0x1764,0);
  param_2 = unaff_r5;
  param_1 = unaff_r6;
  param_3 = unaff_r8;
  param_4 = unaff_r9;
LAB_0c1051f6:
  if (*(int *)(param_2 + 0x30) << 0x1f < 0) {
    if ((*(int *)(param_2 + 0x30) << 0xe < 0) && (iVar1 = FUN_0c101cc8(param_1,param_2), iVar1 != 0)
       ) {
      return;
    }
    FUN_0c0ff350(param_1,param_2,param_3,param_4);
    return;
  }
  uVar3 = FUN_0c124180(0x2cb25a00,0xd92,0);
  for (piVar2 = *(int **)(*(ushort *)((int)uVar3 * 2) + 0x28); piVar2 != (int *)0x0;
      piVar2 = (int *)*piVar2) {
    if (piVar2 == (int *)(int)((ulonglong)uVar3 >> 0x20)) goto LAB_0c105254;
  }
  FUN_0c124180(0x2cb25a00,0x1776,0);
LAB_0c105254:
  FUN_0c101e9c();
  return;
}


