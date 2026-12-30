// FUN_0c23a800 @ 0xc23a800  (thumb)

void FUN_0c23a800(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)param_1[2];
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cc08884,*(int *)(*param_1 + 8),param_4);
  }
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  *puVar2 = 0;
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,param_2);
    FUN_0c2396b8(param_1 + 1,param_2);
  }
  return;
}


