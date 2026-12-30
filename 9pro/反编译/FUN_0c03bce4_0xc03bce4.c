// FUN_0c03bce4 @ 0xc03bce4  (thumb)

int FUN_0c03bce4(int *param_1,uint param_2)

{
  if (param_1 != (int *)0x0) {
    FUN_0c03bacc();
    for (param_1 = *(int **)((int)param_1 + 0x38);
        (param_1 != (int *)0x0 && (*(byte *)(param_1 + 5) != param_2)); param_1 = (int *)*param_1) {
    }
    FUN_0c03b900();
  }
  return (int)param_1;
}


