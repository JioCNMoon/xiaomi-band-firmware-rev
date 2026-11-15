/* architecture @ 0xc140228 */

undefined4 architecture(int param_1,int param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r5;
  int *in_lr;
  
  while ((unaff_r4 != unaff_r5 && (piVar2 = param_4, unaff_r4 != 0))) {
    do {
      if (piVar2 == in_lr) {
        return 0xffffffea;
      }
      param_4 = piVar2 + 1;
      param_1 = *piVar2;
      piVar2 = param_4;
    } while ((param_1 == 0) || (*(ushort *)(param_1 + 0x74) != param_3));
    unaff_r5 = *(int *)(param_2 + 0x28);
    unaff_r4 = *(int *)(param_1 + 0x28);
  }
  if (*(code **)(param_1 + 0xdc) == (code *)0x0) {
    return 0xffffffea;
  }
  uVar1 = (**(code **)(param_1 + 0xdc))();
  return uVar1;
}

