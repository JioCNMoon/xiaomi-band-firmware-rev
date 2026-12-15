// FUN_0c9625b0 @ 0xc9625b0  (thumb)

void FUN_0c9625b0(int param_1,undefined1 param_2)

{
  int *piVar1;
  undefined1 auStack_1c [4];
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 auStack_14 [4];
  
  FUN_0c961d08(param_1,0x59,auStack_1c,1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  auStack_1c[0] = param_2;
  (**(code **)(*piVar1 + 4))
            (piVar1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),1);
  piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  uStack_18 = 0x59;
  uStack_17 = auStack_1c[0];
  (**(code **)(*piVar1 + 0x1c))(piVar1,&uStack_18,auStack_14,2);
  piVar1 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar1 + 4))
            (piVar1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),0);
  return;
}


